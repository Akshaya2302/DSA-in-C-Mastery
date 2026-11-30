#include <stdio.h>
#include <stdlib.h>

// 1. Define the Node
struct Node {
    int data;           // The value
    struct Node *next;  // The pointer to the next node
};

int main() {
    // 2. Allocate 3 independent nodes in RAM (Heap) using malloc
    struct Node *first  = (struct Node *)malloc(sizeof(struct Node));
    struct Node *second = (struct Node *)malloc(sizeof(struct Node));
    struct Node *third  = (struct Node *)malloc(sizeof(struct Node));

    // 3. Put values inside each node
    first->data = 10;
    second->data = 20;
    third->data = 30;

    // 4. Hook them together! (Create the links)
    first->next  = second; // 10 points to 20
    second->next = third;  // 20 points to 30
    third->next  = NULL;   // 30 is the last stop!

    // 5. Traverse the list from start (head) to end
    struct Node *temp = first;
    printf("My First Linked List:\n");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next; // Move to the next node!
    }
    printf("NULL\n");

    return 0;
}
