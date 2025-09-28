#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter any digit: ");
    scanf("%d", &n);
    int sum=0;
    for(i=0;i<=n;i++)
    {
        sum=sum+i;
        printf("%d",sum);
    }
    return 0;
}