
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        if(n==0 || n==1)return n;
        int best=0,cnt=1;
        for(int i=1;i<n;i++){
            if(nums[i]-1==nums[i-1]) {
                cnt++;
            }
            else if(nums[i-1]==nums[i]) continue;
            else {
                best=max(best,cnt);
                cnt=1;
            }
        }
        best=max(best,cnt);
        return best;
    }
};
