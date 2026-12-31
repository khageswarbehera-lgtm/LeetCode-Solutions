class Solution  {
public:
    bool canComplete(vector<int>& time,long long totalTrips,long long limit) {

        long long trips = 0;

        for (long long t : time) {
            trips += limit / t;

            if (trips >= totalTrips)
                return true;
        }

        return false;
    }

    long long minimumTime(vector<int>& time, long long totalTrips) {

        long long fastest = *min_element(time.begin(), time.end());

        long long left = 1;
        long long right = fastest * totalTrips;

        while (left < right) {

            long long mid =
                left + (right - left) / 2;

            if (canComplete(time, totalTrips, mid))
                right = mid;
            else
                left = mid + 1;
        }

        return left;
    }
};
