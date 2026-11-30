class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> answer ;
        map<vector<int>,vector<string>> mapping ;
        for (auto& str : strs) {
            vector <int> freq(26,0) ;
            for( auto& c : str)
            {
                freq[c-'a']++;
            }
            mapping[freq].push_back(str);
        }
        for (auto& [key,val] : mapping){
            answer.push_back(val);
        }
        return answer;

        
    }
};
