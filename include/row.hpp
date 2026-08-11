#include <variant>
#include <string>
#include <vector>
#include <ostream>
#include <utility>
#include <cstdint>

using Value = std::variant<int64_t, double, std::string>;

struct Row {
    std::vector<Value> values;

    Row(std::vector<Value> v) : values(std::move(v)) {}


    friend std::ostream& operator<<(std::ostream& os, const Row& row) {
        os << "[";
        for (size_t i = 0; i < row.values.size(); ++i) {
            std::visit([&os](const auto& val) { os << val; }, row.values[i]);
            if (i < row.values.size() - 1) {
                os << ", ";
            }
        }
        os << "]";
        return os;
    }

};