/*

Brute force
Have two bits, down shift a mask through
and empty unsigned integer and flip a bit when the bottom bit is 1



*/

class Solution {
public:
    uint32_t reverseBits(uint32_t n) {
        int result = 0;
        for(int i = 0; i < 32; ++i){
            result = (result << 1) | (n & 1);
            n >>= 1;
        }
        return result;
    }
};
