#include<stdio.h>
#include<math.h>
int main()
{
  float num1,num2,result;
  int op,stop=1,num3,num4,result1;
  while(stop)
  {
    printf("choose the operation you want to use:\n");
    printf("1.add \n2.subtract \n3.multiply \n4.divide \n5.modulus \n6.power \n7.square root \n");
    scanf("%d",&op);
    if(op==7)
    {
      printf("enter the number: \n");
      scanf("%f",&num1);
      
    }
    else if(op==5)
    {
      printf("enter the 1st number:\n");
      scanf("%d",&num3);
      printf("enter the 2nd number:\n");
      scanf("%d",&num4);
      
    }
    else
    {
    printf("enter the 1st number:\n");
    scanf("%f",&num1);
    printf("enter the 2nd number:\n");
    scanf("%f",&num2);
    
    }
    switch(op)
    {
      case 1:
        result=num1+num2;
        printf("Result: %.2f\n",result);
        break;
      case 2:
        result=num1-num2;
        printf("Result: %.2f\n",result);
        break;
      case 3:
        result=num1*num2;
        printf("Result: %.2f\n",result);
        break;
      case 4:
        if(num2==0)
        {
          printf("division by zero is invalid.\n");
        }
        else
        {
        result=num1/num2;
        printf("Result: %.2f\n",result);
        }
        break;
      case 5:
      if(num4==0)
      {
        printf("invalid input.\n");
        break;
      }
      else
      {
        result1=num3%num4;
        printf("Result: %d\n",result1);
        break;
      }
      case 6:
        result=pow(num1,num2);
        printf("Result: %.2f\n",result);
        break;
      case 7:
        result=sqrt(num1);
        printf("Result: %.2f\n",result);
        break;
      default:
        printf("the input was invalid.\n");
    }
    printf("press '1' to continue and '0' to stop: \n");
    scanf("%d",&stop);
  }
  return 0;
}
