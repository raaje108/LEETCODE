void solve(int row, int n, int *count, int *col,
           int *diag1, int *diag2) {

    if (row == n) {
        (*count)++;
        return;
    }

    for (int j = 0; j < n; j++) {

        if (col[j] || diag1[row - j + n - 1] ||
            diag2[row + j])
            continue;

        // Place queen
        col[j] = 1;
        diag1[row - j + n - 1] = 1;
        diag2[row + j] = 1;

        solve(row + 1, n, count, col, diag1, diag2);

        // Backtracking
        col[j] = 0;
        diag1[row - j + n - 1] = 0;
        diag2[row + j] = 0;
    }
}

int totalNQueens(int n) {
    int count = 0;
    int col[9] = {0};
    int diag1[17] = {0};
    int diag2[17] = {0};

    solve(0, n, &count, col, diag1, diag2);

    return count;
}