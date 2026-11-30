
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void create() {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL) {
            head = newnode;
        }
        else {
            temp = head;

            while(temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

void delete_duplicate() {
    struct node *temp, *current, *prev;

    temp = head;

    while(temp != NULL) {
        prev = temp;
        current = temp->next;

        while(current != NULL) {
            if(temp->data == current->data) {
                prev->next = current->next;
                free(current);
                current = prev->next;
            }
            else {
                prev = current;
                current = current->next;
            }
        }

        temp = temp->next;
    }

    printf("Duplicate elements deleted\n");
}

void display() {
    struct node *temp;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    temp = head;

    printf("Linked List: ");

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    int ch;

    while(1) {
        printf("\n1. Create");
        printf("\n2. Delete Duplicate");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                create();
                break;

            case 2:
                delete_duplicate();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
