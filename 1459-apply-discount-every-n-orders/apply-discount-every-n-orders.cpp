class Cashier {
    int n, discount;
    int cnt = 0;
    unordered_map<int, int>mp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i = 0; i<products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double amt = 0;
        for(int i = 0; i<product.size(); i++){
            amt+=mp[product[i]]*amount[i];
        }
        if(cnt%n==0){
            amt = amt*((100.00-discount)/100);
            return amt;
        }
        return amt;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */