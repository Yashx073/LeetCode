bool isCon(char a, char b){
    int diff = a - b;
    if(diff < 0){
        diff = -diff;
    }
    return diff == 1 || diff == 25;
}

char* resultingString(char* s) {
    int n = strlen(s);
    char* stack = (char *)malloc((n+1) * sizeof(char));
    if(!stack){
        return NULL;
    }
    int top = 0;
    for(int i = 0; s[i] != '\0'; i++){
        if(top > 0 && isCon(stack[top-1], s[i])){
            top--;
        }
        else{
            stack[top++] = s[i];
        }
    }
    stack[top] = '\0';
    return stack;
}