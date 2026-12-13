#include<stdio.h>
int main()
{
    int number ;
    printf("Enter a number to know if its Even or Odd : ");
    if (scanf("%d", &number) != 1)
    {
        printf("-------------------------------------------------- \n"
               "ERROR: Invalid input! Please enter a whole number. \n"
               "-------------------------------------------------- \n");
        return 1;
    }
    if (number%2==0)
    {
        printf("%d is Even!",number);
    }
    else
    {
        printf("%d is Odd!",number);
    }
    return 0;
}
