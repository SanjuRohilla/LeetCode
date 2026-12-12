class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        vector<long long> arr(n,0);
        for(int i=0;i<n;i++){
            arr[i]=abs((long long)nums[i]);
        }
        sort(arr.begin(),arr.end());
        long long one=arr[n-1],two=arr[n-2];
        long long a = one*two;
        long long b = 100000LL*a;
        return b;
    }
};