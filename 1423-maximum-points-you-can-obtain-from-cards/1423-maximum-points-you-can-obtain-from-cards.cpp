class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int tsum=0;
        int subsum=0;
        int ans=0;
        int n=cardPoints.size();
        for(int i=0;i<n;i++){
            tsum+=cardPoints[i];
        }
        for(int i=0;i<n-k;i++){
            subsum+=cardPoints[i];
        }
        ans=max(ans,tsum-subsum);
        for(int j=1;j<=k;j++){
            subsum=subsum-cardPoints[j-1]+cardPoints[n-k+j-1];
        ans=max(ans,tsum-subsum);
        }
        return ans;
    }
};