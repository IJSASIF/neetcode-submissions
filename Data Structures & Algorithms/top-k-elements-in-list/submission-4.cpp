class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mapping ;
        for ( auto& num : nums){
            mapping[num]++;
        }
        int n = nums.size();
        vector < vector <int> > freqTable(n+1) ;
        for(auto &duo : mapping)
        {
            freqTable[duo.second].push_back(duo.first);
        }
        vector <int > res ;
        for (int i = n  ; i >= 0 ; i--)
        {
            for (auto& val : freqTable[i])
            {
                res.push_back(val);
                k-- ;
                if(!k)return res ;
            }
        }
        
        
    }
};
