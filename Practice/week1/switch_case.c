#include <stdio.h>
#include <string.h>

int main()
{
    int choice;
    char title[100], author[100];
    printf("Library Menu:\n 1. Add Book\n 2. Remove Book\n 3. Search Book\n 4. Delete Book\n 5. Exit\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("Adding a book...\n");
        printf("Enter book title: ");
        scanf("%s", title);
        printf("Enter book author: ");
        scanf("%s", author);
        printf("Book '%s' by author '%s' added successfully.\n", title, author);
        break;
    case 2:
        printf("Removing a book...\n");
        printf("Enter book title to remove: ");
        scanf("%s", title);
        printf("Book '%s' removed successfully.\n", title);
        break;
    case 3:
        printf("Searching for a book...\n");
        printf("Enter book title to search: ");
        scanf("%s", title);
        printf("Book '%s' found.\n", title);
        break;
    case 4:
        printf("Deleting a book...\n");
        printf("Enter book title to delete: ");
        scanf("%s", title);
        printf("Book '%s' deleted successfully.\n", title);
        break;
    case 5:
        printf("Exiting...\n");
        break;
    default:
        printf("Invalid choice. Please try again.\n");
    }

    return 0;
}