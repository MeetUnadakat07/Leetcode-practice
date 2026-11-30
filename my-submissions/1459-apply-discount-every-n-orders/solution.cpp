class Cashier {
public:
    unordered_map<int, int> prodPrice;
    int customerCount = 0;
    int n;
    int discount;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this -> n = n;
        this -> discount = discount;
        for(int i = 0; i < products.size(); i++) {
            prodPrice[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;

        customerCount++;

        for(int i = 0; i < product.size(); i++) {
            bill += prodPrice[product[i]] * amount[i];
        }
        
        if(customerCount == n) {
            customerCount = 0;
            bill *= (100 - discount) / 100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
