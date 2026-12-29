class Solution {
public:
    int findDuplicate(vector<int>& nums) {
     int tor=nums[0];
        int har=nums[0];
        do{
            tor=nums[tor];
            har=nums[nums[har]];

        }
        while(tor!=har);
        tor=nums[0];
        while(tor!=har){
            tor=nums[tor];
            har=nums[har];
        }
        return tor;
    }
};
