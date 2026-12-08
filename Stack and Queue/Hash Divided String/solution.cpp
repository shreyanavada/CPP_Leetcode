class Solution {
public:
    string stringHash(string s, int k) {
      stack<char>st;
      int n = s.size();
      for(int i=n-1 ;i>=0;i--)
      {
        st.push(s[i]);

      }  
      int limit = k ;
      string result;
      while(!st.empty())
      {
        int takenout =0 ;
        int sum = 0;
        while(limit != takenout)
        {
            char ch = st.top();
            st.pop();
            sum += ch - 'a';
            takenout++;
        }
        int rem = sum % 26;
        result += rem + 'a';
      }
       return result;
    }
   
};
