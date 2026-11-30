class Cashier {
public:
int cnt;
int no,ds;
unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cnt=0;
        no=n;
        ds=discount;
        for(int i=0;i<products.size();i++)
        {
            mp[products[i]]=prices[i];
        }
        
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill=0;
        cnt++;
        for(int i=0;i<product.size();i++)
        {
            bill+=(mp[product[i]]*amount[i]);
        }
        if(cnt%no==0)
        {
            cout<<1;
            bill=bill*((100-ds)/100.0);
        }
        return bill;
        
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */