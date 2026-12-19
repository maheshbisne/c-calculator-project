
#include <stdio.h>

int main()
{
    float  a,b;
    char op;
    printf("enter first number : ");
    scanf("%f",&a);
    
    do
    {
        printf("\nEnter operator (+, -, *, /): ");
        scanf(" %c",&op);
        
        printf("enter second number : ");
        scanf("%f",&b);
        
        switch(op){
            case '+':
            a=a+b;
            printf("Result = %.2f\n", a);
            break;
            
            case '-':
            a=a-b;
            printf("Result = %.2f\n", a);
            break;
            
            case '*':
            a=a*b;
            printf("Result = %.2f\n", a);
                
            break;
            
            case '/':
           if(b!=0){
           
            a=a/b;
            printf("Result = %.2f\n", a);
           }
         else{ 
         printf("cannot divisble by zero\n");
         }
            break;
            
            default:
            printf("entered the invalid operator\n");
        }
    printf("Continue? (y/n): ");
        scanf(" %c", &op);
    }
    while (op=='y' || op == 'Y');
    printf("Thank you for using calculator!");
    
    return 0;
}
