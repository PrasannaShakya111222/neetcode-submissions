class CountSquares {
    map<pair<int, int>, int> freq;
public:
    CountSquares() {

    }

    void add(vector<int> point) {
        freq[{point[0], point[1]}]++;
    }

    int count(vector<int> point) {
        int x = point[0], y = point[1];
        int ans = 0;
        for (auto &p : freq) {
            int x1 = p.first.first;
            int y1 = p.first.second;
            if (x1 == x || y1 == y) continue;
            int d = abs(x1 - x);
            if (abs(y1 - y) != d) continue;
            ans += p.second * freq[{x, y1}] * freq[{x1, y}];
        }
        return ans;
    }
};