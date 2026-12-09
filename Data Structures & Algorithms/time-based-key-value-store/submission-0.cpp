class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>> mp;
    TimeMap() {
        //kept empty
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
        
    }
    
    string get(string key, int timestamp) {
        //we need to do it in binary search
        //we need to store the answers which we get which are lesser than timestamp.
        string val = "";
        int maxi = INT_MIN;
        int len = mp[key].size();
        int low = 0;
        int high = len - 1;
        int mid;

        while(low<=high){
            mid = low + (high - low)/2;

            if(mp[key][mid].first<=timestamp){
                if(maxi<=mp[key][mid].first){
                    maxi = mp[key][mid].first;
                    val = mp[key][mid].second;
                }
                low = mid +1;
            }
            else{
                high = mid - 1;
            }
        }
        return val;


    }
};
