class Solution {
public:

    void getAllPerm(vector<int>& num,int index,vector<vector<int>>& ans){
        if(index == num.size()){
            ans.push_back(num);
            return;
        }

        for(int i=index;i<num.size();i++){
            swap(num[index],num[i]); //ith element = inplace changes
            getAllPerm(num,index+1,ans);
            swap(num[index],num[i]); //backtracking
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        getAllPerm(nums,0,ans);
        return ans;
    }
};
