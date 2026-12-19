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
    bool isPalindrome(ListNode* head) {
        //long long int num=0;
        vector<int>vec;
        ListNode *p=head;
        while(p!=nullptr){
            vec.push_back(p->val);
            p=p->next;
        }
        int start=0;
        int end=vec.size()-1;
        while(start<end){
            if(vec[start]!=vec[end]){
                return false;
            }
            start++;
            end--;
            
        }
        return true;
    }
};