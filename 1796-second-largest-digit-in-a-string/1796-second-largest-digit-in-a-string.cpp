class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;
        for(int i=0;i<s.size();i++){
            if(s[i] >= '0' && s[i] <= '9'){
                s[i] = s[i]-'0';
                if(s[i]>largest){
                    slargest = largest;
                    largest = s[i];
                }
                else if(s[i] < largest && s[i]>slargest){
                    slargest= s[i];
                }
            }
        }
        return slargest;
    }
};