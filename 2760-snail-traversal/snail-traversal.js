
Array.prototype.snail = function(rowsCount, colsCount) {

    if (rowsCount * colsCount !== this.length) {
        return [];
    }

    let ans = Array.from(
        { length: rowsCount },
        () => new Array(colsCount)
    );

    let index = 0;

    for (let j = 0; j < colsCount; j++) {

        // Even column: top to bottom
        if (j % 2 === 0) {

            for (let i = 0; i < rowsCount; i++) {
                ans[i][j] = this[index++];
            }
        }

        // Odd column: bottom to top
        else {

            for (let i = rowsCount - 1; i >= 0; i--) {
                ans[i][j] = this[index++];
            }
        }
    }

    return ans;
};
