#include <stdio.h>
int main(){
    int a,c,d;
    char b;


    printf("Enter operator  ");
    scanf(" %c",&b);

    printf("Enter num1 and num2 ");
    scanf("%d  %d",&a, &c);
    



    if (b == '+' ){
        int d = a+c;
        printf("%d + %d = %d ",a, c,d);
    }else if (b == '-')
    {
        int d = a-c;
        printf("%d - %d = %d ",a, c,d);
    }else if (b == '*')
    {
        int d= a*c;
        printf("%d * %d = %d ",a, c,d);
    }else 
    {
        int  d = a/c;
        printf("%d / %d = %d ",a, c,d);
    }
    

    return 0;
}