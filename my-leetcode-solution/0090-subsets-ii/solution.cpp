class Solution {
public:
    void getAllSubsets(vector<int>& arr,vector<int>& ans,int i,vector<vector<int>>& allSubsets){

        if(i == arr.size()){
            allSubsets.push_back(ans);
            return;
        }

        //include
        ans.push_back(arr[i]);
        getAllSubsets(arr,ans,i+1,allSubsets);

        //exclude
        ans.pop_back();
        int idx = i+1;
        while(idx<arr.size() && arr[idx] == arr[idx-1])idx++;
        getAllSubsets(arr,ans,idx,allSubsets);

    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> allSubsets;
        vector<int> ans;

        getAllSubsets(nums,ans,0,allSubsets);
        return allSubsets;

    }
};
