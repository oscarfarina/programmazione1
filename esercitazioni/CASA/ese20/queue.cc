#include <iostream> 
#include "Queue.h"

bool isEmpty(Queue &queue) {
    return queue.front == NULL;
}

bool init(Queue &queue){
    queue.front = NULL;
    queue.back = NULL;
    return true;
}

bool deinit(Queue &queue){
    char value;
    while (dequeue(queue, value));
    return true;
}

bool enqueue(Queue &queue, char value){
    Node * newNode = new Node{value, NULL};
    if(isEmpty(queue)){
        queue.front = newNode;
        queue.back = newNode;
    }else{
        queue.back->next = newNode;
        queue.back = newNode;
    }
    return true;
}

bool dequeue(Queue &queue, char &value){
    if (isEmpty(queue)) {
        return false;
    }else {
        Node *oldNode = queue.front;
        value = oldNode->value;
        queue.front = queue.front->next;

        if(queue.front == NULL){
            queue.back = NULL;
        }
        delete oldNode;
        return true;
    }
}

bool first(Queue &queue, char &value){
    if (isEmpty(queue)) {
        return false;
    }
    else {
        value = queue.front->value;
        return true;
    }
}