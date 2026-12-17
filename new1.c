#include<stdio.h>
int main(){
float a, b, Addition, Substraction, Multiplication, Division ;

printf("\n enter a number of which you want to do multiplication of");
scanf("%f,%f,%f,%f",&a,&b);

Addition=a+b;
Substraction=a-b ;
Multiplication=a*b;
Division=a/b;

printf("multiplication %f\n",Multiplication);
printf("substraction %f\n",Substraction);
printf("Division %f\n",Division);
printf("Addition %f\n",Addition);

int flag=0;

while(flag==0){
int choice ;
    printf("enter your choice in between 1 to 5\n");
    scanf("%d", &choice);
switch(choice){
case 1:
{printf("\n you choose addition");
break;
}

case 2:
{printf("\n you choose substraction");
break;
}

case 3:
{printf("\n you choose muktiplication");
break;
}

case 4:
{printf("\n you choose division ");
break;
}

case 5:
{printf("\n Good bye");
break;
}
default:{
printf("\n invalid input");
break;}

}}}