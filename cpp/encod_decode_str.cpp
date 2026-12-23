class Solution {
public:
    string encode(vector<string> &strs) {
        string str;
        for (const string& st : strs){
            str=str+to_string(st.size())+"#"+st;   
        }
        return str;
    }
    vector<string> decode(string &str) {
        vector<string> ans;
        int i=0;
        while (i<str.length()){
            int j=i;
            while(j<str.length() && str[j]!='#'){
                j++;
            }
            int len=stoi(str.substr(i,j-i));
            int start=j+1;
            ans.push_back(str.substr(start,len));
            i=start+len;
        }
        return ans;
    }
};
