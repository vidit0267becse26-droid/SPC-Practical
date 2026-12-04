// Zigzag Number Triangle
#include <stdio.h>
int main()
{
    int n, i, j, num = 1;
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        int start = num;
        num = num + i;
        if(i % 2 == 1)
        {
            for(j = start; j < num; j++)
            {
                printf("%d", j);
                if(j < num - 1)
                    printf(" ");
            }
        }
        else
        {
            for(j = num - 1; j >= start; j--)
            {
                printf("%d", j);
                if(j > start)
                    printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}
