class Cashier {
public:

    int n;
    int counter;
    int discount;
    unordered_map<int, int> mpp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        counter = 0;
        this->n = n;
        this->discount = discount;

        for(int i = 0; i<products.size(); i++){
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        
        counter++;
        double bill = 0.0;

        for(int i = 0; i<product.size(); i++){
            bill += (1.0*mpp[product[i]]*amount[i]);
        }

        if(counter == n){
            counter = 0;
            bill = (bill * (100 - discount) / 100);
        }        

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */