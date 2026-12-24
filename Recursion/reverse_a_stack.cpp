class Solution {
    
  private:
    void reverse( stack<int> &st , stack<int> &temp ) {
        if ( st.size() == 0 ) return;
        
        temp.push(st.top()) ;
        st.pop() ;
        
        reverse(st , temp) ;
    }
  public:
    void reverseStack(stack<int> &st) {
        stack<int> temp;
        reverse( st , temp ) ;
        st.swap(temp);
    }
};