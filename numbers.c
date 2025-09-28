#include<stdio.h>
void main(){
    int data[3][3] = {
        {1,2,3},
        {-1,0,4},
        {5,-6,0}
    };
    int i, j, pos = 0, neg = 0, zero = 0;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(data[i][j]>0){
                pos++;
            }
            else if(data[i][j]<0){
                neg++;
            }
            else{
                zero++;
            }
        }
        
    }
    printf("pos=%d, neg=%d, zero=%d\n", pos, neg, zero);
}