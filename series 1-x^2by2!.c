#include<stdio.h>
#include<math.h>
int main()
{
    int n,i;
    float x,sum=0;
    printf("Enter a number:");
    scanf("%df %d",&x, &n);
    for(i=0;i<=n;i++)
    {
        sum += pow(x,i);
    }
    printf("Sum=%2f",sum);
    return 0;
}
