#ifndef QUEUE_H
#define QUEUE_H

struct Node {
    char value;
    Node* next;
};

struct Queue {
    Node * front;
    Node * back;
};

typedef Queue *queue;

bool init(Queue &queue);
bool deinit(Queue &queue);
bool enqueue(Queue &queue, char value);
bool dequeue(Queue &queue, char &value);
bool first(Queue &queue, char &value);

#endif