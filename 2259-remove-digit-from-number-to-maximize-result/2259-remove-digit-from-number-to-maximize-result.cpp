class Solution {
public:
    string removeDigit(string number, char digit) {
        for(int i=0;i<number.size();i++){
            if(number[i] == digit){
                if(i!=number.size()-1 && number[i]<number[i+1]){
                    number.erase(i,1);
                    return number;
                }
            }

        }
        int pos = number.rfind(digit); //String mein digit ki last occurrence ka index return karta hai.
        number.erase(pos,1);


        return number;
    }
};