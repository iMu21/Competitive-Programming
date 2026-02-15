class FrequencyTracker {
public:
    vector<int> FreqTracker;
    vector<int> Freqs;
    FrequencyTracker() {
        FreqTracker.resize(100002,0);
        Freqs.resize(100002,0);
    }
    
    void add(int number) {
        if(FreqTracker[number]){
            Freqs[FreqTracker[number]]--;
        }
        FreqTracker[number]++;
        Freqs[FreqTracker[number]]++;
    }
    
    void deleteOne(int number) {
        if(FreqTracker[number]){
            Freqs[FreqTracker[number]]--;
            FreqTracker[number]--;
            Freqs[FreqTracker[number]]++;
        }
    }
    
    bool hasFrequency(int frequency) {
        return Freqs[frequency]!=0;
    }
};

/**
 * Your FrequencyTracker object will be instantiated and called as such:
 * FrequencyTracker* obj = new FrequencyTracker();
 * obj->add(number);
 * obj->deleteOne(number);
 * bool param_3 = obj->hasFrequency(frequency);
 */