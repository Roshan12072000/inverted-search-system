#include "invert.h"
int update_Database(hash *arr)
{
    if(flag1 == 1)
    {
        printf("Database is already created, So update is not possible\n");
        return 0;
    }
    int i;
    for (i = 0; i < 28; i++)
    {
        arr[i].key = i;
        arr[i].link = NULL;
    }
    char dbfile[30], *address;
    printf("Enter filename\n");
    scanf("%s", dbfile);
    if ((address = strstr(dbfile, ".")) != NULL)
    {
        if (strcmp(address, ".txt") != 0)
            printf("Please provide .txt extension\n");
    }
    else
        printf("Please provide .txt extension\n");

 
    FILE *fp = fopen(dbfile, "r");
    if (fp == NULL)
    {
        return FAILURE;
    }
    fseek(fp, 0L, SEEK_SET);
    char ch2, ch = fgetc(fp);
    fseek(fp, -2L, SEEK_END);
    ch2 = fgetc(fp);
 
    if (ch != '#' || ch2 != '#')
    {
        printf("This file does't have database\n");
        exit(0);
    }
    rewind(fp);
    int f_count, index, wc;
    char word[30], fname[30];
   
    
        while (fscanf(fp, "#%d;%[^;];%d;", &index, word, &f_count) == 3)
        {
           
            //printf("%d %s %d",index,word,f_count);
            mnode *mtemp = arr[index].link;
            mnode *mnew = (mnode *)malloc(sizeof(mnode));
            if (mnew == NULL)
            {
                return FAILURE;
            }
            strcpy(mnew->word, word);
            mnew->file_count = f_count;
            mnew->mainlik = NULL;
            mnew->sublink = NULL;
            if (arr[index].link == NULL)
            {
                arr[index].link = mnew;
            }
            else
            {
                while (mtemp->mainlik != NULL)
                {
                    mtemp = mtemp->mainlik;
                }
                mtemp->mainlik = mnew;
            }
            char chr;
            for(int i = 0; i < f_count; i++)
            {
                
                fscanf(fp, "%[^;];%d;", fname, &wc);
                Slist *temp = head,*prev = NULL;
                while(temp != NULL)
                {
                    if(strcmp(fname,head->fname) == 0)
                    {
                        printf("INFO : The file %s is already present in data base\n",head->fname);
                        temp = temp->link;
                        free(head);
                        head = temp;
                        break;
                    }
                    else if(strcmp(fname,temp->fname) == 0)
                    {
                        printf("INFO : The file %s is already present in data base\n",temp->fname);
                        prev->link = temp->link;
                        free(temp);
                        break;
                    }
                    prev = temp;
                    temp = temp->link;
                }
                Sbnode *snew = (Sbnode *)malloc(sizeof(Sbnode));
                if (snew == NULL)
                {
                    return FAILURE;
                }
                snew->wordcount = wc;
                strcpy(snew->filename, fname);
                snew->sublink = NULL;
                Sbnode *stemp = mnew->sublink;
                if (mnew->sublink == NULL)
                {
                    mnew->sublink = snew;
                }
                else
                {
                    while (stemp->sublink != NULL)
                    {
                        stemp = stemp->sublink;
                    }
                    stemp->sublink = snew;
                }
               
            }
             fgetc(fp);
             fgetc(fp);
        }
        flag = 1;
        printf("INFO : Database is updated successfully\n");
    fclose(fp);
    return SUCCESS;
}