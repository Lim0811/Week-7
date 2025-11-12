#include <stdio.h>
#define SIZE 5

struct item {
    int data, priority;
} pq[SIZE];

int count = 0;

void enqueue(int data, int priority) {
    if (count == SIZE)
        printf("Overflow\n");
    else {
        pq[count].data = data;
        pq[count].priority = priority;
        count++;
    }
}

void dequeue() {
    if (count == 0)
        printf("Underflow\n");
    else {
        int highest = 0;
        for (int i = 1; i < count; i++)
            if (pq[i].priority < pq[highest].priority)
                highest = i;

        printf("Deleted: %d (Priority %d)\n", pq[highest].data, pq[highest].priority);
        for (int i = highest; i < count - 1; i++)
            pq[i] = pq[i + 1];
        count--;
    }
}

void display() {
    if (count == 0)
        printf("Empty\n");
    else {
        for (int i = 0; i < count; i++)
            printf("%d(%d) ", pq[i].data, pq[i].priority);
        printf("\n");
    }
}

int main() {
    enqueue(10, 2);
    enqueue(20, 1);
    enqueue(30, 3);
    display();
    dequeue();
    display();
    return 0;
}
