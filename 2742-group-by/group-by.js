
Array.prototype.groupBy = function(fn) {

    let ans = Object.create(null);

    for (let item of this) {

        let key = fn(item);

        if (!ans[key]) {
            ans[key] = [];
        }

        ans[key].push(item);
    }

    return ans;
};
