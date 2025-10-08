#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Node {
    char url[50];
    struct Node* next;
};

struct Node* top = NULL;

void push(char* url) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    strcpy(newNode->url, url);
    newNode->next = top;
    top = newNode;
}

void pop() {
    if (!top) {
        printf("No history\n");
        return;
    }
    printf("Back from %s\n", top->url);
    struct Node* tmp = top;
    top = top->next;
    free(tmp);
}

void display() {
    if (!top) {
        printf("History is empty\n");
        return;
    }
    struct Node* cur = top;
    printf("History: ");
    while (cur) {
        printf("%s ", cur->url);
        cur = cur->next;
    }
    printf("\n");
}

int main() {
    push("A.com");
    push("B.com");
    display();

    pop();
    display();

    pop();
    pop();

    return 0;
}
