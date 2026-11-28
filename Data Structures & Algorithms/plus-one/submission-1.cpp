class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        reverse(digits.begin(), digits.end());

        int carry = 0;
        int N = digits.size();
        for(int idx=0; idx<N; idx++){
            if(idx==0){
                digits[idx]+=1;
                if(digits[idx]/10){
                    carry=1; 
                    digits[idx]%=10;
                }
            }else{
                if(carry) {
                    digits[idx]+=1;
                }
                if(digits[idx]/10){
                    carry=1;
                    digits[idx]%=10;
                }
                else carry=0; 
            }
        }
        if(carry)  digits.push_back(1);


        reverse(digits.begin(), digits.end());
        return digits;
    }
};
