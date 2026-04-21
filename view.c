#include "Mp3.h"

Status view_mp3(int argc, char *argv[])
{

    if (validatefile(argv[2]) == FAILURE)
    {
        printf("File Extension Missmatch .mp3 File Accepted only\n");
        return FAILURE;
    }

    FILE *fp;
    fp = fopen(argv[2], "rb");
    if (fp == NULL)
    {
        printf("Error : Does not open File, File is not present in Directory\n");
        return FAILURE;
    }
    char buffer[4];
    fread(buffer, 3, 1, fp);
    buffer[3] = '\0';

    if (strcmp(buffer, "ID3"))
    {
        printf("%s is not valid file. for this Mp3 reader\n", argv[2]);
        return FAILURE;
    }

    fseek(fp, 7, SEEK_CUR);

    for (int i = 0; i < 6; i++)
    {
        char tagbuff[5];
        fread(tagbuff, 4, 1, fp);
        tagbuff[4] = '\0';

        int size;
        fread(&size, sizeof(size), 1, fp);
        // printf("%d ",size);
        little_to_big(&size);
        // printf("%d ", size);

        fseek(fp, 3, SEEK_CUR);

        char databuff[size];
        fread(databuff, sizeof(databuff) - 1, 1, fp);
        databuff[size - 1] = '\0';
        // printf("%s \n", databuff);

        checktag(tagbuff, databuff, size);
    }
    fclose(fp);
    return SUCCESS;
}

Status validatefile(char *argv)
{
    int len = strlen(argv);
    if (len < 4)
        return FAILURE;

    if (strcmp(&argv[len - 4], ".mp3"))
    {
        return FAILURE;
    }
    return SUCCESS;
}

void little_to_big(int *size)
{
    int i = 0;
    int j = 4;
    char *ptr = (char *)size;
    while (i < j)
    {
        char temp = *(ptr + i);
        *(ptr + i) = *(ptr + j - 1);
        *(ptr + j - 1) = temp;
        i++;
        j--;
    }
}

void checktag(char *tag, char *data, int size)
{
    if (!strcmp("TIT2", tag))
    {
        printf("Title   : ");
        Display(data, size);
        printf("\n");
    }
    else if (!strcmp("TPE1", tag))
    {
        printf("Artist  : ");
        Display(data, size);
        printf("\n");
    }
    else if (!strcmp("TALB", tag))
    {
        printf("Album   : ");
        Display(data, size);
        printf("\n");
    }
    else if (!strcmp("TYER", tag) || !strcmp("TDRC", tag))
    {
        printf("Year    : ");
        Display(data, size);
        printf("\n");
    }
    else if (!strcmp("TCON", tag))
    {
        printf("Content type : ");
        Display( data, size);
        printf("\n");
    }
    else if (!strcmp("COMM", tag))
    {
        printf("Comment : ");
        Display(data,size);
        printf("\n");
    }
}

void Display(char *data, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%c", data[i]);
    }
}