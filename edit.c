#include "Mp3.h"

Status edit_mp3(int argc, char *argv[])
{

    if (validatefile(argv[4]) == FAILURE)
    {
        printf("File Extension Mismatch .mp3 File Accepted only\n");
        return FAILURE;
    }

    FILE *fp;
    fp = fopen(argv[4], "r");
    if (fp == NULL)
    {
        printf("Error : Does not open File, File is not present in Directory\n");
        return FAILURE;
    }

    int size1 = strlen(argv[3])+1;      //the size of the new data pass by user + 1 for padding because ID3 stores data like 1 byte is for encoding if you dont give +1 then segmentation fault occurs at vie time
    
    char tag[5];            //to store the tag 
    identifytag(tag, argv[2]);      //this function identifies the which tag user wants to modify and stores that tag in tag array
    printf("want change to '%s' \n",argv[3]);
    
    FILE *fp1;
    fp1 = fopen("Output.mp3", "w");     //opening file to write in it

    char ch[10];                        
    fread(ch, 10, 1, fp);               //read header data from users file
    fwrite(ch, 10, 1, fp1);             //write in blank file we created
    for (int i = 0; i < 6; i++)         //as we now just workon 6 tags so loop for 6
    {
        char tagbuff[5];                
        fread(tagbuff, 4, 1, fp);       //read tag from original file
        tagbuff[4] = '\0';
        fwrite(tagbuff, 4, 1, fp1);     //write in new file

        if (!strcmp(tagbuff, tag))         //compares tag of original file and user wants to change tag
        {
            char flag[3];
            
            little_to_big(&size1);          //change the endianceness of the integer
            fwrite(&size1, 4, 1, fp1);      //and write in new file
            
            int size;
            fread(&size, sizeof(size), 1, fp);      //read the size to just move the file pointer of original file
            little_to_big(&size);               //convert it to read size bytes of data

            fread(flag, 3, 1, fp);              //flag read from original file and write in new file
            fwrite(flag, 3, 1, fp1);

            fwrite(argv[3], strlen(argv[3]), 1, fp1);   //writing new data that user wants to reflect in file

            char databuff[size];        
            fread(databuff, sizeof(databuff) - 1, 1, fp);       //read data from original file to just move file pointer
            databuff[size - 1] = '\0';
        }
        else                                        //if tag not match then read data from original file and write in new file as it is
        {
            int size;
            char flag[3];
            fread(&size, sizeof(size), 1, fp);  //reading size from original file
            int sze = size;
            little_to_big(&size);           //convert to read size bytes of data

            fwrite(&sze, 4, 1, fp1);            //writing size in new file
            fread(flag, 3, 1, fp);              //read flag and write as it is
            fwrite(flag, 3, 1, fp1);

            char databuff[size];        
            fread(databuff, sizeof(databuff) - 1, 1, fp);       //read data from original file
            fwrite(databuff, sizeof(databuff) - 1, 1, fp1);     //write in new file as it is
            
        }
    }
    char cha;
    while (fread(&cha, 1, 1, fp) == 1)      //copy remaining all data from original file to new file.
    {
        fwrite(&cha, 1, 1, fp1);
    }
    
    remove(argv[4]);
    rename("Output.mp3",argv[4]);
    return SUCCESS;
}

void identifytag(char *tag, char *argv)
{
    if (!strcmp(argv, "-t"))
    {
        printf("Selected 'Title name' change option \n");
        strcpy(tag, "TIT2");
    }
    else if (!strcmp(argv, "-a"))
    {
        printf("Selected 'Artist name' change option \n");
        strcpy(tag, "TPE1");
    }
    else if (!strcmp(argv, "-A"))
    {
        printf("Selected 'Album name' change option \n");
        strcpy(tag, "TALB");
    }
    else if (!strcmp(argv, "-y"))
    {
        printf("Selected 'Year' change option \n");
        strcpy(tag, "TYER");
    }
    else if (!strcmp(argv, "-m"))
    {
        printf("Selected 'Content Type' change option \n");
        strcpy(tag, "TCON");
    }
    else if (!strcmp(argv, "-c"))
    {
        printf("Selected 'Comment' change option \n");
        strcpy(tag, "COMM");
    }
}