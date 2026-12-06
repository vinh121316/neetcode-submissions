class Solution {
public:
    int partition(vector<pair<int, int>> &a, int low, int high)
    {
        int pi = a[high].first;

        int i = low - 1;

        for(int j = low; j <= high - 1; j++)
        {
            if(a[j].first < pi)
            {
                i++;
                swap(a[i], a[j]);
            }
        }

        swap(a[i + 1], a[high]);
        return i + 1;
    }

    void quickSort(vector<pair<int, int>> &a, int low, int high)
    {
        if(low < high)
        {
            int pi = partition(a, low, high);
            quickSort(a, low, pi - 1);
            quickSort(a, pi + 1, high);
        }
    }

    vector<int> twoSum(vector<int>& nums, int target) 
    {
        if(nums.size() <= 0)
        {
            exit(0);
        }
        int n = nums.size();
        vector<pair<int,int>> nums_temp(n);
        vector<int> answer;

        for(int i = 0; i < nums.size(); i++)
        {
            nums_temp[i].first = nums[i];
            nums_temp[i].second = i;
        }

        quickSort(nums_temp, 0, nums_temp.size() - 1);

        int left = 0;
        int right = nums_temp.size() - 1;

        while(left < right)
        {
            if(nums_temp[left].first + nums_temp[right].first == target)
            {
                int idx1 = nums_temp[left].second;
                int idx2 = nums_temp[right].second;
                if(idx1 > idx2) swap(idx1, idx2);
                answer.push_back(idx1);
                answer.push_back(idx2);
                
                return answer;
            }
            else if(nums_temp[left].first + nums_temp[right].first < target)
            {
                left++;
            }
            else
            {
                right--;
            }
        }
        return {};
    }
};