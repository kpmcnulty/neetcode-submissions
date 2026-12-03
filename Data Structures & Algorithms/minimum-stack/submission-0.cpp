class MinStack {
public:
    std::vector<int> st;

    MinStack() {
    }
    
    void push(int val) {
        st.push_back(val);
    }
    
    void pop() {
        st.pop_back();
    }
    
    int top() {
        return st.back();
    }
    
    int getMin() {
        int min = st[0];
        for(int i=1; i< st.size(); i++){
            if(st[i] < min){
                min = st[i];
            }
        }
        return min;
    }
};
