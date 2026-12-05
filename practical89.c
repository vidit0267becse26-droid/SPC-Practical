// 1
// 01
// 101
// 0101
// 10101
#include<stdio.h>

int main(){
    int i,j,n=5;
    scanf("%d", &i);
    for(i=1; i<=n; i++){
        for(j=1; j<=i; j++){
            if((i+j)%2==0){
                printf("1");
            } else {
                printf("0");
            }
        }
        printf("\n");
    }
    return 0;
}




