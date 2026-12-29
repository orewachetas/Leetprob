class Solution {
public:
    long long minimumTime(vector<int>& time, int totalTrips) {
        long long lo = 1;
        long long mintime = *min_element(time.begin(), time.end());
        long long hi = mintime*totalTrips;
        if (time.size() > 2){}
        while(lo < hi){
            long long mid = (lo + hi)/2;
            long long t = 0;
            for (int i = 0; i < time.size(); i++){
                t += mid / time[i];
            }
            if (t >= totalTrips){
                hi = mid;
            } else{
                lo = mid + 1;
            }

        }
        return lo;
    }
};