
var memoize = function(fn) {

    const cache = new Map();
    const RESULT = Symbol();

    return function(...args) {

        let curr = cache;

        for (let arg of args) {

            if (!curr.has(arg)) {
                curr.set(arg, new Map());
            }

            curr = curr.get(arg);
        }

        if (curr.has(RESULT)) {
            return curr.get(RESULT);
        }

        const result = fn(...args);

        curr.set(RESULT, result);

        return result;
    };
};
