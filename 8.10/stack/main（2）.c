#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>
#include <string.h>
#include <stdbool.h>
#include "stack.h"

int main(void){
    stack s;
    StackInit(&s, 50);
    float val1=250.25;
    uint16_t val2=250;
    uint16_t result1=0;
    float result2=0;
    StackPush(&s, &val1, sizeof(float));
    StackPush(&s, &val2, sizeof(uint16_t));

    StackPop(&s, &result1, sizeof(uint16_t));
    printf("%hu\n", result1);

    StackPop(&s, &result2, sizeof(float));
    printf("%.2f", result2);

    StackFree(&s);

    return 1;
}