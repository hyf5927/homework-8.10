#include "queue.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>

queue q;
int ans=0;

int main(){

    QueueInit(&q);

    int i;
    for(i=0; i<10; i++){
         EnQueue(&q, i);
    }

    DeQueue(&q, &ans);
    printf("出队结果是%d ",ans);

    DeQueue(&q, &ans);
    printf("%d ",ans);

    DeQueue(&q, &ans);
    printf("%d ",ans);
   
    return 0;
}