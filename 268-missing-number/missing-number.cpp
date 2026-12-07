class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int i=0,k=0;
        for(i=0;i<n+1;i++){
            k=0;
            for(int j=0;j<n;j++){
                if(nums[j]==i){
                    k=1;
                    break;


                }
            }
            if(k==0){
            return i;
        }
        }
        
        return -1;
    }
};