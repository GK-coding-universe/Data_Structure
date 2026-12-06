#include <stdio.h>
#include <conio.h>

#define SIZE 10

int hashTable[SIZE];

void initialize()
{
    int i;

    for (i = 0; i < SIZE; i++)
    {
        hashTable[i] = -1;
    }
}

void insert(int key)
{
    int index, i;

    index = key % SIZE;

    for (i = 0; i < SIZE; i++)
    {
        if (hashTable[index] == -1)
        {
            hashTable[index] = key;
            return;
        }

        index = (index + 1) % SIZE;
    }

    printf("Hash Table is full!\n");
}

void display()
{
    int i;

    printf("\nHash Table:\n");

    for (i = 0; i < SIZE; i++)
    {
        if (hashTable[i] == -1)
            printf("Index %d : Empty\n", i);
        else
            printf("Index %d : %d\n", i, hashTable[i]);
    }
}

void main()
{
    int n, i, key;

    clrscr();

    initialize();

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &key);
        insert(key);
    }

    display();

    getch();
}

/* OUTPUT:
Enter number of elements: 6
Enter 6 elements:
23
43
13
27
37
17

Hash Table:

Index 0 : Empty
Index 1 : Empty
Index 2 : Empty
Index 3 : 23
Index 4 : 43
Index 5 : 13
Index 6 : Empty
Index 7 : 27
Index 8 : 37
Index 9 : 17
