class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        uint32_t res = 0;
        int i=0;
        for(int i=0; i<32; i++){
            int val = 1 & (n >>(31-i));
            // cout << val << " ";
            res |= (val << i);
        }
        return res;
    }
};
