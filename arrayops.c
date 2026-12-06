#include<stdio.h>
#include<stdlib.h>
int arr[100];
int n;
void insert()
{
    int value,pos;
    
    printf("enter the number of elemnets");
    scanf("%d",&n);
    printf("Enter elements");
    for(int i=0;i<n;i++)
    {
    scanf("%d",&arr[i]);
    }
    printf("Enter the position to insert:");
    scanf("%d",&pos);
    printf("Enter the value to insert");
    scanf("%d",&value);
   
    

    
    for(int i=n;i>=pos;i--)
    {
    arr[i]=arr[i-1];
    
    }
    arr[pos-1]=value;
    n++;

    printf("After insertion array is");
    for(int i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
}

void delete_ele()
{ 
    int pos;
    int value;
    
    printf("Enter the position to delete");
    scanf("%d",&pos);
    

     

     value=arr[pos-1];
    for(int i=pos-1;i<n-1;i++)
    {
       
        arr[i]=arr[i+1];

    }

    n--;

printf("deleted element:%d",value);
}
void search()
{
    int value;
    int flag=0;
    printf("enter the element to search:");
    scanf("%d",&value);
    for(int i=0;i<n;i++)
    {
        if(arr[i]==value)
        {
            printf("Elment found at position:%d",i+1);
            flag=1;
            break;
        }
    }
       if(flag==0)
       {
        printf("Not found");
       }

}
void display()
{
    printf("Array elements are");
    for(int i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
}
void main()
{
    int choice;
    while(1)
    {
    printf("1.insert");
    printf("2.delete");
    printf("3.search");
    printf("4.display");
    printf("5.exit");
    printf("Enter the choice");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:
        insert();
        break;
        case 2:
        delete_ele();
        break;
        case 3:
        search();
        break;
        case 4:
        display();
        break;
        case 5:
        exit(0);
        break;
        default:printf("Enter invalid choice");
    }
}