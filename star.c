#include<stdio.h>
int main()
{
    int rows=5;
    int i=0;
    int j;
    while(i<=rows)
    {
        i++;
        while(j<=i)
        {
            j++;
            printf("*");
        }
        printf("\n");
    }
    return 0;
}