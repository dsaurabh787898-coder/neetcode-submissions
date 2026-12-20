class Solution {
public:

    string encode(vector<string>& strs) {
        string str;
        if(strs.size()<=0){
            return "";
        }
        for (auto x: strs){
            for (auto word:x){
                str.push_back(word);

            }
            str.push_back((char)0xfffff);
            
            

        }
        return str;

    }

    vector<string> decode(string s) {
        vector<string> str;
        string chr="";
        for(int i=0;i<s.size();i++){
            if (s[i]== ((char)0xffffff)){
                str.push_back(chr);
                chr="";
            }
            else{
                chr.push_back(s[i]);
            }
        }
        return str;


    

    }
};



