#ifndef MP3_H
#define MP3_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef enum status{
    FAILURE,
    SUCCESS
}Status;

Status validate_arg(int argc, char *argv[]);
Status validatefile(char *argv);
void little_to_big(int *size);
void checktag(char *tag, char *data, int size);
void Display(char *data, int size);
void identifytag(char *tag,char *argv);

Status edit_mp3(int argc,char *argv[]);

Status view_mp3(int argc,char *argv[]);

#endif