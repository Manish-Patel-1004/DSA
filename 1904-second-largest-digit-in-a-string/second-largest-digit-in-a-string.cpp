class Solution {
public:
    int secondHighest(string s) {
        int max1=-1,max2=-1;
        for(char &x: s){
            if(isdigit(x)){
                int n=x-'0';
                if(n>max1){
                    max2=max1;
                    max1=n;
                }
                else if(max1!=n && n>max2)
                    max2=n;
            }
        }
        return max2;
    }
};