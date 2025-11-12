#include <stdio.h>
#define SIZE 10

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int val) {
    if (rear == SIZE - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = val;
}

int dequeue() {
    if (front == -1 || front > rear) return -1;
    return queue[front++];
}

void reverseFirstK(int k) {
    int stack[SIZE], top = -1;
    for (int i = 0; i < k; i++)
        stack[++top] = dequeue();

    while (top != -1)
        enqueue(stack[top--]);
}

void display() {
    for (int i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main() {
    for (int i = 1; i <= 6; i++) enqueue(i);
    printf("Original Queue: ");
    display();
    reverseFirstK(3);
    printf("After Reversing first 3 elements: ");
    display();
    return 0;
}
