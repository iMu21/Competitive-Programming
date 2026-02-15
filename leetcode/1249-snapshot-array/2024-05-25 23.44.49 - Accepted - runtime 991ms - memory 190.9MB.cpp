class SnapshotArray {
private:
    vector<unordered_map<int,int>> SnapShot;
private:
    int Snap = 0;
public:
    SnapshotArray(int length) {
        SnapShot.clear();
        SnapShot = vector<unordered_map<int,int>>(length);
    }
    
    void set(int index, int val) {
        SnapShot[index][Snap] = val;
    }
    
    int snap() {
        return Snap++;
    }
    
    int get(int index, int snap_id) {
        int temp = snap_id;
        while(temp>=0){
            if(SnapShot[index].find(temp)==SnapShot[index].end())
            {
                temp--;
            }
            else{
                return SnapShot[index][temp];
            }
        }
        return 0;
    }
};

/**
 * Your SnapshotArray object will be instantiated and called as such:
 * SnapshotArray* obj = new SnapshotArray(length);
 * obj->set(index,val);
 * int param_2 = obj->snap();
 * int param_3 = obj->get(index,snap_id);
 */