#include <stdio.h>

int main()
{
    int HT[100];
    int m, n, key;
    int i, address, j;

    printf("Enter size of Hash Table: ");
    scanf("%d", &m);

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (m <= 0 || m > 100 || n < 0 || n > m)
    {
        printf("Invalid input!\n");
        return 0;
    }

    for (i = 0; i < m; i++)
    {
        HT[i] = -1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit employee key: ");
        scanf("%d", &key);

        address = key % m;

        for (j = 0; j < m; j++)
        {
            int index = (address + j) % m;

            if (HT[index] == -1)
            {
                HT[index] = key;
                break;
            }
        }
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (HT[i] == -1)
            printf("%02d\tEmpty\n", i);
        else
            printf("%02d\t%d\n", i, HT[i]);
    }

    return 0;
}




