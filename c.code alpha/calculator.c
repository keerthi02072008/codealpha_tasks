#include<stdio.h>
int main()
{
    int i,a,b,c;
    printf("\n enter the values of a,b");
    scanf("%d %d",&a,&b);
    printf("\n enter 1.Addition \n 2.Subtraction \n 3.Multipilication \n 4.Division \n 5.Modulus");
    printf("\n enter your choice");

    scanf("%d",&i);
switch(i)
{
    case 1:c=a+b;
    printf("\n the Addition is %d",c);
    break;
    case 2:c=a-b;
    printf("\n the Substraction is %d",c);
    break;
    case 3:c=a*b;
    printf("\n the Multiplication is %d",c);
    break;
    case 4:c=a/b;
    printf("\n the Quotient is %d",c);
    break;
    case 5:c=a%b;
    printf("\n the Remainder is %d",c);
    break;
    default:printf("\n enter the correct choice");
}
return 0;
}
