void mintomaxheap(vector<int>& arr){
    int n=arr.size();

    for(int i=n/2-1;i>=0;i++){
        int left =2*i+1;
        int right=2*I+2;

        int largest=i;

        if(left<n && arr[left]>arr[largest])
        largest=left;

        if(right<n && arr[right]>arr[largest])
        largest=right;

        if(largest!=i){
            swap(arr[i],arr[largest]);
        }

        heapifydown(arr,largest )
    }
}

void heapifydown(vector<int>& arr,int i){
    int n=arr.size();

    while(true){
        int left=2*i+1;
        int right=2*i+2;

        int largest=i;

         if(left < n && arr[left] > arr[largest])
            largest = left;

        if(right < n && arr[right] > arr[largest])
            largest = right;

            if(largest==i)
            break;

            swap(arr[i], arr[largest]);
            i=largest;
    }
}