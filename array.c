// Online C compiler to run C program online
#include <stdio.h>
void main(){
    int marks[5],i;
    for(i=0;i<5;i++)//scanning elements
    {
        scanf("%d",&marks[i]);
    }
    for(i=0;i<5;i++)
    {
        printf("%d\n",marks[i]);
    }
}