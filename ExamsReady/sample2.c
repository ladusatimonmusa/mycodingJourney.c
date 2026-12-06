 
#include <stdio.h>

int main()
{
    int books[100];
    int n, i, search;
    int found = 0;

    // Step 1: Enter total number of books
    printf("Enter the total number of books: ");
    scanf("%d", &n);

    // Step 2: Validate array size
    if(n <= 0 || n > 100)
    {
        printf("Invalid number of books!\n");
        return 0;
    }

    // Step 3: Enter book IDs
    for(i = 0; i < n; i++)
    {
        printf("Enter Book ID %d: ", i + 1);
        scanf("%d", &books[i]);
    }

    // Step 4: Enter the ID to search
    printf("\nEnter Book ID to search: ");
    scanf("%d", &search);

    // Step 5: Search for the book
    for(i = 0; i < n; i++)
    {
        if(books[i] == search)
        {
            printf("Book found at position %d\n", i + 1);
            found = 1;
        }
    }

    // Step 6: Display message if not found
    if(found == 0)
    {
        printf("Book ID %d is not on the shelf.\n", search);
    }

    return 0;
}

