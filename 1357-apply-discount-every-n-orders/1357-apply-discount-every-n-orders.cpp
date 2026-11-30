class Cashier {
public:
    int n;
    int discount;
    int price[205];
    int cnt = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double res = 0;
        for (int i = 0; i < product.size(); i++) {
            res += price[product[i]]*amount[i];
        }
        if (cnt % n == 0) {
            res = res*(100-discount)/100;
        }
        return res;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */