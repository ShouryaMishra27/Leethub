class Solution {
public:
    void rotate(vector<int>& nums, int k) {
       int n=nums.size();
       vector<int> arr(n);
       int pos;
       for(int i=0;i<n;i++)
       {
            pos=(i+k)%n;
            arr[pos]=nums[i];
       }
       for(int i=0;i<n;i++)
       {
        nums[i]=arr[i];
       }
    }
};