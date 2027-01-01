class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int i=0;
        int j=1;
        vector<int> arr(nums.size());
        for(int x=0;x<nums.size();x++){
            if(nums[x]>=0){
                arr[i] = nums[x];
                i+=2;
            }
            else{
                arr[j] = nums[x];
                j+=2;
            }
        }
        return arr;

// variety 2 simple code 

//         vector<int> pos, neg;

//   for (int i = 0; i < n; i++) {
//     if (arr[i] < 0) {
//       neg.push_back(arr[i]);
//     } else {
//       pos.push_back(arr[i]);
//     }
//   }

//   int index = 0, i = 0, j = 0;
//   while (i < pos.size() && j < neg.size()) {
//     arr[index++] = neg[i++];
//     arr[index++] = pos[j++];
//   }
//   while (i < neg.size()) {
//     arr[index++] = neg[i++];
//   }
//   while(j < pos.size()){
// 	  arr[index++] = pos[j++];
//   }
        
    }
};