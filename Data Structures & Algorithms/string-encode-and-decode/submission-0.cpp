class Solution {
public:

    string encode(vector<string>& strs) {

        string st="";
        for(int i=0;i<strs.size();i++)
        {
            int len=strs[i].size();
            st=st+to_string(len);
            st=st+'#';
            st=st+strs[i];
            
        }
        cout<<"En coded string"<<st;
        return st;

    }

    vector<string> decode(string s) {

        vector<string>v;
        string ans="";
        int i=0;
        
        
        while(i<s.size())
        {
            string len="";
            while(s[i]!='#')
            {
                len=len+s[i];
                i++;

            }
            int n=stoi(len);
            i++;


            ans=s.substr(i,n);
            v.push_back(ans);
            i=i+n;


        }
      return v;

    }
};
