class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size() == 0){
            return 0;
        }
        int n = -110;
        int m  = nums.size();
        for(int i=0;i<m;i++){
            if(nums[i]==n){
                for(int j=i;j<m-1;j++){
                    nums[j]=nums[j+1];
                }
                m--;
                i--;
            }else{
                n=nums[i];
            }
           
        }
         return m;  
    }
          
};