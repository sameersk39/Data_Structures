
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head1 = NULL, *head2 = NULL;

struct node *create()
{
    struct node *newnode, *head = NULL, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL)
            head = temp = newnode;
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    return head;
}

void sort()
{
    struct node *i, *j;
    int temp;

    for (i = head1; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            if (i->data > j->data)
            {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("List sorted successfully\n");
}

void reverse()
{
    struct node *prev = NULL, *current = head1, *next;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head1 = prev;

    printf("List reversed successfully\n");
}

void concatenate()
{
    struct node *temp;

    if (head1 == NULL)
        head1 = head2;
    else
    {
        temp = head1;

        while (temp->next != NULL)
            temp = temp->next;

        temp->next = head2;
    }

    head2 = NULL;

    printf("Lists concatenated successfully\n");
}

void display(struct node *head)
{
    struct node *temp = head;

    if (temp == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n1.Create First List");
        printf("\n2.Create Second List");
        printf("\n3.Sort List");
        printf("\n4.Reverse List");
        printf("\n5.Concatenate Lists");
        printf("\n6.Display List");
        printf("\n7.Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                head1 = create();
                break;

            case 2:
                head2 = create();
                break;

            case 3:
                if (head1 == NULL)
                    printf("List is empty\n");
                else
                    sort();
                break;

            case 4:
                if (head1 == NULL)
                    printf("List is empty\n");
                else
                    reverse();
                break;

            case 5:
                concatenate();
                break;

            case 6:
                display(head1);
                break;

            case 7:
                printf("\nName: MOHAMMED SAMEER S K");
                printf("\nUSN: 1BM26CS401\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
