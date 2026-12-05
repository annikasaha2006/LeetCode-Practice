class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int k=nums.size();
        int count=0;

       // vector<int> temp(k);
        for(int i=0;i<k;i++){
            if (nums[i]!=0){
                nums[count]=nums[i];
                count++;
               // nums.erase(nums.begin()+i);


            }
            

        }
        for(int i=count;i<k;i++){
            nums[i]=0;
        }

        
    }
};