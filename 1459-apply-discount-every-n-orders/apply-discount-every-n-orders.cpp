class Cashier {
public:
    unordered_map<int,int> umap;
    int m=0;
    int d=0;
    int cnt=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++){
            umap[products[i]]=prices[i];
        }
        m=n;
        d=discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double sum=0;
        for(int i=0;i<product.size();i++){
             sum+=(umap[product[i]]*amount[i]);
        }
        cnt+=1;
        if(cnt==m){
            double val=(100-d);
            val/=100;
            sum*=val;
            cnt=0;
            return sum;
        }
        return sum;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */