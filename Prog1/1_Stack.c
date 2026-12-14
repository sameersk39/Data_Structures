
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

// Push operation
void push()
{
    int item;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow!");
    }
    else
    {
        printf("\nEnter the element to push: ");
        scanf("%d", &item);

        top++;
        stack[top] = item;

        printf("\nElement pushed successfully.");
    }
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        printf("\nStack Underflow!");
    }
    else
    {
        printf("\nDeleted element is: %d", stack[top]);
        top--;
    }
}

// Display operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is Empty!");
    }
    else
    {
        printf("\nStack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n\n--- STACK OPERATIONS ---");
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting program...");

                printf("\n\nName: Mohammed Sameer S K");
                printf("\nUSN: 1BM26CS401\n");

                exit(0);

            default:
                printf("\nInvalid choice!");
        }
    }

    return 0;
}
