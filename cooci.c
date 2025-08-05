#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i, j, r, c;
    int *ptr;
    printf("\nEnter number of rows: ");
    scanf("%d", &r);
    printf("Enter number of columns: ");
    scanf("%d", &c);
    ptr = (int*) malloc(r * c * sizeof(int));
    if(ptr == NULL)
    {
        printf("\nOut of memory!");
        return 0;
    }
    printf("\nEnter the elements:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("Element [%d][%d]: ", i, j);
            scanf("%d", (ptr + i * c + j));  
        }
    }
    printf("\nThe matrix is:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", *(ptr + i * c + j));
        }
        printf("\n");
    }
    free(ptr);
    return 0;
}
