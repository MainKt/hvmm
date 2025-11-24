#include <hvmm/lib.hpp>

#include <nlohmann/json.hpp>

namespace hcs {

using namespace nlohmann::literals;

int f() { return 0; }

json some_json()
{
    return R"({
      "pi": 3.141,
      "happy": true
    })"_json;
}

} // namespace hcs
