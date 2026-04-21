#include "Mp3.h"
Status validate_arg(int argc, char *argv[])
{
    if (argc == 2)
    {
        if (!strcmp(argv[1], "--help"))
        {
            printf("===========================================\n");
            printf("Usage : mp3tag -[taAmyc] value file1 \n");
            printf("        mp3tag -v\n");
            printf("-t      Modifies a Title tag\n");
            printf("-a      Modifies a Artist tag\n");
            printf("-A      Modifies a Album tag\n");
            printf("-y      Modifies a Year tag\n");
            printf("-m      Modifies a content type\n");
            printf("-c      Modifies a Comment tag\n");
            printf("===========================================\n");
            return FAILURE;
        }
    }
    if (argc < 3)
    {
        printf("=========================================================\n");
        printf("Error : ./a.out  : INVALID ARGUMENTS\n");
        printf("Usage : \n");
        printf("For help : ./a.out --help\n");
        printf("To view please pass like this : ./a.out -v <mp3 filename>\n");
        printf("To edit please pass like this : ./a.out -e -t/-a/-A/-m/-y/-c <new data> <mp3 filename>\n");
        printf("=======================================================\n");
        return FAILURE;
    }
    if (argc == 3)
    {
        if (!strcmp(argv[1], "-e"))
        {
            printf("===========================================\n");
            printf("Error : ");
            for (int i = 0; i < argc; i++)
            {
                printf("%s ", argv[i]);
            }
            printf("\nINVALID ARGUMENTS\n");
            printf("Usage : \n");
            printf("For help : ./a.out --help\n");
            printf("To view please pass like this : ./a.out -v <mp3 filename>\n");
            printf("To edit please pass like this : ./a.out -e -t/-a/-A/-m/-y/-c <mp3 filename>\n");
            printf("===========================================\n");
            return FAILURE;
        }
        if (strcmp(argv[1], "-v"))
        {
            printf("===========================================\n");
            printf("Error : ");
            for (int i = 0; i < argc; i++)
            {
                printf("%s ", argv[i]);
            }
            printf("\nINVALID ARGUMENTS\n");
            printf("Usage : \n");
            printf("For help : ./a.out --help\n");
            printf("To view please pass like this : ./a.out -v <mp3 filename>\n");
            printf("To edit please pass like this : ./a.out -e -t/-a/-A/-m/-y/-c <mp3 filename>\n");
            printf("===========================================\n");
            return FAILURE;
        }
    }
    if(argc == 5 && strcmp(argv[1],"-e")){
        printf("===========================================\n");
        printf("Error : ");
        for (int i = 0; i < argc; i++)
        {
            printf("%s ", argv[i]);
        }
        printf("\nINVALID ARGUMENTS\n");
        printf("Usage : \n");
        printf("For help : ./a.out --help\n");
        printf("To view please pass like this : ./a.out -v <mp3 filename>\n");
        printf("To edit please pass like this : ./a.out -e -t/-a/-A/-m/-y/-c <mp3 filename>\n");
        printf("===========================================\n");
        return FAILURE;
    }
    if(argc == 5 && !strcmp(argv[1],"-e") && ((strcmp(argv[2],"-t"))&&(strcmp(argv[2],"-a"))&&(strcmp(argv[2],"-A"))&&(strcmp(argv[2],"-m"))&&(strcmp(argv[2],"-c"))&&(strcmp(argv[2],"-y")))){
        printf("=====================================================================\n");
        printf("Error : edit tag mismatch use --help to know which string used to tag\n");
        printf("Error : %s\n",argv[2]);
        printf("=====================================================================\n");
        return FAILURE;
    }
   return SUCCESS;
}