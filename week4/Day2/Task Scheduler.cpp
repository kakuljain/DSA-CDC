class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mpp;
        priority_queue<int> pq;
        int t = 0;
        for (auto it : tasks) {
            mpp[it]++;
        }
        for (auto it : mpp) {
            pq.push(it.second);
        }

        while (!pq.empty()) {
            int cycle = n + 1;
            vector<int> tmp;
            while (cycle--) {
                if (!pq.empty()) {
                    int x = pq.top();
                    pq.pop();
                    x--;
                    if (x > 0) {
                        tmp.push_back(x);
                    }
                }
                t++;
            }
            for (auto x : tmp) {
                pq.push(x);
            }
        }
        return t;
    }
};