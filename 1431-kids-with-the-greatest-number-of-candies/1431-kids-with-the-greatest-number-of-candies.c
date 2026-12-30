bool* kidsWithCandies(int* candies, int candiesSize, int extraCandies, int* returnSize) {
    int max = candies[0];

    for(int i = 1; i < candiesSize; i++){
        max = (max < candies[i]) ? candies[i] : max;
    }

    bool* res = (bool *)malloc(candiesSize * sizeof(bool));

    for(int  i = 0; i < candiesSize; i++){
        if(candies[i] + extraCandies >= max){
            res[i] = true;
        }
        else{
            res[i] = false;
        }
    }
    *returnSize = candiesSize;
    return res;
}