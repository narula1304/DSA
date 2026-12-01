class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int insertposn = 0;

        for(int i=0;i<nums.size();i++){
            if(nums[i] != 0){
                nums[insertposn] = nums[i];
                insertposn++;
            }
        }
        while(insertposn < nums.size()){
            nums[insertposn] = 0;
            insertposn++;
        }

        
    }
};