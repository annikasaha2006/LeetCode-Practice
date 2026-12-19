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
    ListNode* deleteMiddle(ListNode* head) {
        if (head == nullptr || head->next == nullptr) {
            return nullptr;
        }

        int count=0;
        ListNode *p=head;
        while(p!=nullptr){
            p=p->next;
            count++;
        }
        //index=count
        ListNode *q=head;
        for(int i=0;i<count/2-1;i++){
            q=q->next;



        }
        
           // ListNode *mid=q->next;
            q->next=q->next->next;
            //delete q;
            return head;

        
        
    }
};