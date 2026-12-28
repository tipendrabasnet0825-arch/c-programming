//to find leap year


#include<stdio.h>
int main() {
    int year;
    printf("enter a year:");
    scanf("%d", &year);
if (year % 400 == 0)
{
    printf("yo chai leap year ho");
}
else if ( year % 100 == 0)
{
    printf("yo haina leap year");
}
else if (year % 4 == 0)
{
    printf("yo chai leap year ho");
}
else{
    printf("yo haina leap year");
}
return 0;
}