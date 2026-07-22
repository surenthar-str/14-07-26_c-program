#include<stdio.h>
int main()
{
    int i,n,sum=0,temp=0;
    printf("Enter a number:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        temp=i*i;
        printf("%d\n",temp);
        sum=sum+temp;
    }
    printf("Sum=%d",sum);
    return 0;

}
