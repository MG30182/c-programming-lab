#include <stdio.h> 

int main()
{
    printf("=======================THIS PROGRAM WAS MADE BY A HUMAN======================= \n"
           "                         01 ODD & EVEN NUMBER CHECKER                         "
           "------------------------------------------------------------------------------ \n"
           "#include <stdio.h> \n"
           "------------------------------------------------------------------------------ \n"
           "- this statement allows us to use:- \n"
           "    - printf(): prints output \n"
           "    - scanf(): asks the user for input and saves it to a described variable \n"
           "\n"
           "------------------------------------------------------------------------------ \n");

    int number;
    printf("int number; \n"
           "------------------------------------------------------------------------------ \n"
           "- describes a variable named \"number\" \n"
           "- with the data type being \"integer\" \n"
           "\n"
           "------------------------------------------------------------------------------ \n");

    printf("printf(\"Enter a number to know if it is Even or Odd: \"); \n"
           "------------------------------------------------------------------------------ \n"
           "- this statement prints a line indicating input \n"
           "- since the line has no \"\\n\" for moving down to a new line \n"
           "- the cursor stays on the line and executes the next line of the program there \n"
           "- the real input happens due to the scanf statement ahead, \n"
           "  the printf line is just there just to indicate a enter prompt for the user \n"
           "\nOutput: \n"
           "Enter a number to know if it is Even or Odd: ");

    if (scanf("%d", &number) != 1)
    {
        printf("\n"
               "------------------------------------------------------------------------------ \n"
               "if (scanf(\"%%d\", &number) != 1) \n"
               "------------------------------------------------------------------------------ \n"
               "- this statement combines 3 things into 1: \n"
               "    - \"if\" indicates this is a if else conditional statement \n"
               "    - \"scanf\" asks for user input via a blinking cursor, it expects: \n"
               "        - \"%%d\" is the integer format specifier, telling scanf to expect a integer \n"
               "        - \"&number\" is the variable name we set for the integer data type variable, \n"
               "          the entered number is matched and stored there \n"
               "    - \"!= 1\" is to confirm whether the entered value is an integer or not: \n"
               "        - means NOT EQUAL TO 1, as long as scanf returns 0 this IF statement will be true \n"
               "          otherwise when it returns 0, the ELSE statement will be true \n"
               "        - it asks the executing statement: \n"
               "          \"did scanf() successfully read anything other than exactly ONE integer value?\" \n"
               "            - if yes, the scanf() value returns 0, the IF STATEMENT becomes true and prints: \n"
               "\nOutput: \n"
               "{\n"
               "    BIGTEXTBODYABOVE \n"
               "    Invalid input! Please enter a whole number. \n"
               "    return 1; (indicates an error has occured and stops the program safely) \n"
               "    // this if statement is independant, the else part is optional in C, \n"
               "      only needed for executing alternative code \n"
               "}\n");
        return 1;
    }

    // Check whether the number is divisible by 2
    printf("// this next if statement is independant, the else part is optional in C, \n"
           "   only needed for executing alternative code \n"
           "\n"
           "------------------------------------------------------------------------------ \n"
           "if (scanf(\"%%d\", &number) != 1) \n"
           "------------------------------------------------------------------------------ \n"
           "- this statement combines 3 things into 1: \n"
           "    - \"if\" indicates this is a if else conditional statement \n"
           "    - \"scanf\" asks for user input via a blinking cursor, it expects: \n"
           "        - \"%%d\" is the integer format specifier, telling scanf to expect a integer \n"
           "        - \"&number\" is the variable name we set for the integer data type variable, \n"
           "          the entered number is matched and stored there \n"
           "    - \"!= 1\" is to confirm whether the entered value is an integer or not: \n"
           "        - means NOT EQUAL TO 1, as long as scanf returns 0 this IF statement will be true \n"
           "          otherwise when it returns 0, the ELSE statement will be true \n"
           "        - it asks the executing statement: \n"
           "          \"did scanf() successfully read anything other than exactly ONE integer value?\" \n"
           "            - if yes, the scanf() value returns 0, the IF STATEMENT becomes true and prints: \n"
           "            - if no, the scanf() value returns 1, the IF STATEMENT becomes false and program moves on"
           "\nOutput: \nYou are here because the scanf() returned 1, making the !=1 become false \n");
    if (number % 2 == 0)
    {
        printf("\n"
               "------------------------------------------------------------------------------ \n"
               "if (number %% 2 == 0) \n"
               "{\n"
               "    printf(\"%%d is Even.\\n\", number);  // Remainder is 0, so the number is even \n"
               "}\n"
               "return 0; // End the program successfully"
               "------------------------------------------------------------------------------ \n"
               "\nOutput: \n");
        printf("%d is Even.\n", number);
    }
    else
    {
        printf("\n"
               "------------------------------------------------------------------------------ \n"
               "if (number %% 2 == 0) \n"
               "    {\n"
               "        printf(\"%%d is Even.\\n\", number);  // Remainder is 0, so the number is even \n"
               "    }\n"
               "else \n"
               "    {\n"
               "        printf(\"%%d is Odd.\\n\", number);  // Otherwise, the number is odd \n"
               "    }\n"
               "return 0; // End the program successfully \n"
               "------------------------------------------------------------------------------ \n"
               "Output: \n");
        printf("%d is Odd.\n", number);
        printf("\n"
               "=============================MADE BY ANIKET SINHA============================= \n");
    }

    return 0;  // End the program successfully
}
