var inorderTraversal = function* (arr) {
    for (let x of arr) {
        if (Array.isArray(x)) {
            yield* inorderTraversal(x);
        } else {
            yield x;
        }
    }
};