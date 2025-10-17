#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node {
    char url[100];
    struct node *next;
    struct node *prev;
};

struct node *current = NULL;

struct node* createNode(char *url) {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    strcpy(newNode->url, url);
    newNode->prev = newNode->next = NULL;
    return newNode;
}
void visit(char *url) {
    struct node *newNode = createNode(url);

    if (current != NULL) {
        // Clear forward history
        struct node *temp = current->next;
        while (temp != NULL) {
            struct node *toRemove = temp;
            temp = temp->next;
            free(toRemove);
        }

        current->next = newNode;
        newNode->prev = current;
    }

    current = newNode;
}
void goBack() {
    if (current == NULL || current->prev == NULL) {
        printf("No pages to go back to.\n");
    } else {
        current = current->prev;
        printf("The page now is: %s\n", current->url);
    }
}
void goForward() {
    if (current == NULL || current->next == NULL) {
        printf("No next pages.\n");
    } else {
        current = current->next;
        printf("The page now is: %s\n", current->url);
    }
}
void display() {
    if (current == NULL) {
        printf("No pages to view.\n");
    } else {
        printf("The current page is: %s\n", current->url);
    }
}
void freeHistory() {

    while (current && current->prev != NULL) {
        current = current->prev;
    }


    struct node *temp;
    while (current != NULL) {
        temp = current;
        current = current->next;
        free(temp);
    }
}
int main() {
    int choice;
    char url[100];

    while (1) {
        printf("\nMenu:\n");
        printf("1. Visit new page\n");
        printf("2. Go back\n");
        printf("3. Go forward\n");
        printf("4. Display current page\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the URL to visit: ");
                scanf("%s", url);
                visit(url);
                break;
            case 2:
                goBack();
                break;
            case 3:
                goForward();
                break;
            case 4:
                display();
                break;
            case 5:
                printf("Exiting...\n");
                freeHistory();
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}
