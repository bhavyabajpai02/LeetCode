class ProductOfNumbers {
public:
    vector<int> vec;
    ProductOfNumbers() {
        vec = vector<int>();
        vec.push_back(1);
    }
    
    void add(int num){
        int product = 1;
        if(num!=0){
            vec.push_back(vec.back()*num);
        }
        else{
            vec.clear();
            vec.push_back(1);
        }
    }
    
    int getProduct(int k) {
        int d , n= vec.size(),res=1;
        if( k >=n){
            return 0;
        }
            d= n-1-k;
            res = vec[n-1]/vec[d];
            return res;
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */