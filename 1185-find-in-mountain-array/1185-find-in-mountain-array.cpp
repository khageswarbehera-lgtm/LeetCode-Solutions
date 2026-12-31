/**
 * // This is the MountainArray's API interface.
 * // You should not implement it, or speculate about its implementation
 * class MountainArray {
 *   public:
 *     int get(int index);
 *     int length();
 * };
 */

class Solution  {
public:

    int findPeak(MountainArray &mountainArr) {
        int n = mountainArr.length();

        int left = 0;
        int right = n - 1;

        while (left < right) {
            int mid = left + (right - left) / 2;

            if (mountainArr.get(mid) < mountainArr.get(mid + 1))
                left = mid + 1;
            else
                right = mid;
        }

        return left;
    }

    int binarySearchAscending(
        MountainArray &mountainArr,int left,int right,int target) {
        while (left <= right) {
            int mid = left + (right - left) / 2;

            int value = mountainArr.get(mid);

            if (value == target)
                return mid;

            if (value < target)
                left = mid + 1;
            else
                right = mid - 1;
        }

        return -1;
    }

    int binarySearchDescending(
        MountainArray &mountainArr,int left,int right,int target) {
        while (left <= right) {
            int mid = left + (right - left) / 2;

            int value = mountainArr.get(mid);

            if (value == target)
                return mid;

            if (value < target)
                right = mid - 1;
            else
                left = mid + 1;
        }

        return -1;
    }

    int findInMountainArray(int target,MountainArray &mountainArr) {
        int peak = findPeak(mountainArr);

        int leftAnswer =binarySearchAscending( mountainArr, 0, peak, target);

        if (leftAnswer != -1)
            return leftAnswer;

        return binarySearchDescending( mountainArr, peak + 1, mountainArr.length() - 1, target
        );
    }
};
