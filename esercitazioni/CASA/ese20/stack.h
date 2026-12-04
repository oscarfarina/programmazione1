#ifndef STACK_H
#define STACK_H

struct NodeS {
    char value;
    NodeS* next;
};

typedef NodeS *Stack;

bool init(Stack &stack);
bool push(Stack &stack, char value);
bool top(Stack &stack, char &value);
bool pop(Stack &stack, char &value);
void deinit(Stack &stack);

#endif