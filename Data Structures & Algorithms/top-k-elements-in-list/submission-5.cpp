class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
    /* Bucket Sort */
        int n=nums.size();
        //created a frquency map 
        unordered_map<int,int> ump;
        for (auto x : nums){
            ump[x]++;
        }
        //vector in vector to create a bucket of size +1
        //why +1 coz we are maping the bucket accoding to frequency
        //
        vector<vector<int>> bucket(n+1);
        for(auto it: ump){  
            int element= it.first;  //elements =key from ump
            int freq= it.second;    //freq=value/frequency of umordered map

            bucket[freq].push_back(element);    //pushing elements into bucket
        }
        // created a  vector for result
        vector<int>result;
        for(int i=bucket.size()-1;i>0;i--){ //loop started from back to front

            //while k is grater and bucket is not zero
            while(bucket[i].size() > 0 && k>0){ 

                //pushing buckets last element in results [i] i.e first position
                result.push_back(bucket[i].back());
         
                //then we will pop that element from bucket
                bucket[i].pop_back();

                //decrementing k value coz we will be in loop if we dont do this  
                --k;
            }

        }
        return result;
        
    }
};
    

