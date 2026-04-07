#include <iostream>

using namespace std;

struct node

{
    int val;

    node *next;
};

node *createList()

{
    int x;
    node *head_node = nullptr;

    while (cin >> x && x != -1)
    {
        node *new_node = new node;
        new_node->val = x;
        new_node->next = nullptr;

        if (!head_node)
        {
            head_node = new_node;
            continue;
        }

        node *temp = head_node;

        while (temp->next) temp = temp->next;

        temp->next = new_node;
    }

    return head_node;
}

node *deleteElements(node *head, int v)
{
    node *dummy = new node;
    dummy->next = head;

    node *pre = dummy;
    node *cur = head;

    while (cur)
    {
        if (cur->val == v)
        {
            pre->next = cur->next;
            delete cur;
            cur = pre->next;
        }
        else
        {
            pre = cur;
            cur = cur->next;
        }
    }

    node *new_head = dummy->next;
    delete dummy;

    return new_head;
}

int main()

{
    node *head = NULL;

    head = createList();

    int v;

    cin >> v;

    head = deleteElements(head, v);

    if (head == NULL) { cout << "-1 "; }

    else

    {
        node *p = head;

        while (p != NULL)

        {
            cout << p->val << " ";

            p = p->next;
        }
    }

    return 0;
}