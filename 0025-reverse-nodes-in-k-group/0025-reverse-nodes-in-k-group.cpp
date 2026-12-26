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
    ListNode* reverse(ListNode* head){
        if(head == nullptr) return head;
        ListNode* ptr1 = nullptr;
        ListNode* ptr2 = nullptr;
        while(head != NULL){
            ptr2 = head->next;
            head->next = ptr1;
            ptr1= head;
            head = ptr2;
        }
        head = ptr1;
        return head;
    }
      ListNode* findkthnode( ListNode* temp,int k)
     {
        k=k-1;
        while(k>0&&temp!=NULL)
        {
            k--;
            temp=temp->next;
        }

           return temp;

     }

    ListNode* reverseKGroup(ListNode* head, int k) {
         ListNode* temp=head;
          ListNode* prev=NULL;
          while(temp!=NULL)
          {
             ListNode* knode=findkthnode(temp,k);
             
             if(knode==NULL)
             {
                if(prev)
                {
                    prev->next=temp;
                }
                break;
             }
             ListNode* nextnode=knode->next;
             knode->next=NULL;
             reverse(temp);
             if(temp==head)
             {
                head=knode;
             }
             else{
                prev->next=knode;
             }
            prev=temp;
            temp=nextnode;
          }
          return head;
    }
};
    