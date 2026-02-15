class RecentCounter {
public:
    RecentCounter() {
        lastCheckedPos = 0;
        currentPos = 0;
        memset(arr,0,sizeof(arr));
        leftCount=0;
        cnt=0;
    }
    
    int ping(int t) {
        cnt++;
        arr[currentPos]=t;
        currentPos++;
        while(arr[lastCheckedPos]<t-3000){
            leftCount++;
            lastCheckedPos++;
        }
        
        return cnt-leftCount;
    }
    
    int lastCheckedPos;
    int currentPos;
    int arr[10002];
    int cnt;
    int leftCount;
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */