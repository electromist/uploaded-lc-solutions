/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k = 0;
        multiset<int> s;
        while (k < lists.size()) {
            ListNode *curr = lists[k];
            while (curr) {
                s.insert(curr->val);
                curr = curr->next;
            }
            k++;
        }

        ListNode *newHead = nullptr;
        ListNode* tail = nullptr;

        for (int val : s) {
            ListNode *node = new ListNode(val);
            if (!newHead) {
                newHead = node;
                tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
        }

        return newHead;
    }
};