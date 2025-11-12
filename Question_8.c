#include <stdio.h>
#define SIZE 10

int queue[SIZE];
int front = -1, rear = -1;

void enqueue(int val) {
    if (rear == SIZE - 1) return;
    if (front == -1) front = 0;
    queue[++rear] = val;
}

int isPalindrome() {
    for (int i = front, j = rear; i < j; i++, j--)
        if (queue[i] != queue[j])
            return 0;
    return 1;
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(2);
    enqueue(1);
    if (isPalindrome())
        printf("Queue is Palindrome\n");
    else
        printf("Queue is Not Palindrome\n");
    return 0;
}
