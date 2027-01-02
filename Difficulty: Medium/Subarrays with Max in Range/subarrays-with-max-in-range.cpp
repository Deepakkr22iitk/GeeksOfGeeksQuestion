class Solution {
  public:
    int fun(vector<int>& arr, int x){
        int ans=0, l=0, r=0, mx=0;
        while(l<arr.size()){
            mx=max(mx, arr[l]);
            if(mx>x){mx=0, r=l+1;}
            else{ans+=l-r+1;} l++;
        }
        return ans;
    }

    int countSubarrays(vector<int>& arr, int l, int r) {
       return fun(arr,r)-fun(arr, l-1);
    }
};