class Solution {
public:
   bool binarysearch(vector<int>& nums,int target){
    int low=0;
    int high=nums.size()-1;
    while(low<=high){
        int mid=(low+high)/2;
        if(nums[mid]==target){
            return true;
        }
        else if(nums[mid]<target){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return false;
   }
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        sort(nums2.begin(),nums2.end());
        unordered_set<int>st;
        for(int i=0;i<nums1.size();i++){
            if(binarysearch(nums2,nums1[i])){
                st.insert(nums1[i]);
            }
        }
        return vector<int>(st.begin(),st.end());
    }
};