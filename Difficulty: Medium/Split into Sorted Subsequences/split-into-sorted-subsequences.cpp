class Solution {
  public:
    int minDecreasingSub(vector<int>& A) {
        vector<int> v;
        for(int i: A) {
            int idx = upper_bound(v.begin(), v.end(), i) - v.begin();
            if(idx == v.size())     // not found
                v.push_back(i);
            else
                v[idx] = i;

        }
        return v.size();
    }
};