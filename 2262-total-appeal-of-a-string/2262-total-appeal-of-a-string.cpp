
typedef long long ll;

class Solution {
public:
    int n;
    vector<ll> sumSegTree;
    vector<ll> lazyTree;

    void lazyAddition(int i, int l, int r, int val) {
        int len = r - l + 1;
        sumSegTree[i] += 1LL * len * val;
    }

    void update(int i, int l, int r, int st, int ed, int val) {

        // Apply pending lazy updates
        if (lazyTree[i] != 0) {
            lazyAddition(i, l, r, lazyTree[i]);

            if (l != r) {
                lazyTree[2 * i + 1] += lazyTree[i];
                lazyTree[2 * i + 2] += lazyTree[i];
            }

            lazyTree[i] = 0;
        }

        // No overlap
        if (l > ed || r < st) {
            return;
        }

        // Complete overlap
        if (l >= st && r <= ed) {
            lazyAddition(i, l, r, val);

            if (l != r) {
                lazyTree[2 * i + 1] += val;
                lazyTree[2 * i + 2] += val;
            }

            return;
        }

        // Partial overlap
        int mid = l + (r - l) / 2;

        update(2 * i + 1, l, mid, st, ed, val);
        update(2 * i + 2, mid + 1, r, st, ed, val);

        sumSegTree[i] =
            sumSegTree[2 * i + 1] + sumSegTree[2 * i + 2];
    }

    long long appealSum(string s) {
        n = s.size();

        sumSegTree.assign(4 * n, 0);
        lazyTree.assign(4 * n, 0);

        vector<int> lastSeen(26, -1);

        ll res = 0;

        for (int i = 0; i < n; i++) {

            int ch = s[i] - 'a';

            // Find the first starting index
            // where the current character is new.
            int st = lastSeen[ch] + 1;
            int ed = i;

            // Increase appeal by 1 for all
            // substrings starting in [st, ed].
            update(0, 0, n - 1, st, ed, 1);

            // Root stores the sum of appeals
            // of all substrings ending at index i.
            res += sumSegTree[0];

            // Update the last occurrence.
            lastSeen[ch] = i;
        }

        return res;
    }
};