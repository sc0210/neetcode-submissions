class Solution {
public:
    int hammingWeight(uint32_t n) {
        // OR 111.1111 to check the number of 1
        int res;
        for(int i = 0 ;i<32; i++){
            if((1<<i) & n) res++;
            // if(n & 1<<i)  i == 1 res++;
            
        }
        return res;
    }
};
