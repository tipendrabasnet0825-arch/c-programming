#include<stdio.h>
#include<string.h>

int main()
{
    char email[50],pass[30];

    printf("enter your email id");
    scanf("%49s",email );

    printf("enter your password");
    scanf("%29s",pass);

    if(strcmp(pass, "hero123") ==0|| strcmp(pass, "hero") ==0)
    {
        printf("you are succesfully");
        

    }
    else
    {
        printf("wrong password");

    }
    return 0;
}

