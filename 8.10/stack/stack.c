#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include "stack.h"

void StackInit(stack *s, uint16_t sz  ){
    s->base=(char *)malloc(sz * sizeof( char ));//base分配总内存
    s->top=s->base;//top初始化为base 使栈顶和栈底重合
    s->size=sz;
}

bool StackIsFull(stack *s){
    return ((s->base - s->top) >= s->size);
}

bool StackPush(stack *s, void * value, uint32_t size ){
    if(StackIsFull(s))  return false;
    s->top -= size;
    memcpy(s->top, value, size);
    
    return true;
}

bool StackPop(stack *s, void * value, uint32_t size){
    if(s->top + size > s->base)  return false;
    memcpy(value, s->top, size);
    s->top += size;
    return true;
}

void StackFree(stack *s){
    free(s->base);
    free(s->top);
    s->base=NULL;
    s->top=NULL;
    return;
}