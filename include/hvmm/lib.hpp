#pragma once

#include <expected>
#include <string_view>
#include <vector>

#include <computecore.h>
#include <computedefs.h>
#include <computenetwork.h>
#include <computestorage.h>

#include <nlohmann/json.hpp>

namespace hcs {

using json = nlohmann::json;

template <auto Fn> struct handle_deleter {
    void operator()(auto op) const
    {
        if (op != nullptr)
            Fn(op);
    }
};

using operation = std::unique_ptr<std::remove_pointer_t<HCS_OPERATION>,
    handle_deleter<HcsCloseOperation>>;

using system = std::unique_ptr<std::remove_pointer_t<HCS_SYSTEM>,
    handle_deleter<HcsCloseComputeSystem>>;

int f();

operation create_operation();

std::expected<system, std::string> create_system(
    std::string_view id, json const& config);

std::expected<system, std::string> open_system(std::string_view id);

std::expected<void, std::string> start_system(system const& system);
std::expected<void, std::string> terminate_system(system const& system);
std::expected<void, std::string> shutdown_system(system const& system);

std::expected<json, std::string> system_properties(system const& sys);

std::expected<json, std::string> list_systems();

} // namespace hcs
