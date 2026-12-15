class FrequencyTracker {
public:
    unordered_map<int, int> freq;
    unordered_map<int, int> freqCount;

    FrequencyTracker() {

    }

    void add(int number) {
        int oldFreq = freq[number];

        if (oldFreq > 0)
            freqCount[oldFreq]--;

        freq[number]++;

        freqCount[freq[number]]++;
    }

    void deleteOne(int number) {
        if (freq[number] == 0)
            return;

        freqCount[freq[number]]--;

        freq[number]--;

        if (freq[number] > 0)
            freqCount[freq[number]]++;
    }

    bool hasFrequency(int frequency) {
        return freqCount[frequency] > 0;
    }
};