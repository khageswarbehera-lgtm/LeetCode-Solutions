class Solution  {
public:
    bool canPlace(vector<int>& position,
                  int m,
                  int distance) {

        int count = 1;
        int last = position[0];

        for (int i = 1; i < position.size(); i++) {

            if (position[i] - last >= distance) {
                count++;
                last = position[i];

                if (count >= m)
                    return true;
            }
        }

        return false;
    }

    int maxDistance(vector<int>& position, int m) {

        sort(position.begin(), position.end());

        int left = 1;
        int right =
            position.back() - position.front();

        while (left < right) {

            int mid =
                left + (right - left + 1) / 2;

            if (canPlace(position, m, mid))
                left = mid;
            else
                right = mid - 1;
        }

        return left;
    }
};
