class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();

        for(int i = 0; i < n; i++)
        {
            string s = arr[i];
            int count = 0;

            for(int j = 0; j < n; j++)
            {
                if(s == arr[j])
                    count++;
            }

            if(count == 1)
            {
                k--;

                if(k == 0)
                    return s;
            }
        }

        return "";
    }
};