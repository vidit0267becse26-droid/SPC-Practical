// Pyramid Patterns
//         *
//       * *
//     * * *
//   * * * *
// * * * * *
#include<stdio.h>

int main(){
    int i,j,k;
    scanf("%d", &i);
    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            printf(" ");
            for(k=1;k<=i;k++){
                printf("*");
            }
        }
        printf("\n");
    }
    return 0;
}
