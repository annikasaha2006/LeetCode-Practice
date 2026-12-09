class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        //sort(nums.begin(),nums.end());
        //int n=nums.size();
        vector<int> n(nums.size());
        int k=0;
        int l=1;
        for(int i:nums){
            if(i>0){
                n[k]=i;
                k+=2;
            }
            else if(i<0){
                n[l]=i;
                l+=2;
            }
            

        }
    return n;
        
    }
};