class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.length();
        int buckets = 0;

        for (int i = 0; i < n; ++i) {
            if (hamsters[i] == 'H') {
                // 1. Already fed by a bucket placed on its left
                if (i > 0 && hamsters[i - 1] == 'B') {
                    continue;
                }
                
                // 2. Greedily place a bucket on its right to potentially feed i + 2
                if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'B';
                    buckets++;
                } 
                // 3. Fallback: place a bucket on its left
                else if (i > 0 && hamsters[i - 1] == '.') {
                    hamsters[i - 1] = 'B';
                    buckets++;
                } 
                // 4. Trapped hamster: cannot be fed
                else {
                    return -1;
                }
            }
        }

        return buckets;
    }
};