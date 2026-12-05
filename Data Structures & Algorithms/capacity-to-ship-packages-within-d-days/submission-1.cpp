class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {
        
        // Lower bound should be largest weighing package since that's the least value that guarantees each package is accepted
        int L = *max_element( weights.begin(), weights.end() );
        
        // Upper bound should be sum of all the weights
        int R = accumulate( weights.begin(), weights.end(), 0 );

        // Initial res will be upper bound
        int res = R;

        while(L <= R){

            int mid = (L + R)/2;

            int currVal = mid;
            int currDays = 1;

            for( int i = 0; i < weights.size(); i++ ){
                
                if( currVal - weights[i] < 0 ){
                    currDays++;
                    currVal = mid - weights[i];
                }
                else{
                    currVal -= weights[i];
                }
            
            }

            if (currDays <= days) {
                R = mid - 1;
                res = min(res, mid);
            }
            else{
                L = mid + 1;
            }

        }

        return res;
    }
};