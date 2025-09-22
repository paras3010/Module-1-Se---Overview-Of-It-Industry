#include<stdio.h>
#include<string.h>
void main()
{
    char c[]="Dhyey";
    // printf("%s\n",c);

    // char c1[]={'H', 'e', 'l', 'l', 'o', ' ', 'W', 'o', 'r', 'l', 'd', '!', '\0'};
    // printf("%s\n", c1);

    // c[0]='J';
    // printf("%s\n",c);

    // for (int i = 0; i < 6; i++) {
    //    printf("%c\n", c[i]);
    //  }


    //String Functions

    printf("%d", strlen(c));
    printf("%s", strlwr(c));
    printf("%s", strupr(c));

    char str1[20] = "Hello ";
    char str2[] = "World!";

    strcat(str1,str2);

    printf("%s", str1);
    printf("%s", str2);

    printf("%d\n", strcmp(str1, str2));

    
}