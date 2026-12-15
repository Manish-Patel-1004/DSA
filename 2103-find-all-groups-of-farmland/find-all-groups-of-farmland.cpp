class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        int maxR=0;
        int maxC=0;
        vector<vector<int>>ans;
        for(int i=0;i<m;i++)
            for(int j=0;j<n;j++)
                if(land[i][j]==1){
                    maxR=i;
                    maxC=j;
                    f1(land,i,j,m,n,maxR,maxC);
                    ans.push_back({i,j,maxR,maxC});
                }
        return ans;
    }
private:
    void f1(vector<vector<int>>& land,int r,int c,int m,int n,int &maxR,int &maxC){
        if(r<0 || c<0 || r>=m || c>=n || land[r][c]!=1) return;
        land[r][c]=2;
        maxR=max(maxR,r);
        maxC=max(maxC,c);
        f1(land,r+1,c,m,n,maxR,maxC);
        f1(land,r-1,c,m,n,maxR,maxC);
        f1(land,r,c+1,m,n,maxR,maxC);
        f1(land,r,c-1,m,n,maxR,maxC);
    }
};