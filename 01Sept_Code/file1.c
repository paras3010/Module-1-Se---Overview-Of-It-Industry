#include<stdio.h>
#include<stdlib.h>
void main()
{
    // FILE* fptr;
    // fptr=fopen("1st.txt","r");
    // if(fptr==NULL)
    // {
    //     printf("the file is not opened.");
    // }
    // else
    // {
    //     printf("the file is opened.");
    // }

    // FILE* fptr;
    // fptr=fopen("paras.txt","w");
    //  if(fptr==NULL)
    
    // {
    //     printf("the file is not opened.");
    // }
    // else
    // {
    //     printf("the file is opened.");
    // }

    // FILE* fptr;
    // char tops[]="Hello my name is paras";
    // fptr=fopen("paras.txt","w");
    // if(fptr==NULL)
    // {
    //     printf("the file is not opened.\n");
    // }
    // else{
    //     printf("the file is opened.\n");
    //   fputs(tops,fptr);
    //   fputs("\n",fptr);
    //   fclose(fptr);
    //   printf("Data successfully written in file file.txt\n");
    //    printf("The file is now closed.");
        
    // }

    // FILE *fptr;
    // char data[50];
    // fptr=fopen("paras.txt","r");
    // if(fptr==NULL)
    //  {
    //      printf("the file is not opened.\n");
    //  }
    //  else{
    //     printf("The file is  opened.");
    //     while (fgets(data,50,fptr)!=NULL)
    //     {
    //         /* code */
    //         printf("%s",data);
    //     }
    //     fclose(fptr);
        
    //  }
     FILE* fptr;
    char tops[]="Hello My name is paras\nHello My name is dhyey";
    fptr = fopen("paras.txt", "a");
    if (fptr == NULL) {
        printf("The file is not opened.");
    }
    else{
        printf("The file is  opened.");
        fputs(tops, fptr);
        fputs("\n", fptr);
        fclose(fptr);
        printf("Data successfully written in file file.txt\n");
        printf("The file is now closed.");

    }

}
