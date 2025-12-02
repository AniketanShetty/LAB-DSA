#include <stdio.h>
#include <stdlib.h>

// Define node structure (From your code)
struct NODE {
    int info;
    struct NODE *next;
};

// --- Functions Provided by You ---

// Function to insert at the front
struct NODE* insertFront(struct NODE* first) {
    struct NODE* temp = (struct NODE*)malloc(sizeof(struct NODE));
    if (temp == NULL) {
        printf("Insufficient memory\n");
        return first;
    }
    printf("Enter element to be inserted at front: ");
    scanf("%d", &temp->info);
    temp->next = first;
    first = temp;
    return first;
}

// Function to insert at the rear
struct NODE* insertRear(struct NODE* first) {
    struct NODE* temp = (struct NODE*)malloc(sizeof(struct NODE));
    if (temp == NULL) {
        printf("Insufficient memory\n");
        return first;
    }
    printf("Enter element to be inserted at rear: ");
    scanf("%d", &temp->info);
    temp->next = NULL;

    if (first == NULL) {
        first = temp;
    } else {
        struct NODE* cur = first;
        while (cur->next != NULL) {
            cur = cur->next;
        }
        cur->next = temp;
    }
    return first;
}

// Function to display the list
void display(struct NODE* first) {
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }
    struct NODE* cur = first;
    printf("\nLinked List: ");
    while (cur != NULL) {
        printf("%d -> ", cur->info);
        cur = cur->next;
    }
    printf("NULL\n");
}

// --- New Functions Added to Complete the Requirements ---

// Function to delete from the front
struct NODE* deleteFront(struct NODE* first) {
    if (first == NULL) {
        printf("List is empty, cannot delete.\n");
        return NULL;
    }
    struct NODE* temp = first;
    first = first->next; // Move head to the next node
    printf("Deleted element: %d\n", temp->info);
    free(temp); // Free memory
    return first;
}

// Function to delete from the rear
struct NODE* deleteRear(struct NODE* first) {
    if (first == NULL) {
        printf("List is empty, cannot delete.\n");
        return NULL;
    }

    // Only one node in the list
    if (first->next == NULL) {
        printf("Deleted element: %d\n", first->info);
        free(first);
        return NULL;
    }

    // Traverse to the second to last node
    struct NODE* cur = first;
    while (cur->next->next != NULL) {
        cur = cur->next;
    }

    printf("Deleted element: %d\n", cur->next->info);
    free(cur->next); // Free the last node
    cur->next = NULL; // Set the new last node's next to NULL
    return first;
}

// Function to insert at a specific position
struct NODE* insertAtPos(struct NODE* first) {
    int pos, i;
    printf("Enter position to insert: ");
    scanf("%d", &pos);

    if (pos == 1) {
        return insertFront(first);
    }

    struct NODE* temp = (struct NODE*)malloc(sizeof(struct NODE));
    if (temp == NULL) {
        printf("Insufficient memory\n");
        return first;
    }
    printf("Enter element to be inserted at position %d: ", pos);
    scanf("%d", &temp->info);

    struct NODE* cur = first;
    // Traverse to the node BEFORE the desired position
    for (i = 1; i < pos - 1; i++) {
        if (cur == NULL) {
            printf("Invalid position!\n");
            free(temp);
            return first;
        }
        cur = cur->next;
    }

    if (cur == NULL) {
        printf("Invalid position!\n");
        free(temp);
    } else {
        temp->next = cur->next;
        cur->next = temp;
    }
    return first;
}

// Function to delete at a specific position
struct NODE* deleteAtPos(struct NODE* first) {
    int pos, i;
    if (first == NULL) {
        printf("List is empty.\n");
        return NULL;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos == 1) {
        return deleteFront(first);
    }

    struct NODE* cur = first;
    struct NODE* prev = NULL;

    // Traverse to the node at position
    for (i = 1; i < pos; i++) {
        prev = cur;
        cur = cur->next;
        if (cur == NULL) {
            printf("Invalid position!\n");
            return first;
        }
    }

    prev->next = cur->next;
    printf("Deleted element: %d\n", cur->info);
    free(cur);

    return first;
}

// --- Main Function ---

int main() {
    struct NODE* first = NULL;
    int choice;

    while (1) {
        printf("\n--- Linked List Operations ---\n");
        printf("1. Insert Front\n");
        printf("2. Insert Rear\n");
        printf("3. Insert At Position\n");
        printf("4. Delete Front\n");
        printf("5. Delete Rear\n");
        printf("6. Delete At Position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                first = insertFront(first);
                break;
            case 2:
                first = insertRear(first);
                break;
            case 3:
                first = insertAtPos(first);
                break;
            case 4:
                first = deleteFront(first);
                break;
            case 5:
                first = deleteRear(first);
                break;
            case 6:
                first = deleteAtPos(first);
                break;
            case 7:
                display(first);
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
