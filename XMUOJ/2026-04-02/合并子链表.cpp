#include <iostream>

using namespace std;

struct ListNode

{
    int val;

    ListNode *next;
};

ListNode *createList()

{
    ListNode *head = NULL;

    ListNode *p1, *p2;

    p1 = new ListNode;

    p2 = p1;

    cin >> p1->val;

    while (p1->val != -1)

    {
        if (head == NULL)

            head = p1;

        else
            p2->next = p1;

        p2 = p1;

        p1 = new struct ListNode;

        cin >> p1->val;
    }

    p2->next = NULL;

    delete p1;

    return head;
}

ListNode *mergeNodes(ListNode *head)

{  // 这个函数需要你补充完成
    ListNode *new_head = new ListNode;
    new_head->next = nullptr;
    ListNode *cur_node = new_head;

    ListNode *temp = head;
    int cur_sum = 0;
    while (temp)
    {
        if (temp->val == 0 && cur_sum > 0)
        {
            ListNode *new_node = new ListNode;
            new_node->next = nullptr;
            new_node->val = cur_sum;
            cur_node->next = new_node;
            cur_node = new_node;
            cur_sum = 0;
        }
        else
        {
            cur_sum += temp->val;
        }

        temp = temp->next;
    }

    new_head = new_head->next;

    return new_head;
}

int main()

{
    ListNode *head;

    head = createList();

    ListNode *ans = mergeNodes(head);

    while (ans != NULL)

    {
        cout << ans->val << " ";

        ans = ans->next;
    }

    return 0;
}