#include "invert.h"
Slist *head = NULL;
mnode *mhead = NULL;
hash *hnode = NULL;
int size,flag = 0,flag1 = 0;
int main(int argc, char *argv[])
{

    if(argc == 1)
    {
        printf("INFO : Insufficient arguments\nPlease pass the argument like ./calc.exe <txt file>\n");
        return 0;
    }
    int hsize = 28, choice = 0;
    hash arr[hsize];
    char *str[argc];
    int i;

    i = 0;
    validation(argc, argv, str);
    while (i < size)
    {
        if (check_file(str[i], str, &i) == FAILURE)
        {
            printf("INFO : The %s file is not exist in the current directory\n", str[i]);
            int k = i;
            while (k < size)
            {
                str[k] = str[k + 1];
                k++;
            }
            i--;
            size--;
        }
        i++;
    }
    isduplicate(str);

   
if(head == NULL)
{
    printf("INFO : Files are not there create database is not possible\n");
    return 0;
}
    i = 0;
         Slist *temp = head;
       while  (temp != NULL)
    {
        printf("%s ",temp->fname);
        temp =temp->link;
    }
    printf("-->NULL\n");
      
       char op; 
  do
    {
        printf("Enter choice\n1.Create DataBase\n2.Display DataBase\n3.Search DataBase\n4.Save DataBase\n5.Update Database\n6.Exit\n");
        scanf("%d", &choice);
      
        switch (choice)
        {
        case 1:
            int res = create_data_base(arr);
            if(res == FAILURE){printf("INFO : Failure to open\n");
            goto L1;}
            else
            printf("INFO : Database is created successfully\n");
            break;
        case 2:
            display_data_base(arr);
            break;
        case 3 : 
        {
            char gword[30];
            printf("Enter word to search\n");
            scanf("%s",gword);
            search_data_base(arr,gword);
            break;
        }
        case 4: if(save_Database(arr) == FAILURE)
                printf("INFO : Can't open the file\n");
                else
                printf("INFO : Database is saved successfully\n");
                break;
        case 5: if(update_Database(arr) == FAILURE)
                printf("INFO : Can't open the file\n");
                break;
        case 6 : goto L1;   
        default:
            break;
        }
        printf("Enter y to continue n to quit\n");
        scanf(" %c",&op);
    }while(op == 'y' || op == 'Y');   
    L1 :    
    return 0;
}

int check_file(char *fname, char **str, int *i)
{
    FILE *fp = fopen(fname, "r");
    if (fp == NULL)
    {
        return FAILURE;
    }
    else{
    fseek(fp, 0L, SEEK_END);
   
    }
    if (ftell(fp) == 0)
    {
        printf("INFO : The %s file is empty\n", fname);
        int k = *i;
        while (k < size)
        {
            str[k] = str[k + 1];
            k++;
        }
        (*i)--;
        size--;
    }
    
}
void validation(int argc, char *argv[], char **str)
{
    char *ch;
    int i = 1;
    while (i < argc)
    {
        if (ch = strstr(argv[i], "."))
        {
            if (strcmp(ch, ".txt") == 0)
            {
                str[size] = argv[i];

                size++;
            }
           else
            printf("INFO : The file %s is not a .txt file\n", argv[i]);
        }
        else
            printf("INFO : The file %s has without extension\n", argv[i]);
        i++;
    }
}

void isduplicate(char **str)
{
    int new_size = 0;
    char *arr[size];
    for (int i = 0; i < size; i++)
    {
        int flag = 1;
        for (int j = 0; j < new_size; j++)
        {
            if (strcmp(str[i], arr[j]) == 0)
            {
                printf("INFO : %s => This file is repeated, so it will not store into the sll\n",str[i]);
                flag = 0;
                break;
            }
        }
        if (flag)
        {
               printf("INFO : Successfully inserting filename %s into linked list\n",str[i]);
            arr[new_size] = str[i];
            new_size++;
        }
    }
    int i = 0;
    while (i < new_size)
    {
        insert_last(arr[i]);
        i++;
    }
}
