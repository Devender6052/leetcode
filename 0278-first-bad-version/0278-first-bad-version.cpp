// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int left=1;
        int right=n;
        int mid=left +(right -left)/2;
        int ans=INT_MAX;
        while(left<=right){
            if(isBadVersion(mid)){
                ans=min(mid,ans);
                right=mid-1;
            }
            else{
                left=mid+1;
            }
            mid=left +(right -left)/2;
        }
        return ans;
    }
};