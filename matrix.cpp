#include <iostream>
#include <random>
#include <vector>
using namespace std;

int main() {
    int n = 0;
    cout << "Enter matrix value: ";
    cin >> n;
    int m = n;
    vector<vector<int>> matrix(n, vector<int>(m));

    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> dist(1, 9);

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            matrix[i][j] = dist(gen);
        }
    }

    for (const auto& row : matrix) {
        for (int val : row) {
            cout << val << '\t';
        }
        cout << '\n';
    }  
 
    cout << "" << endl;
  
   for (int i = 0; i < n; ++i) {
    int left = 0, right = m - 1;
    while (left <= right) {
        cout << matrix[i][left] << '\t';
        if (left != right) {
            cout << matrix[i][right] << '\t';
        }
        ++left;
        --right;
    }
    cout << '\n';
}

    return 0;
}
