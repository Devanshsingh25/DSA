class Solution {
public:
    string resultingString(string s) {
        int n =s.size();
        stack<char>st;
        for(int i =0;i<n;i++){
            if(st.empty())st.push(s[i]);
          else  if(s[i]==st.top()+1 || s[i]+1==st.top() || (s[i]=='a' && st.top()=='z') || (s[i]=='z' &&st.top()=='a'))st.pop();
           else st.push(s[i]);
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }

        reverse(res.begin(),res.end());
            return res;
    }
};