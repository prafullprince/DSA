#include<iostream>
using namespace std;


// TreeNode
class TreeNode
{
public:
    int val;
    TreeNode *left;
    TreeNode *right;

    TreeNode(int data)
    {
        this->val = data;
        this->left = nullptr;
        this->right = nullptr;
    }
};

TreeNode* constructTree(TreeNode* root,int n) {
    // bc
    if(root == nullptr) {
        root = new TreeNode(n); 
        return root;
    }

    // 1 case
    if(root->val > n) {
        root->left = constructTree(root->left,n);
    } else {
        root->right = constructTree(root->right,n);
    }
    return root;
}

// construct binarySearch tree
void createTree(TreeNode* &root) 
{
    // input
    int n;
    cout << "Input " << endl;
    cin >> n;

    while(n!=-1) {
        root = constructTree(root,n);
        cin>>n;
    }
}

// levelorder traversal
void levelOrderTra(TreeNode *root)
{
    queue<TreeNode *> q;
    q.push(root);
    q.push(nullptr);

    while (!q.empty())
    {
        TreeNode *top = q.front();
        q.pop();

        if (top == nullptr)
        {
            if (!q.empty())
            {
                q.push(nullptr);
                cout << endl;
            }
            else
            {
                cout << endl;
            }
        }
        else
        {
            cout << top->val << " ";
            if (top->left != nullptr)
                q.push(top->left);
            if (top->right != nullptr)
                q.push(top->right);
        }
    }
}


int main() {
    TreeNode* root = nullptr;
    createTree(root);

    levelOrderTra(root);
}
