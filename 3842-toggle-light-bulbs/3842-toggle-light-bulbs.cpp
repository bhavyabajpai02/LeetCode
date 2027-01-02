class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>b(101,0);
        for(int i=0 ; i<bulbs.size() ; i++){
            b[bulbs[i]] = b[bulbs[i]] == 0?1:0;
        }
        vector<int>ans;
        for(int i=0 ; i<=100 ; i++){
            if(b[i] == 1) ans.push_back(i);
        }
        return ans;
    }
};