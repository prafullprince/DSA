
// Definition for singly-linked list.
struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};


// Q1 -> reverse LL
class Solution
{
public:
    ListNode *solve(ListNode *temp, ListNode *prev)
    {
        // bc
        if (temp == nullptr)
        {
            return prev;
        }

        // 1 case
        ListNode *forward = temp->next;
        temp->next = prev;
        prev = temp;
        temp = forward;

        return solve(temp, prev);
    }

    ListNode *reverseList(ListNode *head)
    {
        ListNode *temp = head;

        ListNode *prev = nullptr;
        return solve(temp, prev);
    }
};

// 
