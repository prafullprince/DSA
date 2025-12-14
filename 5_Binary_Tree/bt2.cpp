#include<iostream>
#include<vector>
using namespace std;

// class -> bluePrint
class TreeNode {
    public:
    int val;
    TreeNode* left;
    TreeNode* right;

    // constructor
    TreeNode(int data) {
        this->val = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};


TreeNode* createTree() {
    int n;
    cout<<"Enter a node value" << endl;
    cin>>n;

    if(n==-1) {
        return nullptr;
    }

    // create treeNode
    TreeNode* newNode = new TreeNode(n);

    // left
    newNode->left = createTree();
    newNode->right = createTree();

    return newNode;
}

// preorderTraversal
void preorderTraversal(TreeNode* root) {
    // bc
    if(root == nullptr) return;

    // NLR
    cout << root->val << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

// inorder
void inOrder(TreeNode* root) {
    // bc
    if(root == nullptr) return;

    // LNR
    preorderTraversal(root->left);
    cout << root->val << " ";
    preorderTraversal(root->right);
}

// postOrder
void postOrder(TreeNode* root) {
    // bc
    if(root == nullptr) return;

    // LRN
    preorderTraversal(root->left);
    preorderTraversal(root->right);
    cout << root->val << " ";
}


int main() {
    // create tree
    TreeNode* root = createTree();
    cout << "root: " << root->val << endl;

    // print tree
    // preorderTraversal
    cout << "Preorder: " << endl;
    preorderTraversal(root);

    cout << "inorder: " << endl;
    inOrder(root);

    cout << "postorder: " << endl;
    postOrder(root);
}

