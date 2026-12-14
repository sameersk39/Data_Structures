
#include <stdio.h>
#define MAX 100

int main()
{
    int ht[MAX], n, m, key;
    int i, j, index;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    if (m <= 0 || m > MAX)
    {
        printf("Invalid table size\n");
        return 0;
    }

    for (i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of employee records: ");
    scanf("%d", &n);

    if (n < 0 || n > m)
    {
        printf("Invalid number of records\n");
        return 0;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);

        if (key < 1000 || key > 9999)
        {
            printf("Invalid key\n");
            i--;
            continue;
        }

        index = key % m;

        for (j = 0; j < m; j++)
        {
            if (ht[index] == -1)
            {
                ht[index] = key;
                printf("Key %d inserted at address %02d\n",
                       key, index);
                break;
            }

            if (ht[index] == key)
            {
                printf("Duplicate key\n");
                break;
            }

            index = (index + 1) % m;
        }

        if (j == m)
            printf("Hash table is full\n");
    }

    printf("\nHash Table:\n");
    printf("Address\tKey\n");

    for (i = 0; i < m; i++)
    {
        if (ht[i] == -1)
            printf("%02d\t-\n", i);
        else
            printf("%02d\t%d\n", i, ht[i]);
    }

    printf("\nName: MOHAMMED SAMEER S K");
    printf("\nUSN: 1BM26CS401\n");

    return 0;
}
