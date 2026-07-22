#include<stdio.h>
#include<math.h>
int main()
{
    int n,i;
    float sum=0;
    printf("Enter a number:");
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        sum += 1.0/(i*i);;
    }
    printf("Sum=%4f",sum);
    return 0;
}

