#include<stdio.h>
int main()
{
    int i;
    do
    {
    printf("Cash owed: ");
    scanf("%d",&i);
    }while(i<1);

    int a = i/25;
    int b = i%25;

    int c = b/10;
    int d = b%10;

    int e = d/5;
    int f = d%5;

    int g = f/1;

    int sum = a+c+e+g;

    printf("%d\n",sum);

    return 0;
}
