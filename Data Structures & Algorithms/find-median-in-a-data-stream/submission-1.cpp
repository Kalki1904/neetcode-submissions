class MedianFinder {
public:
    priority_queue<int>MaxHeap;
    priority_queue<int , vector<int>,greater<int>>MinHeap;
    MedianFinder() {}


    void addNum(int num) {
        if(MinHeap.empty() || num>MinHeap.top())MinHeap.push(num);
        else MaxHeap.push(num);
        if(MinHeap.size()-MaxHeap.size()>1){
            if(MinHeap.size()>MaxHeap.size()){
                int n = MinHeap.top();
                MinHeap.pop();
                MaxHeap.push(n);
            }
            else{
                int n = MaxHeap.top();
                MaxHeap.pop();
                MinHeap.push(n);
            }
        }
    }
    
    double findMedian() {
        int n = MinHeap.size()+MaxHeap.size();
        if(n%2==0){
            return (MinHeap.top()+MaxHeap.top())/2.0;
        }
        else return MinHeap.top();
    }
};
