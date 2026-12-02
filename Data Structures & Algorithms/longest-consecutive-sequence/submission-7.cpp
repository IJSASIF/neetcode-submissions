class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> numbers (nums.begin(),nums.end()) ; 
        int length  , maxlength = 0 ;
        for (auto num : numbers)
        {
            if(!numbers.contains(num-1))
            {
                length = 0 ;
                while(numbers.contains(num+length))
                {
                    length++ ;
                }
                maxlength =max (maxlength , length);
                
            }
        }
        return maxlength ;
        
    }
};
