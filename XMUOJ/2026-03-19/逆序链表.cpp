#include <iostream>

using namespace std;

struct node

{
    int val;

    node *next;
};

node *createList()

{  // 请你将这个函数补充完整
    int x;
    node *head_node = nullptr;

    while (cin >> x && x != -1)
    {
        node *new_node = new node;
        new_node->next = nullptr;
        new_node->val = x;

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

node *reverseList(node *head)

{  // 请你将这个函数补充完整
    node *pre = nullptr;
    node *cur = head;

    while (cur)
    {
        node *temp = cur->next;
        cur->next = pre;
        pre = cur;
        cur = temp;
    }

    return pre;
}

int main()

{
    node *head = NULL;

    head = createList();

    node *head1 = NULL;

    head1 = reverseList(head);

    if (head1 == NULL) { cout << "-1 "; }

    else

    {
        node *p = head1;

        while (p != NULL)

        {
            cout << p->val << " ";

            p = p->next;
        }
    }

    return 0;
}