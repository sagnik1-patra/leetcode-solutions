var fibGenerator = function* () {
    let a = 0, b = 1;

    while (true) {
        yield a;

        let c = a + b;
        a = b;
        b = c;
    }
};