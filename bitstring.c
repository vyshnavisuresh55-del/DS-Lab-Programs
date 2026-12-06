
#include <stdio.h>

int u[100], a[100], b[100], c[100];
int n;

void input()
{
    int i, j, x, s;
    for(i = 0; i < 100; i++)
    {
        a[i] = 0;
        b[i] = 0;
    }

    printf("Enter size of universal set: ");
    scanf("%d", &n);

    printf("Enter universal set elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &u[i]);
    }

    printf("Enter size of first set: ");
    scanf("%d", &s);

    printf("Enter first set elements: ");
    for(i = 0; i < s; i++)
    {
        scanf("%d", &x);

        for(j = 0; j < n; j++)
        {
            if(u[j] == x)
                a[j] = 1;
        }
    }

    printf("Enter size of second set: ");
    scanf("%d", &s);

    printf("Enter second set elements: ");
    for(i = 0; i < s; i++)
    {
        scanf("%d", &x);

        for(j = 0; j < n; j++)
        {
            if(u[j] == x)
                b[j] = 1;
        }
    }
}

void output(int c[])
{
    int i;

    printf("\nSet is: { ");

    for(i = 0; i < n; i++)
    {
        if(c[i] == 1)
            printf("%d ", u[i]);
    }

    printf("}");
}

void setunion()
{
    int i;

    for(i = 0; i < n; i++)
    {
        c[i] = a[i] || b[i];
    }

    output(c);
}

void intersection()
{
    int i;

    for(i = 0; i < n; i++)
    {
        c[i] = a[i] && b[i];
    }

    output(c);
}

void difference()
{
    int i;

    for(i = 0; i < n; i++)
    {
        c[i] = a[i] && !b[i];
    }

    output(c);
}

int main()
{
    int ch, wish;

    do
    {
        printf("\n\n1.Input");
        printf("\n2.Union");
        printf("\n3.Intersection");
        printf("\n4.Difference");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1:
                input();
                break;

            case 2:
                setunion();
                break;

            case 3:
                intersection();
                break;

            case 4:
                difference();
                break;

            default:
                printf("Invalid choice");
        }

        printf("\nDo you wish to continue? (1/0): ");
        scanf("%d", &wish);

    } while(wish == 1);

    return 0;
}
