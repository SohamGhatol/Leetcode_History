class StockSpanner{
    stack<pair<int,int>>st;
public:
    StockSpanner() {
        
    }
    int next(int price){
        int span=1;
        //Remove all previous prices smaller than or equal to current
        while(!st.empty()&&st.top().first<=price){
            span+=st.top().second;
            st.pop();
        }
        //Store current price and its span
        st.push({price, span});
        return span;
    }
};


/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */