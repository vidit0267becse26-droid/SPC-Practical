// happy numbers in a range
#include <stdio.h>
int main()
{
    int L, R, n, digit, sum, count = 0;
    scanf("%d %d", &L, &R);
    for(int i = L; i <= R; i++)
    {
        n = i;
        while(n != 1 && n != 4)
        {
            sum = 0;
            while(n > 0)
            {
                digit = n % 10;
                sum = sum + digit * digit;
                n = n / 10;
            }
            n = sum;
        }
        if(n == 1)
        {
            if(count > 0)
                printf(" ");
            printf("%d", i);
            count++;
        }
    }
    if(count == 0)
        printf("-1");
    printf("\n");
    return 0;
}
