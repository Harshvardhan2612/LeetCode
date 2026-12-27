
class Solution {
public:
    int partition(vector<int>& arr, int low, int high) {
        int r = low + rand() % (high - low + 1);
        swap(arr[r], arr[low]);
        int pivot = arr[low];
        int i = low - 1, j = high + 1;
        while (true) {
            do { i++; } while (arr[i] < pivot);
            do { j--; } while (arr[j] > pivot);
            if (i >= j) return j;
            swap(arr[i], arr[j]);
        }
    }

    void qs(vector<int>& arr, int low, int high) {
        if (low < high) {
            int p = partition(arr, low, high);
            qs(arr, low, p);
            qs(arr, p + 1, high);
        }
    }

    vector<int> sortArray(vector<int>& nums) {
        srand(time(nullptr));
        qs(nums, 0, nums.size() - 1);
        return nums;
    }
};