class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int>ans;
        sort(nums.begin(),nums.end());
        int n = nums.size();
        for(int count = 1;count <= n;count++){
            for(int i = 0;i < n;){
                int j = i;
                while(j < n && nums[j]== nums[i]){
                    j++;
                }
                if(j - i >= count){
                    ans.push_back(nums[i]);
                }
                i = j;
            }
        }
        return ans;
    }
};