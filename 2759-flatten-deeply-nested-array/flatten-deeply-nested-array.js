
var flat = function(arr, n) {

    let ans = [];

    function dfs(arr, depth) {

        for (let element of arr) {

            if (Array.isArray(element) && depth < n) {
                dfs(element, depth + 1);
            }
            else {
                ans.push(element);
            }
        }
    }

    dfs(arr, 0);

    return ans;
};
