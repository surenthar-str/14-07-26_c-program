#include<stdio.h>
int main()
{
    int n,i;
    int term =0, sum=0;
    printf("Enter a term:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        term = term * 10 + 9;
        printf("%d\n",term);
        sum += term;

    }
    printf("Sum = %d",sum);
    return 0;
}
