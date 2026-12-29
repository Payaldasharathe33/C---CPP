#include <stdio.h>

int main()
{
    int n = 15;
    int r = 1;
    int mid = (n / 2) + 1;  /* mid = 8 */

    while (r <= n)
    {
        int c = 1;

        while (c <= n)
        {
            if ( (r == 1 || r == mid || r == n || (c == n && r < mid) || (c == 1 && r > mid)))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }

            c++;
        }

        printf("\n");
        r++;
    }

    return 0;
}