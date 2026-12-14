var cancellable = function(generator) {
    let cancel;

    const cancelPromise = new Promise((resolve, reject) => {
        cancel = () => reject("Cancelled");
    });

    cancelPromise.catch(() => {});

    const promise = (async () => {
        let result = generator.next();

        while (!result.done) {
            let value;

            try {
                value = await Promise.race([
                    result.value,
                    cancelPromise
                ]);
            } catch (error) {
                result = generator.throw(error);
                continue;
            }

            result = generator.next(value);
        }

        return result.value;
    })();

    return [cancel, promise];
};