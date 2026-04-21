#include "Mp3.h"

int main(int argc, char *argv[])
{

    if (validate_arg(argc, argv) == SUCCESS)
    {
        printf("===========================================\n");
        printf("Mp3 Tag Reader & Editor for ID3v2 \n");
        printf("===========================================\n");

        if (!strcmp(argv[1], "-v"))
        {
            printf("\n===========================================\n");
            printf("                View Page     \n");
            printf("===========================================\n");
            if(view_mp3(argc, argv) == SUCCESS){
                printf("View SuccessFull\n");
            }else{
                printf("Failed to View\n");
            }
            printf("===========================================\n");
        }
        else
        {
            printf("\n==============================================\n");
            printf("                Editor Page   \n");
            printf("==============================================\n");
            if (edit_mp3(argc, argv) == SUCCESS)
            {
                printf("Edit SuccessFull\n");
            }
            else
            {
                printf("Failed to Edit\n");
            }
            printf("===============================================\n");
        }
    }
    else
    {
        return 0;
    }
}