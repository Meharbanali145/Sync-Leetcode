class Solution {
public:

    //using recursive technique
    int binarySearch(vector<int>& arr,int tar,int st,int end){
        if(st <= end){
            int mid = st+(end-st)/2;
            if(tar == arr[mid]){
                return mid;
            }else if(tar >= arr[mid]){
                return binarySearch(arr,tar,mid+1,end);
            }else{
                return binarySearch(arr,tar,st,mid-1);
            }
        }
        return -1;
    }
    
    int search(vector<int>& nums, int target) {
        return binarySearch(nums,target,0,nums.size()-1); 
    }
};
