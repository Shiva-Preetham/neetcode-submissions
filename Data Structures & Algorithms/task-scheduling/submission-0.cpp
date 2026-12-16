class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {

        vector<int> freq(26, 0);

        for(char c : tasks) {
            freq[c - 'A']++;
        }

        priority_queue<int> maxh;

        for(int x : freq) {
            if(x > 0) {
                maxh.push(x);
            }
        }

        int time = 0;

        while(!maxh.empty()) {

            vector<int> temp;

            int cycle = n + 1;

            while(cycle > 0 && !maxh.empty()) {

                int count = maxh.top();
                maxh.pop();

                if(count > 1) {
                    temp.push_back(count - 1);
                }

                time++;
                cycle--;
            }

            for(int x : temp) {
                maxh.push(x);
            }
            
            if(!maxh.empty()) {
                time += cycle;
            }
        }

        return time;
    }
};