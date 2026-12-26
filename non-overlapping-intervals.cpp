class Solution {
private:
    void heapify(vector<vector<int>>& arr,int n, int i) {

        int largest = i;
        int l = i * 2 + 1;
        int r = i * 2 + 2;

        if (l < n && arr[l][1] >= arr[largest][1]) {
            if (arr[l][1] == arr[largest][1]) {
                if (arr[l][0] > arr[largest][0]) largest = l;
            } else {
                largest = l;
            }
        }

        if (r < n && arr[r][1] >= arr[largest][1]) {
            if (arr[r][1] == arr[largest][1]) {
                if (arr[r][0] > arr[largest][0]) largest = r;
            } else {
                largest = r;
            }
        }

        if (i != largest) {
            swap(arr[i], arr[largest]);
            heapify(arr, n, largest);
        }

    }
    void sort(vector<vector<int>>& arr) {
        int n = arr.size();

        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(arr, n, i);
        }

        for (int i = n - 1; i >= 0; i--) {
            swap(arr[0], arr[i]);

            heapify(arr, i, 0);
        }
    }
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int count = 0;

        sort(intervals);

        for (int i = 0; i < intervals.size() - 1; i++) {
            if (intervals[i + 1][0] < intervals[i][1]) {
                count++;
            }
        }
        return count;
    }
};



