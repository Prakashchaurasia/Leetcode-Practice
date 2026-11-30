class Cashier {
public:
    unordered_map<int,int> mp;
    int count=0;
    int d,x;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        d=discount;
        x=n;
        for(int i=0;i<prices.size();i++){
            mp[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double bill=0;
        
        for(int i=0;i<amount.size();i++){
            double cost=mp[product[i]];
            bill+=cost*amount[i];
        }


        if(count==x) {
            bill=bill*(100-d)/100.0;
            count=0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */