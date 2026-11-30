#ifdef LOCAL
    #include <vector>
    #include <unordered_map>
    #include <iostream>
    using namespace std;    
#endif
/*
 * @lc app=leetcode id=1357 lang=cpp
 *
 * [1357] Apply Discount Every n Orders
 */

// @lc code=start
class Cashier {
private:
    int n;
    int customer_count = 1;
    int discount;
    unordered_map<int, int> price_of;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices): n(n), discount(discount) {
        for (size_t i = 0; i < products.size(); i++) {
            price_of[products[i]] = prices[i];
        }
    }
    
    double getBill(const vector<int>& product, const vector<int>& amount) {
        double sum = 0;
        double disc_mult = (100 - (customer_count == n ?  discount : 0)) / 100.0;
        for (size_t i = 0; i < product.size(); i++) {
            sum += (price_of[product[i]] * amount[i]);
        }
        customer_count = customer_count == n ? 1 : customer_count + 1;
        return sum * disc_mult;
    }
};

// First test case has n = 3, discount = 50

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
// @lc code=end

