class Solution {
public:
    bool canAliceWin(int n) {
        int m=55-n;
        int u=lround(sqrt(2*m));
        return u%2==1;
    }
};