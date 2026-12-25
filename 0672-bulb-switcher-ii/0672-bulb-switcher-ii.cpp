class Solution {
public:
    int flipLights(int n, int presses) {

        // No bulbs or no button presses
        if (n == 0 || presses == 0)
            return 1;

        // Only one bulb
        if (n == 1)
            return 2;

        // Two bulbs
        if (n == 2) {
            if (presses == 1)
                return 3;
            return 4;
        }

        // Three or more bulbs
        if (presses == 1)
            return 4;

        if (presses == 2)
            return 7;

        return 8;
    }
};