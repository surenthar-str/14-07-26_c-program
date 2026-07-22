#include<stdio.h>
int factorial(int n){
int i,fact=1;
for(i=1;i<=n;i++)
    fact *=i;
return fact;
}
int main(){
int n,i;
float x,sum=1.0;
scanf("%df %d",&x,&n);
for(i=2;i<=n;i+=2){
    if((i/2)%2==1)
    sum -=(x*x)/factorial(i);
else
    sum +=(x*x)/factorial(i);
}
printf("Sum=%.4f",sum);
return 0;
}
