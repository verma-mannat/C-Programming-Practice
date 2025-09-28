#include<stdio.h>
int main()
{
    int year=1947;
    int i;
    for(i=year;i>=2025;i++)
    if (year % 4 == 0 && year % 100 != 0)
    {
        i++;
    }
    else if (year % 400 == 0)
    {
    
        i++;
    }
    else
    {
        continue;
    }
    printf("%d",i);
    return 0;
}
