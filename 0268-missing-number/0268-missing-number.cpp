class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();
        bool flag=true;
        for(int i=0;i<n;i++){
            flag = false;
            for(int j=0;j<n;j++){
                if(nums[j]==i){
                    flag=true;
                    break;
                }
            }
            if(flag==false) return i;
        }
        return n;
    } 
};