
class Solution {
public:
    int flipLights(int n, int presses) {
        int m = min(n, 6);

        int mask = (1 << m) - 1;

        vector<int> buttons(4, 0);

        // Button 1: Flip all bulbs
        buttons[0] = mask;

        // Button 2: Flip even-positioned bulbs
        for (int i = 1; i < m; i += 2) {
            buttons[1] |= (1 << i);
        }

        // Button 3: Flip odd-positioned bulbs
        for (int i = 0; i < m; i += 2) {
            buttons[2] |= (1 << i);
        }

        // Button 4: Flip positions 1, 4, 7, ...
        for (int i = 0; i < m; i += 3) {
            buttons[3] |= (1 << i);
        }

        unordered_set<int> curr;
        curr.insert(mask);

        while (presses--) {
            unordered_set<int> next;

            for (int state : curr) {
                for (int button : buttons) {
                    next.insert(state ^ button);
                }
            }

            curr = next;
        }

        return curr.size();
    }
};
