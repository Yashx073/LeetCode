int maxArea(int* height, int heightSize) {
    int i = 0;
    int j = heightSize - 1;
    int curr = 0;
    int max = 0;

    while(i < j){
        int min = (height[i] >= height[j]) ? height[j] : height[i];
        curr = min * (abs(i-j));
        max = (max < curr) ? curr : max;
        if(height[i] == min){
            i++;
        }
        else{
            j--;
        }
    }
    return max;
}