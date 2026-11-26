#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;
};

int findMax(Node* root) {

    if (root == NULL)
        return -999999;

    int a = findMax(root->left);
    int b = findMax(root->right);

    int ans = root->data;

    if (a > ans)
        ans = a;

    if (b > ans)
        ans = b;

    return ans;
}