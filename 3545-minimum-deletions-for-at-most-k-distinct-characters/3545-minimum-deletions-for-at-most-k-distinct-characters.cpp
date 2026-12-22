class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<int, int> m;
        for(char c : s){
            m[c]++;
        }
        vector<int> v;
        for(auto p : m){
            v.push_back(p.second);
        }
        sort(v.begin(), v.end());
        if(k >= v.size()) return 0;
        int sum = 0;
        for(int i = 0; i < v.size() - k; i++){
            sum += v[i];
        }
        return sum;
    }
};