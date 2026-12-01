class Cashier {
private:
    int n, count;
    double discount;
    unordered_map<int, int> price;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = (100.0 - discount) / 100.0;
        count = 0;

        for (int i = 0; i < products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double total = 0;

        for (int i = 0; i < product.size(); i++) {
            total += 1LL * price[product[i]] * amount[i];
        }

        if (count % n == 0) {
            total *= discount;
        }

        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */