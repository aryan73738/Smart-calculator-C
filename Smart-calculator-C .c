#include<stdio.h>
#include<math.h>
int main(){
float a,b;
char ch;
printf("Welcome to SMART CALCULATOR\n");
printf("Enter a operation ex-(a+b)(a^b): ");
scanf("%f %c %f",&a,&ch,&b);
switch(ch){
case '+' :printf("addition=%.2f",a+b);
break;
case '-' :printf("subtraction=%.2f",a-b);
break;
case'*' :printf("multiplication=%.2f",a*b);
break;
case '/':
    if(b != 0)
        printf("division=%.2f", a/b);
    else
        printf("Cannot divide by zero!");
    break;
case'^' :printf("power=%.2f",pow(a,b));
break;
default: printf("Enter a valid operation");
}
return 0;
}