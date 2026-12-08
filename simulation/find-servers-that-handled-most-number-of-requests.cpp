class Solution {
    typedef pair<int,int> P;
public:
    vector<int> busiestServers(int k, vector<int>& arrival, vector<int>& load) {
        
        vector<int> res;
        set<int> availServers;
        for(int i=0;i<k;i++) {
            availServers.insert(i);
        }

        priority_queue<P,vector<P>,greater<P>> busy;
        vector<int> cntreqs(k,0);

        for(int i=0;i<arrival.size();i++) {
            int time = arrival[i];

            while(!busy.empty() && busy.top().first <= time) {
                int server = busy.top().second;
                busy.pop();
                availServers.insert(server);
            }

            int target = i%k;
            auto it = availServers.lower_bound(target);

            if(it == availServers.end())    it = availServers.begin();
            if(availServers.empty()) continue;

            int targetServer = *it;
            availServers.erase(it);

            busy.push({time+load[i],targetServer});
            cntreqs[targetServer]++;
        }

        int maxi = *max_element(cntreqs.begin(),cntreqs.end());

        for(int i=0;i<k;i++) {
            if(cntreqs[i] == maxi)  res.push_back(i);
        }

        return res;
    }
};