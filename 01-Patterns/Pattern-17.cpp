class Solution {
public:
    void pattern17(int n) {       
        for(int i=1;i<=n;i++){
            char ch='A';
            for(int j=1;j<=n-i;j++){
                cout<<" ";
            }
            int breakpt=(2*i-1)/2;
            for(int j=1;j<=2*i-1;j++){
                cout<<ch;
                if(j>breakpt)
                ch--;
                else
                ch++;
                
            }
            for(int j=1;j<=n-i;j++){
                cout<<" ";
            }
            cout<<endl;
        }

    }
};
