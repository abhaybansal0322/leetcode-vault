class Solution {
public:
    vector<int> countServers(int n, vector<vector<int>>& logs, int x, vector<int>& queries) {
        // Step 1: sort logs by time
        sort(logs.begin(), logs.end(), [](const vector<int>& a, const vector<int>& b) {
            return a[1] < b[1];
        });

        // Step 1: sort query indices by query time, keep original positions
        int m = queries.size();
        vector<int> order(m);
        for (int i = 0; i < m; i++) order[i] = i;
        sort(order.begin(), order.end(), [&](int a, int b) {
            return queries[a] < queries[b];
        });

        vector<int> cnt(n + 1, 0);   // requests per server inside the window
        int busy = 0;                // servers with cnt > 0
        int j = 0, k = 0;            // left and right pointers into logs
        int L = logs.size();
        vector<int> ans(m);

        for (int idx : order) {
            int right = queries[idx];
            int left = right - x;

            // Step 2: add logs whose time <= right
            while (k < L && logs[k][1] <= right) {
                int server = logs[k][0];
                if (cnt[server] == 0) busy++;
                cnt[server]++;
                k++;
            }

            // Step 3: drop logs whose time < left
            while (j < k && logs[j][1] < left) {
                int server = logs[j][0];
                cnt[server]--;
                if (cnt[server] == 0) busy--;
                j++;
            }

            // Step 4: idle = all servers minus busy ones, stored at original slot
            ans[idx] = n - busy;
        }
        return ans;
    }
};