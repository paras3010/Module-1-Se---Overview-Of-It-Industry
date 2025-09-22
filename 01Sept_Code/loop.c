#include <stdio.h>
void main()
{
    


   
     int i;
     i = 0;
     int sum=0; 
    // While Loop
    //sum of 10
    while (i <= 10)
    {
        sum=sum+i;
         i++;
    }

    printf("Using while loop sum=%d\n",sum); 
   
     
    //do...while loops
    sum=0; 
    i = 0;
    do
    {
        sum+=i;
        i++;
    }while (i <= 10);

    printf("using do while loop sum=%d\n",sum); 

    //for loops
     sum=0; 
     i = 0;
    for(i=0;i<=10;i++)
    {
        sum+=i;
    }

     printf("using for sum=%d\n",sum); 

  
}