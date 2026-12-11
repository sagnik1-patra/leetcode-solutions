
class Solution {
public:
    int distMoney(int money, int children) {

        if (money < children)
            return -1;

        money -= children;

        int ans = min(money / 7, children);

        money -= ans * 7;

        if (ans == children && money > 0) {
            ans--;
        }
        else if (ans == children - 1 && money == 3) {
            ans--;
        }

        return ans;
    }
};
