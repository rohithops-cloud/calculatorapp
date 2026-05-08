#include <stdio.h>

int main(){
    int num1, num2;
    char op;

    printf("enter num1 :");
    scanf("%d",&num1);

    printf("enter num2:");
    scanf("%d",&num2);

    printf("enter operator:");
    scanf(" %c",&op);

    if(op == '+'){
        printf("sum : %d\n",num1+num2);
    }
    else if(op == '-'){
        printf("diff : %d\n",num1-num2);
    }
    else if(op == '*'){
        printf("product : %d\n",num1*num2);
    }
    else if(op == '/'){
        if(num2 == 0){
            printf("Error: Division by zero!\n");
        }
        else{
            printf("quotient : %d\n",num1/num2);
        }
    }
    else{
        printf("Invalid operator!\n");
        printf("Please choose a valid operation (+, -, *, /)\n");
    }
    return 0;


} 
