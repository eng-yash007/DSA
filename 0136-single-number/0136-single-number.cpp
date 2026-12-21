class Solution {
public:
    int singleNumber(vector<int>& nums) {
        // int maxi = nums[0];
        // int n = nums.size();
        // for (int i = 0; i < n; i++) {
        //     maxi = max(nums[i], maxi);
        // }

        // vector<int> hash(maxi+1, 0);
        // for (int i = 0; i < n; i++) {
        //     if(nums[i]>=0)
        //     hash[nums[i]]+= 1;
        // }

        // for (int i = 0; i < hash.size(); i++) {
        //     if (hash[i] == 1)
        //         return i;
        // }
        // return n;

        int xor1=0;
        for(auto num:nums){
            xor1^=num;
        }
        return xor1;
    }
};