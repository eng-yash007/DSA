class Solution {
public:
    int compareVersion(string version1, string version2) {
        int i=0;
        int j=0;

        while(i<version1.size() || j<version2.size()){
            int nums1=0, nums2=0;
            while(i< version1.size() && version1[i]!='.'){
                nums1 = 10*nums1 +(version1[i] - '0');
                i++;

            }
            while(j< version2.size() && version2[j]!='.'){
                nums2 = 10*nums2 +(version2[j] - '0');
                j++;

            }


            if(nums1 > nums2) return 1;
            if(nums1 < nums2) return -1;
            i++;
            j++;
        }
        return 0;
    }
};