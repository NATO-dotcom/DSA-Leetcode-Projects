#include <stdio.h>
#include <stdbool.h>

#define MAXSIZE 1000

typedef struct {
    int data[MAXSIZE];
    int front, rear, size, capacity;
} MyCircularQueue;

// Initialize
MyCircularQueue* myCircularQueueCreate(int k) {
    MyCircularQueue* q = (MyCircularQueue*)malloc(sizeof(MyCircularQueue));
    q->capacity = k;
    q->size = 0;
    q->front = 0;
    q->rear = -1;
    return q;
}

// Enqueue
bool enQueue(MyCircularQueue* obj, int value) {
    if (obj->size == obj->capacity) return false;
    obj->rear = (obj->rear + 1) % obj->capacity;
    obj->data[obj->rear] = value;
    obj->size++;
    return true;
}

// Dequeue
bool deQueue(MyCircularQueue* obj) {
    if (obj->size == 0) return false;
    obj->front = (obj->front + 1) % obj->capacity;
    obj->size--;
    return true;
}

// Front
int Front(MyCircularQueue* obj) {
    if (obj->size == 0) return -1;
    return obj->data[obj->front];
}

// Rear
int Rear(MyCircularQueue* obj) {
    if (obj->size == 0) return -1;
    return obj->data[obj->rear];
}

// isEmpty
bool isEmpty(MyCircularQueue* obj) {
    return obj->size == 0;
}

// isFull
bool isFull(MyCircularQueue* obj) {
    return obj->size == obj->capacity;
}

// Free memory
void myCircularQueueFree(MyCircularQueue* obj) {
    free(obj);
}

// --- Test code ---
int main() {
    MyCircularQueue* q = myCircularQueueCreate(3);
    printf("%d\n", enQueue(q, 1)); // 1 (true)
    printf("%d\n", enQueue(q, 2)); // 1
    printf("%d\n", enQueue(q, 3)); // 1
    printf("%d\n", enQueue(q, 4)); // 0 (false)
    printf("%d\n", Rear(q));       // 3
    printf("%d\n", isFull(q));     // 1 (true)
    printf("%d\n", deQueue(q));    // 1
    printf("%d\n", enQueue(q, 4)); // 1
    printf("%d\n", Rear(q));       // 4
    myCircularQueueFree(q);
    return 0;
}