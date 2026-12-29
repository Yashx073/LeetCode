/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* build(int* nums, int start, int end){
    if(end < start){
        return NULL;
    }

    int max_idx = start;
    int max_val = nums[start];

    for(int i = start+1; i <= end; i++){
        if(max_val < nums[i]){
            max_val = nums[i];
            max_idx = i;
        }
    }

    struct TreeNode* curr = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    curr->val = max_val;
    curr->left = build(nums, start, max_idx - 1);
    curr->right = build(nums, max_idx + 1, end);

    return curr;
}

struct TreeNode* constructMaximumBinaryTree(int* nums, int numsSize) {
    return build(nums, 0, numsSize - 1);
}