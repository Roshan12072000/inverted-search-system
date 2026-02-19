#ifndef INVERT_H
#define INVERT_H

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>

#define SUCCESS 0
#define FAILURE -1

typedef struct node
{
    char fname[20];
    struct node *link;
}Slist;


typedef struct hash
{
    int key;
    struct mainnode *link;
}hash;


typedef struct mainnode
{
    char word[20];
    struct subnode *sublink;
    int file_count;
    struct mainnode *mainlik;
}mnode;


typedef struct subnode
{
    int wordcount;
    char filename[50];
    struct subnode *sublink;
}Sbnode;

extern Slist *head;
extern hash *hnode;
extern int flag;
extern int flag1;


int create_data_base(hash *hs);
int check_file(char* fname,char **str,int *i);
void validation(int argc,char *argv[],char **str);
void isduplicate(char **str);
int insert_last(char *fname);
int display_data_base(hash *arr);
int search_data_base(hash *arr,char *gword);
int save_Database(hash *arr);
int update_Database(hash *arr);
#endif
