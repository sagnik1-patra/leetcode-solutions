
var checkIfInstanceOf = function(obj, classFunction) {

    // Handle invalid inputs
    if (obj === null || obj === undefined ||
        typeof classFunction !== "function") {
        return false;
    }

    // Get the object's prototype
    let proto = Object.getPrototypeOf(obj);

    // Traverse the prototype chain
    while (proto !== null) {

        if (proto === classFunction.prototype) {
            return true;
        }

        proto = Object.getPrototypeOf(proto);
    }

    return false;
};
