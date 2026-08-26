vector<int> sortKSorted(vector<int>& arr,int k){

priority_queue<int,vector<int>,greater<int>> pq;

int n=arr.size();
vector<int> ans;

for(int i=0;i<=min(k,n-1);i++){
    pq.push(arr[i]);
}

for(int i=k+1;i<n;i++){
    ans.push_back(pq.top());
    pq.pop();
    pq.push(arr[i]);
}

while(!pq.empty()){

    ans.push_back(pq.top());
    pq.pop();

}
 return ans;

}