void call(int n, vector<string>& temp, int i, string s) {

    if (i > n) {
        temp.push_back(s);
        return;
    }

    // Always allowed to append 0
    call(n, temp, i + 1, s + "0");

    // Append 1 only if the previous character isn't 1
    if (s.empty() || s.back() != '1') {
        call(n, temp, i + 1, s + "1");
    }
}