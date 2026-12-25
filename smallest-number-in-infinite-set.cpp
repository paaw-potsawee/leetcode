// https://leetcode.com/problems/smallest-number-in-infinite-set/
class SmallestInfiniteSet {
private:
    bitset<1001> exists;
    u_int sml = 1;
public:
    SmallestInfiniteSet() {
        exists.set();
    }
    
    int popSmallest() {
        exists.reset(sml);
        int prev = sml;
        for (int i = sml; i <= 1000; i++) {
            if (exists[i]) {
                sml = i;
                break;
            }
        }
        return prev;
    }
    
    void addBack(int num) {
        if (exists[num]) return;
        if (num < sml) {
            sml = num;
        }
        exists.set(num);
    }
 };

/**
 * Your SmallestInfiniteSet object will be instantiated and called as such:
 * SmallestInfiniteSet* obj = new SmallestInfiniteSet();
 * int param_1 = obj->popSmallest();
 * obj->addBack(num);
 */
