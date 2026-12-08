class Solution {
public:
    vector<string> splitMessage(string message, int limit) {
        int n = message.size(), prefixDigits = 0;
        for (int parts = 1; parts <= n; ++parts) {
            int digits = to_string(parts).size();
            prefixDigits += digits;
            if (limit <= 2 * digits + 3) break;
            if (parts * (limit - digits - 3) - prefixDigits < n) continue;
            vector<string> result;
            string count = to_string(parts);
            int start = 0;
            for (int i = 1; i <= parts; ++i) {
                string suffix = "<" + to_string(i) + "/" + count + ">";
                int take = min(n - start, limit - (int)suffix.size());
                result.push_back(message.substr(start, take) + suffix);
                start += take;
            }
            return result;
        }
        return {};
    }
};