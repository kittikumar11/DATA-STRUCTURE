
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

void display() {
    struct node *temp;

    temp = head;

    printf("Linked List: ");

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void palindrome() {
    struct node *temp;
    int a[100], i = 0, j, flag = 1;

    temp = head;

    while(temp != NULL) {
        a[i] = temp->data;
        i++;
        temp = temp->next;
    }

    for(j = 0; j < i/2; j++) {
        if(a[j] != a[i-j-1]) {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Linked List is Palindrome\n");
    else
        printf("Linked List is Not Palindrome\n");
}

int main() {
    int ch;

    while(1) {
        printf("\n1. Create");
        printf("\n2. Display");
        printf("\n3. Check Palindrome");
        printf("\n4. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch(ch) {
            case 1:
                create();
                break;

            case 2:
                display();
                break;

            case 3:
                palindrome();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
