class Solution{
public:
    double findMedianSortedArrays(vector<int>& nums1,vector<int>& nums2) {
        if (nums1.size() > nums2.size())
            return findMedianSortedArrays(nums2, nums1);

        int m = nums1.size();
        int n = nums2.size();

        int low = 0;
        int high = m;

        int leftSize = (m + n + 1) / 2;

        while (low <= high) {

            int cut1 = low + (high - low) / 2;
            int cut2 = leftSize - cut1;

            long long leftA =(cut1 == 0) ? LLONG_MIN : nums1[cut1 - 1];

            long long rightA =(cut1 == m)? LLONG_MAX: nums1[cut1];

            long long leftB =(cut2 == 0)? LLONG_MIN: nums2[cut2 - 1];

            long long rightB =(cut2 == n)? LLONG_MAX: nums2[cut2];

            if (leftA > rightB) {
                high = cut1 - 1;
            }

            else if (leftB > rightA) {
                low = cut1 + 1;
            }

            else {
                long long leftMax =
                    max(leftA, leftB);

                if ((m + n) % 2 == 1)
                    return (double)leftMax;

                long long rightMin =
                    min(rightA, rightB);

                return (leftMax + rightMin) / 2.0;
            }
        }

        return 0.0;
    }
};