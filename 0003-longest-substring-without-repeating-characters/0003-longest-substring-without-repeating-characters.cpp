class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int> no_d;
        int count=0;
        int left=0;
        for(int i=0;i<s.size();i++){
            if(no_d.find(s[i])!=no_d.end() && no_d[s[i]] >=left){
                left=no_d[s[i]]+1;
                
            }
            no_d[s[i]]=i;
            
            count=max(count,i-left+1);
           
           
        }
        
       return count; 
    }
};