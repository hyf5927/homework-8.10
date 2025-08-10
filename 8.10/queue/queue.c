#include "queue.h"

//初始化队的参数包括标志位front,rear和元素
void QueueInit(queue * q){
    q->front=0;
    q->rear=0;
    for(int i=0; i<QueueNum; i++){
        q->data[i]=0;
    }
}

//判断是否为空
bool QueueIsEmpty(queue * q){

    return (q->front==q->rear);
}

//判断队是否满了
bool QueueIsFull(queue * q){
    
    return (((q->rear+1) % QueueNum)==q->front);
}

//入队
bool EnQueue(queue * q, int value){
    if (QueueIsFull(q))  return false;

    q->data[q->rear] = value;
    q->rear = (q->rear+1) % QueueNum;
    return true;
}

//出队
bool DeQueue(queue * q, int *value){
     if (QueueIsEmpty(q))  return false;

    *value = q->data[q->front];
    q->front = (q->front+1) % QueueNum;
    return true;
}