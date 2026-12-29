// https://leetcode.com/problems/number-of-recent-calls/
class RecentCounter {
private:
    queue<int> q;
public:
    RecentCounter() {
    }
    
    int ping(int t) {
        q.push(t);
        while (!q.empty()&& q.front() < t - 3000) {
            q.pop();
        }
        return q.size();
    }
};

