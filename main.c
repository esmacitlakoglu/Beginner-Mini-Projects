#include <stdio.h>
   
int main (){
//CALCULATOR PROGRAM
    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter the operator(+ - * /): "); 
    scanf(" %c", &operator);   //if i dont clear the buffer by adding a space, it skips the scanf i added so i needed to clear the buffer

    printf("Enter the second number: ");
    scanf("%lf", &num2);

  switch(operator){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 == 0){
                printf("You cant divide by 0!\n");
            }
        else{    
            result = num1 / num2;
            }
            break;                                //we can use nested if statements in switches aswell!
        default:
            printf("invalid operator");
            break;
    }

    printf("Result: %.4lf", result);
        

   return 0;

}