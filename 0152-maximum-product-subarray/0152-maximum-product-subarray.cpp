class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int prol=1;
        int pror=1;
        int maxPro=INT_MIN;
        for(int i=0;i<nums.size();i++){
            prol*=nums[i];
            pror*=nums[nums.size()-i-1];
            if(prol>maxPro) maxPro = prol;
            if(pror>maxPro) maxPro = pror;
            if(prol ==0) prol=1;
            if(pror ==0) pror=1;
        }
        return maxPro;
    }
};