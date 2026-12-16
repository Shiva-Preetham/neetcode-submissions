class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>maxh;
        for(int x: stones){
            maxh.push(x);
        }
        while(maxh.size()>1){
            int first = maxh.top();
            maxh.pop();
            int second = maxh.top();
            maxh.pop();
            int diff = first - second;
            if(diff>0){
                maxh.push(diff);
            }
        }
        if(maxh.empty()){
            return 0;
        }
        return maxh.top(); 
    }
};