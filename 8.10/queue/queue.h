#ifndef __QUEUE_H__
#define __QUEUE_H__

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>

#define QueueNum 20
//定义队的结构体
typedef struct Queue{

    int data[QueueNum];
    int front;//标志位
    int rear;//标志位

}queue;

void QueueInit(queue * q);
bool QueueIsEmpty(queue * q);
bool QueueIsFull(queue * q);
bool EnQueue(queue * q, int value);
bool DeQueue(queue * q, int * value);

#endif
