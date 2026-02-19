#include "invert.h"
int insert_last(char *fname)
{
    Slist *new = (Slist *)malloc(sizeof(Slist));
    if(new == NULL)
    {
        return FAILURE;
    }
    strcpy(new->fname,fname);
    new->link = NULL;
    if(head == NULL)
    {
        head = new;
        return SUCCESS;
    }
    Slist *temp = head;
    while(temp->link != NULL)
    {
        temp = temp->link;
    }
    temp->link = new;
    return SUCCESS;
}