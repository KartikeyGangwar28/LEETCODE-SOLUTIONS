class Cashier {
public:
int x=0,perm=0,dis=0;
vector<int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        mp.resize(1001);
        x=perm=n;
        dis=discount;
        int z=products.size();
        for(int i=0;i<z;i++){
           mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
          double value=0;
          int z=0;
            for(int x:product){
                int cost=mp[x];
                value+=cost*amount[z];
                z++;
            }
        if(x==1){
            x=perm;
            double disc=(value*dis)/100.00;
            return value-disc;
        }
        x--;
        return value;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */