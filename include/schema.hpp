#include <string>
#include <vector>
#include <unordered_map>

enum class DataType {
    INT,
    FLOAT,
    STRING
};

struct Column {
    std::string name;
    DataType type;
    bool is_nullable;
    bool is_unique;
    bool is_primary_key;
};

class Schema {
    public:
        Schema() = default;
        virtual ~Schema() = default;

        virtual void validate(const std::string& data) const = 0;

        size_t getColumnCount() const { return columns.size(); }

        bool hasColumn(const std::string& name) const {
            return column_indices.find(name) != column_indices.end();
        }

        const Column& column(const std::string& name) const {
            auto it = column_indices.find(name);
            if (it == column_indices.end()) {
                throw std::runtime_error("Column not found: " + name);
            }
            return columns[it->second];
        }

        const Column& column(size_t index) const {
            if (index >= columns.size()) {
                throw std::out_of_range("Column index out of range: " + std::to_string(index));
            }
            return columns[index];
        }

        bool validate_row(const Row& row);

    private:
        std::vector<Column> columns;
        std::unordered_map<std::string, size_t> column_indices;


};