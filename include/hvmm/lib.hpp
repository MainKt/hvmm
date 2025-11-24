#pragma once

#include <computecore.h>
#include <computedefs.h>
#include <computenetwork.h>
#include <computestorage.h>

#include <nlohmann/json.hpp>

namespace hcs {

using json = nlohmann::json;

template <auto Fn>
struct handle_deleter {
    void operator()(auto op) const
    {
        if (op != nullptr)
            Fn(op);
    }
};

using operation = std::unique_ptr<std::remove_pointer_t<HCS_OPERATION>,
    handle_deleter<HcsCloseOperation>>;

int f();

operation create_operation();

} // namespace hcs
