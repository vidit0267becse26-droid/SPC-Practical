// the lamp corridor
#include <stdio.h>
int main()
{
    int n, i, j, state, count = 0;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        state = 0;
        for(j = 1; j <= i; j++)
        {
            if(i % j == 0)
            {
                state = 1 - state;
            }
        }
        if(state == 1)
        {
            printf("%d ", i);
            count++;
        }
    }
    printf("\n%d", count);
    return 0;
}
