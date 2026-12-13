
class TimeLimitedCache {

    constructor() {
        this.cache = new Map();
    }

    set(key, value, duration) {

        let exists = this.cache.has(key);

        // Cancel the previous expiration timer
        if (exists) {
            clearTimeout(this.cache.get(key).timer);
        }

        // Create a new expiration timer
        let timer = setTimeout(() => {
            this.cache.delete(key);
        }, duration);

        // Store value and timer
        this.cache.set(key, { value, timer });

        return exists;
    }

    get(key) {

        if (!this.cache.has(key)) {
            return -1;
        }

        return this.cache.get(key).value;
    }

    count() {
        return this.cache.size;
    }
}
