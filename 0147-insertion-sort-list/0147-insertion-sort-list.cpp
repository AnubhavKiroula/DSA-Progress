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
    ListNode* insertionSortList(ListNode* head) {
        vector<int> list;
        ListNode *temp = head;
        while(temp != NULL){
            list.emplace_back(temp->val);
            temp = temp->next;
        }
        temp = head;
        sort(list.begin(),list.end());
        int i = 0;
        while(temp != NULL){
            temp->val = list[i];
            i++;
            temp = temp->next; 
        }
        return head;
    }
};