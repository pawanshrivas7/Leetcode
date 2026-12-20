class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int sum =0; 
        
        for(int i =0 ; i<chars.size() ;i++)
        {
            int count =0;
        for(int j =0; j<word.size() ;j++)
        {
            if(word[j] == chars[i])
            {
                count++;
            }
        }
            sum += min( count , limits[i]);
        }

        return sum;

    }
};