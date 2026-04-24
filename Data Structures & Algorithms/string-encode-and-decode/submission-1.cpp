class Solution {
public:

    string encode(vector<string>& strs) {
        string msg="";
        if(strs.size() < 10)
            msg = msg + "0" + std::to_string(strs.size());
        else
            msg = msg + std::to_string(strs.size());
        for(auto i : strs)
        {
            if(i.size() < 10)
                msg = msg + "00" + std::to_string(i.size());
            else if(i.size()<100)
                msg = msg + "0" + std::to_string(i.size());
            else if(i.size()>=100)
                msg = msg + std::to_string(i.size());
            
        }
        for(auto i :strs)
        {
            msg = msg + i;
        }
        cout << msg << endl;
        return msg;
    }

    vector<string> decode(string s) {
        
        cout << s << endl;
        // if(s == "")
        //     {
        //         res.push_back("");
        //         return res;
        //     }
        // int n = s.length();
        // char arr[n+1];
        // strcpy(arr, s.c_str);
        vector<int> vec;
        int n1 = s[0] - '0';
        int n2 = s[1] - '0';
        cout << n1 << " " << n2 << endl;
        int size = n1 *10 + n2;
        vector<string> res(size,"");
        for(int i = 2; i<(size*3 + 2); i = i+3){
            int a = s[i] - '0';
            int b = s[i+1] - '0';
            int c = s[i+2] - '0';

            int n3 = a*100+b*10+c;
            cout << n3 << endl;
            vec.push_back(n3);
        }

        // if((size*3 + 2) == s.size())
        // {
        //     res.push_back("");
        //     return res;
        // }
        
        for(int i=(size*3 +2); i<s.size();)
        {
            cout << "enter" << endl;
            for(int j = 0; j<vec.size();j++)
            {
                string val = "";
                val = s.substr(i,vec[j]);
                cout << val<< endl;
                
                res[j]=val;
                for(auto k : res)
                {
                    cout << k << " ";
                }
                i = i+vec[j];
            }
            
        }
        return res;
    }
};
