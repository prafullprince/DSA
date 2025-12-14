#include <iostream>
#include <stack>
#include <queue>
#include <unordered_map>
#include <map>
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

// construct binary tree
TreeNode *createTree()
{
    // input data
    int n;
    cout << "Enter value: " << endl;
    cin >> n;

    // if data is -1 return nullptr -> base case
    if (n == -1)
        return nullptr;

    // 1 case
    TreeNode *newNode = new TreeNode(n); // create node
    newNode->left = createTree();        // create node at left side
    newNode->right = createTree();       // create node at right side

    return newNode;
}

// preorder traversal
void preOrderTra(TreeNode *root)
{
    // bc
    if (root == nullptr)
        return;

    // 1 case -> NLR
    cout << root->val << " ";
    preOrderTra(root->left);
    preOrderTra(root->right);
}

// postorder traversal
void postOrderTra(TreeNode *root)
{
    // bc
    if (root == nullptr)
        return;

    // 1 case -> LRN
    postOrderTra(root->left);
    postOrderTra(root->right);
    cout << root->val << " ";
}

// Inorder traversal
void inOrderTra(TreeNode *root)
{
    // bc
    if (root == nullptr)
        return;

    // 1 case -> LNR
    inOrderTra(root->left);
    cout << root->val << " ";
    inOrderTra(root->right);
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

// leftview
void leftView(TreeNode *root, int level, vector<int> &ans)
{
    // bc
    if (root == nullptr)
    {
        return;
    }

    // 1 case
    if (level == ans.size())
    {
        ans.push_back(root->val);
    }
    leftView(root->left, level + 1, ans);
    leftView(root->right, level + 1, ans);
}

// rightview
void rightView(TreeNode *root, int level, vector<int> &ans2)
{
    // bc
    if (root == nullptr)
    {
        return;
    }

    // 1 case
    if (level == ans2.size())
    {
        ans2.push_back(root->val);
    }
    rightView(root->right, level + 1, ans2);
    rightView(root->left, level + 1, ans2);
}

// topview
void topView(TreeNode *root)
{
    // make a map
    map<int, int> levelToNodeMap;

    // make a queue
    queue<pair<TreeNode *, int>> q;
    q.push(make_pair(root, 0));

    // process while queue is not empty
    while (!q.empty())
    {
        pair<TreeNode *, int> front = q.front();
        q.pop();
        TreeNode *frontNode = front.first;
        int level = front.second;

        // check is it in map -> if not then add it
        if (levelToNodeMap.find(level) == levelToNodeMap.end())
        {
            levelToNodeMap[level] = frontNode->val;
        }

        // now process child
        if (frontNode->left != NULL)
        {
            q.push(make_pair(frontNode->left, level - 1));
        }
        if (frontNode->right != NULL)
        {
            q.push(make_pair(frontNode->right, level + 1));
        }
    }

    for (auto x : levelToNodeMap)
    {
        cout << x.second << endl;
    }
}

// bottomview
void bottomView(TreeNode *root)
{
    // make a map
    map<int, int> levelToNodeMap;

    // make a queue
    queue<pair<TreeNode *, int>> q;
    q.push(make_pair(root, 0));

    // process while queue is not empty
    while (!q.empty())
    {
        pair<TreeNode *, int> front = q.front();
        q.pop();
        TreeNode *frontNode = front.first;
        int level = front.second;

        // check is it in map -> if not then add it -> no need to check codition so that last element override
        levelToNodeMap[level] = frontNode->val;

        // now process child
        if (frontNode->left != NULL)
        {
            q.push(make_pair(frontNode->left, level - 1));
        }
        if (frontNode->right != NULL)
        {
            q.push(make_pair(frontNode->right, level + 1));
        }
    }

    for (auto x : levelToNodeMap)
    {
        cout << x.second << endl;
    }
}

/* construct tree */

// search -> TODO::with map to reduce TC
int searchInorder(vector<int> inorder, TreeNode* currNode) {
    for(int i=0;i<inorder.size();i++) {
        if(currNode->val == inorder[i]) {
            return i;
        }
    }
    return -1;
}

// preorder and inorder given create tree
TreeNode* solve(vector<int> preorder, int &preorderIndex, vector<int> inorder, int inorderStart, int inorderEnd) {
    // bc
    if(preorderIndex >= preorder.size() || inorderStart > inorderEnd) {
        return nullptr;
    }

    /* 1 case */
    // create a node
    TreeNode* newNode = new TreeNode(preorder[preorderIndex]);
    preorderIndex++;
    // search position of node in inorder
    int position = searchInorder(inorder, newNode);

    // rec
    newNode->left = solve(preorder, preorderIndex, inorder, inorderStart, position-1);
    newNode->right = solve(preorder, preorderIndex, inorder, position+1, inorderEnd);

    return newNode;
}

// boundaryTreeTraversal
void printLeftBoundary(TreeNode* root) {
    // bc
    if(root == nullptr) {
        return;
    }
    if(root->left == nullptr && root->right == nullptr) {
        return;
    }

    // 1 case -> if left boundry exist then print left otherwise print right
    cout << root->val << " ";

    // rec
    if(root->left != nullptr) {
        printLeftBoundary(root->left);
    } else {
        printLeftBoundary(root->right);
    }

}

void printLeafNode(TreeNode* root) {
    // bc
    if(root == nullptr) {
        return;
    }

    // 1 case
    if(root->left == nullptr && root->right == nullptr) {
        cout << root->val << " ";
        return;
    }

    // rec
    printLeafNode(root->left);
    printLeafNode(root->right);

}

void printRightBoundary(TreeNode* root) {
    // bc
    if(root == nullptr) {
        return;
    }
    if(root->left == nullptr && root->right == nullptr) {
        return;
    }

    // rec
    if(root->right != nullptr) {
        printRightBoundary(root->right);
    } else {
        printRightBoundary(root->left);
    }

    // 1 case
    cout << root->val << " ";

}

void printBoundary(TreeNode* root) {
    if(root == nullptr) {
        return;
    }

    // print left boundary
    printLeftBoundary(root);

    // print leafnode
    printLeafNode(root);

    // print right boundary
    if(root->right != nullptr) {
        printRightBoundary(root->right);
    }
}

// main
int main()
{
    TreeNode *root = createTree();
    cout << "root is: " << root->val << endl;

    // // preorder traversal -> NLR
    // cout << "Preorder Traversal" << endl;
    // preOrderTra(root);

    // // inorder traversal -> LNR
    // cout << "Inorder Traversal" << endl;
    // inOrderTra(root);

    // // postorder traversal -> LRN
    // cout << "Postorder Traversal" << endl;
    // postOrderTra(root);

    // // levelorder traversal -> levelwise using queue
    // cout << "LevelOrderTraveral" << endl;
    // levelOrderTra(root);

    // // leftview
    // cout << "Left View" << endl;
    // vector<int> ans;
    // leftView(root, 0, ans);
    // for (int x : ans)
    // {
    //     cout << x << endl;
    // }

    // // rightView
    // cout << "Right View" << endl;
    // vector<int> ans2;
    // rightView(root, 0, ans2);
    // for (int x : ans2)
    // {
    //     cout << x << endl;
    // }

    // // topView
    // cout << "Top View" << endl;
    // topView(root);

    // // bottomView
    // cout << "Bottom View" << endl;
    // bottomView(root);

    // construct tree
    // vector<int> preorder = {2,8,10,6,4,12};
    // vector<int> inorder = {10,8,6,2,4,12};
    // int preorderIndex = 0;
    // TreeNode* root = solve(preorder,preorderIndex,inorder,0,inorder.size()-1);
    // cout << root->val << endl;
    // cout << "LevelOrderTraveral" << endl;
    // levelOrderTra(root);

    // print boundary
    cout << "Print Boundary" << endl;
    printBoundary(root);
}
