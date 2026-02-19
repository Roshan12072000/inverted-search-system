#include "invert.h"
int insert_data(char *ftemp,hash *arr);
int save_Database(hash *arr)
{
    char ftemp[20],*ch;
    printf("Enter file name to save database: ");
    scanf("%s",ftemp);
    if((ch = strstr(ftemp,".")) != NULL)
    {
        if(strcmp(ch,".txt") == 0)
        {
            if(insert_data(ftemp,arr) == FAILURE)
            return FAILURE;
        }
        else
        printf("Please provide .txt extension\n");

    }  
    else
        printf("Please provide .txt extension\n");
}
int insert_data(char *ftemp,hash *arr)
{
    FILE *fptr = fopen(ftemp,"w");
    if(fptr == NULL)
    {
        return FAILURE;
    }

    for(int i = 0; i < 27; i++)
    {
        if(arr[i].link != NULL)
        {
            mnode *temp = arr[i].link;
            Sbnode *stemp;
            while(temp != NULL)
            {
                stemp = temp->sublink;
                fprintf(fptr,"#%d;%s;%d;",i,temp->word,temp->file_count);
                while(stemp != NULL)
                {
                    fprintf(fptr,"%s;%d;",stemp->filename,stemp->wordcount);
                    stemp = stemp->sublink;
                }
                fprintf(fptr,"#\n");
                temp = temp->mainlik;
            }
        }
    }
    printf("Copied Successfully\n");
    fclose(fptr);
    return SUCCESS;

}