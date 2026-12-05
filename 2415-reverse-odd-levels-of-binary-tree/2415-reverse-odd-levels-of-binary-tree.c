/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
void swap(int* a, int* b){
    *a = *a + *b;
    *b = *a - *b;
    *a = *a - *b;
}

void change(struct TreeNode* left, struct TreeNode* right, int l){
    if(!left || ! right){
        return;
    }
    if(l & 1){
        swap(&left->val, &right->val);
    }
    change(left->left, right->right, l+1);
    change(left->right, right->left, l+1);
}

struct TreeNode* reverseOddLevels(struct TreeNode* root) {
    change(root->left, root->right, 1);
    return root;
}