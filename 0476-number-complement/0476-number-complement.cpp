class Solution {
public:
    int findComplement(int num) {
        int a = num;
        int mask = 0;
        while(a != 0){
            mask = mask<<1 | 1;
            a>>=1;
        }
        // cout<<mask;
        return ~num & mask;
        // return 0;
    }
};