class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int,int>> pos_speed;
        int i=0;
        while(i<speed.size())
        {
            pair<int,int> ps = make_pair(position[i], speed[i]);
            pos_speed.push_back(ps);
            i++;
        }
        sort(pos_speed.begin(), pos_speed.end());
        i=pos_speed.size()-1;
        stack<double> result;
        while(i>=0)
        {
            double x=0.0;
            if(!result.empty())
            x=result.top();
            result.push((double)(target-pos_speed[i].first)/(double)pos_speed[i].second);
            double y=result.top();
            if(result.size()>=2 && y<=x)
            result.pop();
            i--;
        }
        return result.size();
    }
};
