#include<stdio.h>
#include<math.h>
int main()
{
    int n1,n2,i,temp,rem,sum,digits;
    printf("Enter a two numbers:");
    scanf("%d%d",&n1,&n2);
    for(i=n1;i<=n2;i++)
    {
        temp=i;
        sum=0;
        digits=0;
        int t=i;
        while(t!=0)
        {
            digits++;
            t/=10;
        }
    while(temp!=0)
    {
        rem=temp%10;
        sum+=pow(rem,digits);
        temp/=10;
    }
    if(sum==i)
    {
        printf("%d\t",i);
    }
    }
    return 0;
}
