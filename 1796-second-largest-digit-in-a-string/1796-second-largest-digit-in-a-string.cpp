class Solution {
public:
    int secondHighest(string s) {
        int first = -1,sec = -1;
        for(auto i:s){
            if(isdigit(i)){
                int a = i-'0';
                if(first < a){
                    sec = first;
                    first = a;
                }
                else if(a<first and a>sec){
                    sec = a;
                }
                // else if()
            }
        }
        return sec;
    }
};