#pragma once

#include <nlohmann/json.hpp>

namespace hcs {

using json = nlohmann::json;

int f();

json some_json();

} // namespace hcs
