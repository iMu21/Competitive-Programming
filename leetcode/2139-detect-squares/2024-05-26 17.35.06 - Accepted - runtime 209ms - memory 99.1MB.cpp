class DetectSquares {
private:
    unordered_map<int,unordered_map<int,int>> points;
public:
    DetectSquares() {
        points.clear();
    }
    
    void add(vector<int> point) {
        points[point[0]][point[1]]++;
    }
    
    int count(vector<int> point) {
        int ans = 0, x1 = point[0], y1 = point[1];
        for (auto &it : points[x1]) {
            int y2 = it.first;
            if(y2!=y1){
                int armLength = abs(y1-y2);
                int numOfPointA =  points[x1][y2];
                int numOfPointB =  points[x1 - armLength][y2]; 
                int numOfPointC =  points[x1 - armLength][y1];
                int numOfPointD =  points[x1 + armLength][y2];
                int numOfPointE =  points[x1 + armLength][y1];
                ans += numOfPointA * (numOfPointB * numOfPointC + numOfPointD * numOfPointE);
            }
        }

        return ans;
    }
};

/**
 * Your DetectSquares object will be instantiated and called as such:
 * DetectSquares* obj = new DetectSquares();
 * obj->add(point);
 * int param_2 = obj->count(point);
 */