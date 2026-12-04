#include "stack.h"
#include <iostream>

bool isEmpty(Stack &stack) {
    return stack == NULL;
}

bool init(Stack &stack) {
    stack = NULL;
    return true;
}

bool top(Stack &stack, char &n) {
    bool result;
    if (isEmpty(stack)) {
        result = false;
    }
    else {
        n = stack->value;
        result = true;
    }
    return result;
}

bool push(Stack &stack, char n) {
    NodeS * newNode = new NodeS{n,stack};
    stack = newNode;
    return true;
}

bool pop(Stack &stack, char &value) {
    bool result;
    if (isEmpty(stack)) {
        result = false;
    }else {
        NodeS *topNode = stack;
        value = topNode->value;
        stack = stack->next;
        delete topNode;
        result = true;
    }
    return result;
}

void deinit(Stack &stack) {
    char tmp;
    while (pop(stack,tmp));
    stack = NULL;
}

