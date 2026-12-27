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
        vector<int> arr;
        for(int i = 0 ; i < lists.size() ;i++){
            ListNode* t = lists[i];
            while(t!=NULL){
                arr.push_back(t->val);
                t = t->next;
            }
        }
        sort(arr.begin() , arr.end());
        ListNode* temp = new ListNode(0);
        ListNode* tail = temp;
        
        for (int i = 0; i < arr.size(); i++) {
            tail->next = new ListNode(arr[i]); 
            tail = tail->next;                 
        }
        return temp->next;
    }
};