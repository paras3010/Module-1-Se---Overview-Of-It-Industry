#include<stdio.h>
#include<string.h>



// struct A
// {
//     int x;
// };

// void main()
// {
//     struct A a;
//     a.x=10;
//     printf("%d",a.x);
// }



// struct student{
//     char name[50];
//     int age;
//     float height;
// };
// void main()
// {
//     struct student s3;
//     struct student s1={"Dhyey",20,5.7};
//     struct student s2={.age=19,.height=6.1,.name="tanush"};
//     strcpy(s3.name,"Darsh");
//     s3.age=19;
//     s3.height=5.9;
    
//     printf("%s\t%d\t%f\n", s1.name, s1.age,s1.height);
//     printf("%s\t%d\t%.2f\n", s2.name, s2.age,s2.height);
//     printf("%s\t%d\t%.2f\n", s3.name, s3.age,s3.height);
// }

// struct child
// {
//     /* data */
//     int x;
//     char c;
// };

// struct parent
// {
//     /* data */
//     int a;
//     struct child b;
// };
// int main()
// {
//     struct parent p={10,20,'A'};
//     printf("p.a=%d\n",p.a);
//     printf("p.b.x=%d\n",p.b.x);
//     printf("p.b.c=%c\n",p.b.c);
//     return 0;
// }


struct A
{
    /* data */
    int a;
};
int main()
{
    struct A arr[2];
    arr[0].a=1;
    arr[1].a=2;
    for(int i=0;i<2;i++)
    {
        printf("%d\n",arr[i].a);
    }
    return 0;
} 