


typedef struct {
    int max;
    int top;
    int* arr;
} CustomStack;


CustomStack* customStackCreate(int maxSize) {
    CustomStack* stack = malloc(sizeof(CustomStack));
    stack->arr = malloc(maxSize * sizeof(int));
    stack->top = 0;
    stack->max = maxSize;
    return stack;
}

void customStackPush(CustomStack* obj, int x) {
    if(obj->top < obj->max){
        obj->arr[obj->top] = x;
        obj->top++;
    }
}

int customStackPop(CustomStack* obj) {
    if(obj->top < 1){
        return -1;
    }
    int x = obj->arr[obj->top-1];
    obj->top--;
    return x;
}

void customStackIncrement(CustomStack* obj, int k, int val) {
    for(int i = 0; i < k && i < obj->top; i++){
        obj->arr[i] += val;
    }
}

void customStackFree(CustomStack* obj) {
    free(obj->arr);
    free(obj);
}

/**
 * Your CustomStack struct will be instantiated and called as such:
 * CustomStack* obj = customStackCreate(maxSize);
 * customStackPush(obj, x);
 
 * int param_2 = customStackPop(obj);
 
 * customStackIncrement(obj, k, val);
 
 * customStackFree(obj);
*/