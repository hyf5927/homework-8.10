#ifndef __STACK_H__
#define __STACK_H__

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>

typedef struct Stack
{
    char * top;// 栈顶
    char * base;//栈底
    uint16_t size;
}stack;

void StackInit(stack *s, uint16_t sz  );
bool StackIsFull(stack *s);
bool StackPush(stack *s, void * value, uint32_t size );
bool StackPop(stack *s, void * value, uint32_t size);
void StackFree(stack *s);


#endif