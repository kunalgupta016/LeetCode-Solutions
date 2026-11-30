class Cashier {
public:
    int cnt = 0;
    unordered_map<int,int>mp;
    int d = 0;
    int nu = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i = 0;i<products.size();i++){
            mp[products[i]] = prices[i];
        }
        d = discount;
        nu = n;
        

    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        

            double bill = 0.0;
            for(int i=0;i<product.size();i++){
                int quantity = amount[i];
                int price = mp[product[i]];
                
                bill += (double)(quantity*price);
                
            }
            
            if(cnt%nu==0){

                return bill * (100.0 - d) / 100.0;
            }
            else{
                return bill;
            }

           
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */