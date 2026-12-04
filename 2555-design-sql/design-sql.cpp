class SQL {
private:
    struct Table {
        int columns;
        int nextId = 1;
        map<int, vector<string>> rows;
    };

    unordered_map<string, Table> db;

public:
    SQL(vector<string>& names, vector<int>& columns) {
        for (int i = 0; i < names.size(); i++) {
            db[names[i]].columns = columns[i];
        }
    }

    bool ins(string name, vector<string> row) {
        if (!db.count(name))
            return false;

        Table& t = db[name];

        if (row.size() != t.columns)
            return false;

        t.rows[t.nextId++] = row;

        return true;
    }

    void rmv(string name, int rowId) {
        if (db.count(name)) {
            db[name].rows.erase(rowId);
        }
    }

    string sel(string name, int rowId, int columnId) {
        if (!db.count(name))
            return "<null>";

        Table& t = db[name];

        if (!t.rows.count(rowId))
            return "<null>";

        if (columnId < 1 || columnId > t.columns)
            return "<null>";

        return t.rows[rowId][columnId - 1];
    }

    vector<string> exp(string name) {
        vector<string> ans;

        if (!db.count(name))
            return ans;

        for (auto& [id, row] : db[name].rows) {
            string s = to_string(id);

            for (auto& value : row) {
                s += "," + value;
            }

            ans.push_back(s);
        }

        return ans;
    }
};