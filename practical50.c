// Prime numbers in range 1 to N
#include<stdio.h>
int isprime(int n){
    if(n <= 1) return 0;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0) return 0;
    }
    return 1;
}
int main(){
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        if(isprime(i)){
            printf("%d ", i);
        }
    }
    return 0;
}
