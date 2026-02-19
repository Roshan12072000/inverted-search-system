#include "invert.h"
int insert_mnode(hash *hs, char *str, char *fname);
int create_data_base(hash *hs)
{
    if(flag1 == 1)
    {
        printf("INFO : Database is already created\n");
        return 0;
    }
    flag1 = 1;
    int i;
    if (flag == 0)
    {
        for (i = 0; i < 28; i++)
        {
            hs[i].key = i;
            hs[i].link = NULL;
        }
    }
    char fword[30];
    Slist *temp = head;
    while (temp != NULL)
    {
        // printf("%s",temp->fname);
        FILE *fp = fopen(temp->fname, "r");
        if (fp == NULL)
        {
            return FAILURE;
        }
        while (fscanf(fp, "%s", fword) == 1)
        {

            insert_mnode(hs, fword, temp->fname);
        }
        temp = temp->link;
    }
}
int insert_mnode(hash *hs, char *fword, char *fname)
{
    int key;
    if (isdigit(fword[0]))
        key = 26;
    else if (ispunct(fword[0]))
        key = 27;
    else
    {
        key = tolower(fword[0]) - 'a';
    }
    if (hs[key].link == NULL)
    {
      
        mnode *new = (mnode *)malloc(sizeof(mnode));
        if (new == NULL)
        {
            return FAILURE;
        }
        new->file_count = 1;
        new->mainlik = NULL;
        strcpy(new->word, fword);
        Sbnode *new1 = (Sbnode *)malloc(sizeof(Sbnode));
        if (new1 == NULL)
        {
            return FAILURE;
        }
        strcpy(new1->filename, fname);
        new1->wordcount = 1;
        new->sublink = new1;
        new1->sublink = NULL;
        hs[key].link = new;
        return SUCCESS;
    }
    else
    {
        mnode *mtemp = hs[key].link, *mprev = NULL;
        while (mtemp != NULL)
        {
            if (strcmp(mtemp->word, fword) == 0)
            {

                Sbnode *stemp = mtemp->sublink;
                Sbnode *stprev = NULL;
                while (stemp != NULL)
                {
                    if (strcmp(stemp->filename, fname) == 0)
                    {
                        (stemp->wordcount)++;

                        return SUCCESS;
                    }
                    stprev = stemp;
                    stemp = stemp->sublink;
                }

                stemp = mtemp->sublink;
                Sbnode *snew = (Sbnode *)malloc(sizeof(Sbnode));
                if (snew == NULL)
                {
                    return FAILURE;
                }

                snew->wordcount = 1;
                snew->sublink = NULL;
                strcpy(snew->filename, fname);
                stprev->sublink = snew;
                (mtemp->file_count)++;
                return SUCCESS;
            }
            mprev = mtemp;
            mtemp = mtemp->mainlik;
        }
        mnode *mnew = (mnode *)malloc(sizeof(mnode));
        if (mnew == NULL)
        {
            return FAILURE;
        }
        strcpy(mnew->word, fword);
        mnew->file_count = 1;
        mnew->mainlik = NULL;
        Sbnode *s1new = (Sbnode *)malloc(sizeof(Sbnode));
        if (s1new == NULL)
        {
            return FAILURE;
        }

        s1new->wordcount = 1;
        s1new->sublink = NULL;
        strcpy(s1new->filename, fname);
        mnew->sublink = s1new;
        mprev->mainlik = mnew;
        return SUCCESS;
    }
}
