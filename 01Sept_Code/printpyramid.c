#include<stdio.h>
void main()
{

    //half pyramid

    int i,j,rows;
    printf("\nPrint Half Pyramid\n");
    printf("enter the number of rows:");
    scanf("%d",&rows);
    for(i=0;i<rows;i++)
    {
        for(j=0;j<=i;j++)
        {
            printf("* ");
        }   
        printf("\n");
    }

    //half inverted pyramid
    printf("\nPrint Half inverted Pyramid\n");
    printf("enter the number of rows:");
    scanf("%d",&rows);
    for(i=rows;i>=1;i--)
    {
        for(j=1;j<=i;j++)
        {
            printf("* ");
        }   
        printf("\n");
    }


}