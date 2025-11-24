#include <hvmm/lib.hpp>

#include <computecore.h>
#include <computedefs.h>
#include <computenetwork.h>
#include <computestorage.h>

#include <nlohmann/json.hpp>

namespace hcs {

using namespace nlohmann::literals;

int f() { return 0; }

operation create_operation()
{
    return hcs::operation { HcsCreateOperation(nullptr, nullptr) };
}

} // namespace hcs
