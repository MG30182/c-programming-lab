#include <stdio.h>

// we declare loops after the "int main() {}" as you can see, and REMEMBER "return 0;" safely ends the program so we do it last.
// to call/use a loop we have to DECLARE them first. just like a normal declaration of values.
int square(); // second loop
int rectangle(); // third loop
int rectangle_float(); // fourth loop
int simple_interest(); // fifth loop

//------------------------------------------------------------------------------------
int main() // start of first loop
{
    printf("\n");
    printf("====================================================================\n");
    printf("                                                                     \n");
    printf("                   OBCA 102 - PROGRAM COLLECTION                     \n");
    printf("                                                                     \n");
    printf("                      DATE: 17/12/2026 (CLASS)                       \n");
    printf("                                                                     \n");
    printf("====================================================================\n \n");
    printf("================== program 1: calculating average ================== \n");
    int num1, num2, num3;
    int sum = 0;
    int avg = 0;
    printf("Enter first number: ");
    scanf("%d", &num1);
    printf("Enter second number: ");
    scanf("%d", &num2);
    printf("Enter third number: ");
    scanf("%d", &num3);
    sum = num1 + num2 + num3;
    avg = sum/3;
    printf("average of three numbers %d \n \n", avg);

    square();  // Calls the second loop
}

//------------------------------------------------------------------------------------
int square() // start of second loop
{
    printf("================ program 2: calculating square area ================ \n");
    int side, area;
    printf("Enter side: ");
    scanf("%d", &side);
    area = side*side;
    printf("area of square = %d \n \n", area);

    rectangle(); //calls the third loop
}

//------------------------------------------------------------------------------------
int rectangle() // start of third loop
{
    printf("================ program 3: calculating square area ================ \n");
    int length, breadth, area;
    printf("Enter length: ");
    scanf("%d", &length);
    printf("Enter breadth: ");
    scanf("%d", &breadth);
    area = length*breadth;
    printf("area of rectangle = %d \n \n", area);

    rectangle_float(); // calls the fourth loop
}

//------------------------------------------------------------------------------------
int rectangle_float() // start of fourth loop
{
    printf("=========== program 3: calculating square area in float ============ \n");
    float length, breadth, area;
    printf("Enter float length: ");
    scanf("%f", &length);
    printf("Enter float breadth: ");
    scanf("%f", &breadth);
    area = length*breadth;
    printf("float area of rectangle = %.2f \n \n", area);

    simple_interest(); // calls fifth loop
}

//------------------------------------------------------------------------------------
int simple_interest() // start of fifth loop
{
    printf("============== program 3: calculating simple interest =============== \n");
    //formula of simple interest is: P*T*R/100
    float principal_amount, time, rate_of_interest, simple_interest;
    printf("Enter principal_amount: ");
    scanf("%f", &principal_amount);
    printf("Enter time: ");
    scanf("%f", &time);
    printf("Enter rate_of_interest: ");
    scanf("%f", &rate_of_interest);
    simple_interest = principal_amount*time*rate_of_interest/100;
    printf("simple interest = %.2f \n \n", simple_interest);
    printf("========================== END OF PROGRAM ========================== \n");
    printf("======================= MADE BY ANIKET SINHA ======================= \n");
    return 0;
}
