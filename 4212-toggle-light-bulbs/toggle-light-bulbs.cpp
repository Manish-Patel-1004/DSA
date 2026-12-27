class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int>s;
        for(int x:bulbs)
            if(!s.erase(x))
                s.insert(x);
        return {s.begin(),s.end()};
    }
};