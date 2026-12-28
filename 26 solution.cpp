class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int tp=0;
        int fp=0;
        for(int i=0;i<nums.size();i++){
            if(nums[tp]!=nums[fp]){
                tp++;}
                nums[tp]=nums[fp];
            if(nums[tp]==nums[fp]){
                fp++;
            }
        }
            return tp+1;
    }
};
