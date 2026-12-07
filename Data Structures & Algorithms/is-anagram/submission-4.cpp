class Solution{
    public:
     bool isAnagram(string s, string t) {
        unordered_map<char,int>seen;
        if (s.size() != t.size()){
            return false;
        }
        for (int i=0;i< s.size();i++){
            seen[s[i]] +=1; 
                

        
        }
        for (int i=0 ; i < t.size();i++){
            seen[t[i]] -=1;
                
            if (seen[t[i]] <0){
                return false;
            }

        }
        return true;
     }
    
};