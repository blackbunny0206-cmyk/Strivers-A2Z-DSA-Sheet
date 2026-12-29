class Solution {
public:
    void pattern19(int n) {
        for(int i=1;i<=n;i++){
            for(int j=n;j>=i;j--){
                cout<<"*";
            }
            for(int j=0;j<(2*i-2);j++){
                cout<<" ";
            }
             for(int j=n;j>=i;j--){
                cout<<"*";
            }
            cout<<endl;
        }
         for(int i=n;i>0;i--){
            for(int j=n;j>=i;j--){
                cout<<"*";
            }
            for(int j=0;j<(2*i-2);j++){
                cout<<" ";
            }
             for(int j=n;j>=i;j--){
                cout<<"*";
            }
            cout<<endl;
        }

    }
};
