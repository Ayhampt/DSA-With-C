#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};
struct node* head = NULL;

void insertAtEnd(int value) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    newNode->link = NULL;
    if (head == NULL) {
        head = newNode;
    } else {
        struct node* ptr = head;
        while (ptr->link != NULL) {
            ptr = ptr->link;
        }
        ptr->link = newNode;
    }
}
void insertAtBeginning(int value) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    newNode->link = head;
    head = newNode;
}
void insertAtPosition(int value, int pos) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }
    newNode->data = value;
    newNode->link = NULL;
    if (pos == 1) {
        newNode->link = head;
        head = newNode;
        return;
    }
    struct node* ptr = head;
    int count = 1;
    while (count < pos - 1 && ptr != NULL) {
        ptr = ptr->link;
        count++;
    }
    if (ptr == NULL) {
        printf("Position out of range\n");
        free(newNode);
        return;
    }
    newNode->link = ptr->link;
    ptr->link = newNode;
}
void deleteAtBeginning() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    struct node* ptr = head;
    head = head->link;
    free(ptr);
}
void deleteAtEnd() {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->link == NULL) {
        free(head);
        head = NULL;
        return;
    }
    struct node* ptr = head;
    while (ptr->link->link != NULL) {
        ptr = ptr->link;
    }
    free(ptr->link);
    ptr->link = NULL;
}
void deleteAtPosition(int pos) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (pos == 1) {
        deleteAtBeginning();
        return;
    }
    struct node* ptr = head;
    int count = 1;
    while (count < pos - 1 && ptr != NULL) {
        ptr = ptr->link;
        count++;
    }if (ptr == NULL || ptr->link == NULL) {
        printf("Position out of range\n");
        return;
    }
    struct node* temp = ptr->link;
    ptr->link = temp->link;
    free(temp);
}
void Display() {
    struct node* ptr = head;
    if (head == NULL) {
        printf("The list is empty\n");
        return;
    }
    printf("The elements are: ");
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->link;
    }
    printf("\n");
}
int main() {
    int choice, value, pos;
    while (1) {
        printf("\n\nMenu:");
        printf("\n1. Insert at End");
        printf("\n2. Insert at Beginning");
        printf("\n3. Insert at Position");
        printf("\n4. Delete at Beginning");
        printf("\n5. Delete at End");
        printf("\n6. Delete at Position");
        printf("\n7. Display");
        printf("\n8. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert at end: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;
            case 2:
                printf("Enter value to insert at beginning: ");
                scanf("%d", &value);
                insertAtBeginning(value);
                break;
            case 3:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                printf("Enter position: ");
                scanf("%d", &pos);
                insertAtPosition(value, pos);
                break;
            case 4:
                deleteAtBeginning();
                break;
            case 5:
                deleteAtEnd();
                break;
            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                deleteAtPosition(pos);
                break;
            case 7:
                Display();
                break;
            case 8:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}


























