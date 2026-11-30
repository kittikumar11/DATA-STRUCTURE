
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head1 = NULL, *head2 = NULL;

void create(struct node **head) {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(*head == NULL) {
            *head = newnode;
        }
        else {
            temp = *head;

            while(temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

void display(struct node *head) {
    struct node *temp = head;

    if(head == NULL) {
        printf("List is empty\n");
        return;
    }

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort() {
    struct node *i, *j;
    int temp;

    if(head1 == NULL) {
        printf("List is empty\n");
        return;
    }

    for(i = head1; i->next != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("List sorted successfully\n");
}

void reverse() {
    struct node *prev = NULL;
    struct node *current = head1;
    struct node *next;

    while(current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head1 = prev;

    printf("List reversed successfully\n");
}

void concatenate() {
    struct node *temp;

    if(head2 == NULL) {
        printf("Second list is empty\n");
        return;
    }

    if(head1 == NULL) {
        head1 = head2;
    }
    else {
        temp = head1;

        while(temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = head2;
    }

    head2 = NULL;

    printf("Lists concatenated successfully\n");
}

int main() {
    int ch;

    while(1) {
        printf("\n1. Create First List");
        printf("\n2. Create Second List");
        printf("\n3. Sort First List");
        printf("\n4. Reverse First List");
        printf("\n5. Concatenate Lists");
        printf("\n6. Display First List");
        printf("\n7. Display Second List");
        printf("\n8. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                create(&head1);
                break;

            case 2:
                create(&head2);
                break;

            case 3:
                sort();
                break;

            case 4:
                reverse();
                break;

            case 5:
                concatenate();
                break;

            case 6:
                display(head1);
                break;

            case 7:
                display(head2);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
