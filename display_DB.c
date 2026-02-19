#include "invert.h"
int display_data_base(hash *arr)
{
       printf("%-6s %-20s %-12s %-15s %-12s\n","Index","word","File Count","File name","Word Count");
    for(int i = 0; i < 28; i++) 
    {
        

        if(arr[i].link != NULL)
        {
            
            mnode *temp = arr[i].link;
            Sbnode *stemp;
         
            while(temp != NULL)
            {
                stemp = temp->sublink;
                printf("%-6d %-20s %-15d",i,temp->word,temp->file_count);
                while(stemp != NULL)
                {
                    printf("%-18s %d",stemp->filename,stemp->wordcount);
                    stemp = stemp->sublink;
                    printf("\n%-43s"," ");
                }
                printf("\n");
                temp = temp->mainlik;
            }
        }
    }
    return SUCCESS;
}
int search_data_base(hash *arr,char *gword)
{
    for(int i = 0; i < 27; i++)
    {
        if(arr[i].link != NULL)
        {
            mnode *temp = arr[i].link;
            while(temp != NULL)
            {
                if(strcmp(temp->word,gword) == 0)
                {
                    printf("The word %s is present in %d file,",temp->word,temp->file_count);
                    Sbnode *stemp = temp->sublink;
                    while(stemp != NULL)
                    {
                        printf(" In file: %s %d times\n",stemp->filename,stemp->wordcount);
                        stemp = stemp->sublink;
                    }
                    return SUCCESS;
                }
                temp = temp->mainlik;
            }
        }
    }
    printf("The word is not found!!!\n");
}