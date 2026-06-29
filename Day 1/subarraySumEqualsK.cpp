class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int n=nums.size();
        int count=0;
        vector<int> v(n,0);
        v[0] = nums[0];
        for(int i=1; i<n; i++){
            v[i] = v[i-1] + nums[i];
        }
        unordered_map<int, int> m;
        for(int j=0; j<n; j++){
            if(v[j] == k) count++;
            int val = v[j] - k;
            if(m.find(val) != m.end()){
                count += m[val];
            }
            if(m.find(v[j]) == m.end()){
                m[v[j]]=0;
            }
            m[v[j]]++;
        }
        return count;
    }
};