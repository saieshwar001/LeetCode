class Solution {
public:
    int maxProfit(vector<int>& p) {
        int n=p.size();
        int mini=p[0];
        int maxi=0;
        int pro=0;
        for(int i=1;i<n;i++)
        {
            mini=min(p[i],mini);
            if(p[i]>mini) pro=max(pro,p[i]-mini);
        }
        return pro;
        
    }
};