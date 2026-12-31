class Solution {
public:
    bool hasAlternatingBits(int n) {
        uint32_t mask_1 = (n == 0) ? 0 : (0x55555555 >> __builtin_clz(n));
    uint32_t mask_2 = (n == 0) ? 0 : (0xAAAAAAAA >> __builtin_clz(n));

    if ((mask_1 ^ n) == 0 || (mask_2 ^ n) == 0) return true;
    return false;

    }
};