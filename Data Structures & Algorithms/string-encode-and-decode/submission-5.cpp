class Solution {
public:

    string encode(vector<string>& strs) {
        string ans = "";
        for(auto& str : strs)
        {
            int length = str.length();
            ans+=to_string(length)+"_"+str;

        }
        return ans;

    }

    vector<string> decode(string s) {
        vector <string> ans;
        int i , n = s.length();
        string lenString ="";
        cout <<s <<endl;
        for( i = 0 ; i < n ; i ++)
        {
            if(s[i] =='_')
            {
                int len = stoi(lenString);
                ans.push_back(s.substr(i+1,len));
                lenString ="";
                i+=len;
                continue;
            }
            lenString +=s[i];

        }
        return ans;

    }
};
