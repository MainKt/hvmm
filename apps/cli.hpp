/*-
 * SPDX-License-Identifier: MIT
 *
 * Copyright (c) 2025, Muhammad Saheed <saheed@FreeBSD.org>
 *
 * NOTE: This contains code taken as is or modified from
 * https://github.com/muellan/clipp/blob/master/include/clipp.h
 *****************************************************************************
 *  ___  _    _   ___ ___
 * |  _|| |  | | | _ \ _ \   CLIPP - command line interfaces for modern C++
 * | |_ | |_ | | |  _/  _/   version 1.2.3
 * |___||___||_| |_| |_|     https://github.com/muellan/clipp
 *
 * Licensed under the MIT License <http://opensource.org/licenses/MIT>.
 * Copyright (c) 2017-2018 André Müller <foss@andremueller-online.de>
 *
 * ---------------------------------------------------------------------------
 * Permission is hereby granted, free of charge, to any person obtaining a
 * copy of this software and associated documentation files (the "Software"),
 * to deal in the Software without restriction, including without limitation
 * the rights to use, copy, modify, merge, publish, distribute, sublicense,
 * and/or sell copies of the Software, and to permit persons to whom the
 * Software is furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in
 * all copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS
 * OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL
 * THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR
 * OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE,
 * ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR
 * OTHER DEALINGS IN THE SOFTWARE.
 *
 *****************************************************************************/
#pragma once

#include <algorithm>
#include <charconv>
#include <expected>
#include <map>
#include <ranges>
#include <span>
#include <sstream>
#include <string>
#include <string_view>
#include <vector>

namespace cli {

template <typename T>
concept stream_extractable
    = requires(std::istringstream& is, T& v) { is >> v; };

class parser {
private:
    struct flag_data {
        size_t index;
        bool used = false;
    };

    struct arg_data {
        std::string value;
        size_t index;
        bool used = false;
    };

public:
    parser() = default;

    parser(int argc, char const* const* argv) { parse(argc, argv); }

    parser(std::span<std::string> span) { parse(span); }

    void parse(int argc, char const* const* argv)
    {
        std::vector<std::string> args(argv, argv + argc);
        parse(args);
    }

    void parse(std::span<std::string> args);

    template <stream_extractable T = std::string>
    std::optional<std::expected<T, std::string>> positional(size_t i)
    {
        if (i < positionals_.size()) {
            positionals_[i].used = true;
            auto value = as<T>(positionals_[i].value);
            return value ? std::expected<T, std::string>(*value)
                         : std::unexpected(positionals_[i].value);
        }
        return std::nullopt;
    }

    std::optional<size_t> index_of_positional(size_t i) const;

    auto unused_positionals() const;

    bool flag(std::string_view f, size_t starting_at = 0);

    bool flag(
        std::initializer_list<std::string_view> fs, size_t starting_at = 0);

    template <typename... Flags>
        requires(std::convertible_to<Flags, std::string_view> && ...)
    bool flag(Flags&&... fs)
    {
        return (... or flag(std::string_view(fs)));
    }

    std::optional<size_t> index_of_flag(
        std::string_view flag, size_t starting_at = 0) const;

    std::optional<size_t> index_of_flag(
        std::initializer_list<std::string_view> fs,
        size_t starting_at = 0) const;

    template <stream_extractable T = std::string, typename... Flags>
        requires(std::convertible_to<Flags, std::string_view> && ...)
    std::optional<size_t> index_of_flag(Flags&&... flags) const
    {
        std::optional<size_t> i;
        return ((i = i ? i : index_of_flag(std::string_view(flags))), ...);
    }

    auto unused_flags() const;

    template <stream_extractable T = std::string>
    std::optional<std::expected<T, std::string>> option(
        std::initializer_list<std::string_view> opts, size_t starting_at = 0)
    {
        for (std::string_view opt : opts) {
            if (auto value = option<T>(opt, starting_at); value)
                return value;
        }
        return std::nullopt;
    }

    template <stream_extractable T = std::string>
    std::optional<std::expected<T, std::string>> option(
        std::string_view opt, size_t starting_at = 0)
    {
        auto opts = std::ranges::subrange {
            options_.lower_bound(opt),
            options_.upper_bound(opt),
        };

        for (auto& [o, data] : opts) {
            if (data.index >= starting_at) {
                data.used = true;
                auto value = as<T>(data.value);
                return value ? std::expected<T, std::string>(*value)
                             : std::unexpected(data.value);
            }
        }

        return std::nullopt;
    }

    template <stream_extractable T = std::string, typename... Opts>
        requires(std::convertible_to<Opts, std::string_view> && ...)
    std::optional<std::expected<T, std::string>> option(Opts&&... opts)
    {
        std::optional<std::expected<T, std::string>> v;
        return ((v = v ? v : option<T>(std::string_view(opts))), ...);
    }

    template <stream_extractable T = std::string>
    auto options(std::string_view opt)
    {
        return std::ranges::subrange {
            options_.lower_bound(opt),
            options_.upper_bound(opt),
        }
        | std::ranges::views::transform([](auto& p) {
              p.second.used = true;
              auto str = p.second.value;
              auto value = as<T>(str);
              return value ? std::expected<T, std::string>(*value)
                           : std::unexpected(str);
          });
    }

    template <stream_extractable T = std::string, typename... Opts>
        requires(std::convertible_to<Opts, std::string_view> && ...)
    auto options(Opts&&... opts)
    {
        return std::array { options<T>(std::string_view(opts))... }
        | std::views::join;
    }

    std::optional<size_t> index_of_option(std::string_view opt,
        std::string_view value, size_t starting_at = 0) const;

    std::optional<size_t> index_of_option(
        std::initializer_list<std::pair<std::string_view, std::string_view>>
            opts,
        size_t starting_at = 0) const;

    auto unused_options() const;

private:
    template <typename T = long double>
    static std::optional<T> to_number(std::string_view sv)
    {
        T num;
        auto [ptr, ec] = std::from_chars(sv.data(), sv.data() + sv.size(), num);
        return ec == std::errc() && ptr == nullptr ? std::optional(num)
                                                   : std::nullopt;
    };

    static std::string_view undashed(std::string_view sv)
    {
        if (auto pos = sv.find_first_not_of('-'); pos != sv.npos)
            sv.remove_prefix(pos);
        return sv;
    }

    static bool is_opt(std::string_view sv)
    {
        return not to_number(sv) and not undashed(sv).empty()
            and sv.size() - undashed(sv).size() != 0
            and sv.size() - undashed(sv).size() <= 2;
    };

    template <stream_extractable T>
    static std::optional<T> as(std::string_view s)
    {
        if constexpr (std::same_as<T, std::string>) {
            return std::optional(std::string(s));
        } else if constexpr (std::same_as<T, char>) {
            return s.size() == 1 ? std::optional(s.front()) : std::nullopt;
        } else if constexpr (std::same_as<T, bool>) {
            return s == "true" || s == "1" ? std::optional(true)
                : s == "false" || s == "0" ? std::optional(false)
                                           : std::nullopt;
        } else if constexpr (std::is_arithmetic_v<T>) {
            return to_number<T>(s);
        } else {
            T v;
            std::istringstream iss { s };
            return iss >> v and iss.eof() ? std::optional(v) : std::nullopt;
        }
    }

private:
    std::vector<arg_data> positionals_;
    std::multimap<std::string, flag_data, std::less<>> flags_;
    std::multimap<std::string, arg_data, std::less<>> options_;
};

inline void parser::parse(std::span<std::string> args)
{
    positionals_.clear();
    flags_.clear();
    options_.clear();

    for (size_t i = 0; i < args.size(); i++) {
        if (not is_opt(args[i])) {
            positionals_.emplace_back(args[i], i);
            continue;
        }

        auto opt = undashed(args[i]);
        if (auto pos = opt.find('='); pos != opt.npos) {
            options_.emplace(opt.substr(0, pos),
                arg_data { std::string(opt.substr(pos + 1)), i });
            continue;
        }

        auto opt_i = i;
        if (args[i].size() - opt.size() == 1) {
            std::string_view end_opt;
            if (not opt.empty()) {
                end_opt = &opt.back();
                opt.remove_suffix(1);
            }

            for (auto const& c : opt)
                flags_.emplace(std::string { c }, flag_data { opt_i++ });

            if (end_opt.empty())
                continue;
            opt = end_opt;
        }

        if (i == args.size() - 1 or is_opt(args[i + 1])) {
            flags_.emplace(opt, flag_data { opt_i });
            continue;
        }

        options_.emplace(opt, arg_data { args[i + 1], opt_i });
        i++;
    }
}

inline auto parser::unused_flags() const
{
    return flags_ | std::ranges::views::filter([](auto const& kv) {
        return not kv.second.used;
    }) | std::ranges::views::transform([](auto const& kv) { return kv.first; });
}

inline std::optional<size_t> parser::index_of_positional(size_t i) const
{
    if (i < positionals_.size())
        return positionals_[i].index;
    return std::nullopt;
}

inline auto parser::unused_positionals() const
{
    return positionals_
        | std::ranges::views::filter([](auto const& t) { return not t.used; })
        | std::ranges::views::transform([](auto const& t) { return t.value; });
}

inline bool parser::flag(std::string_view f, size_t starting_at)
{
    auto flags = std::ranges::subrange {
        flags_.lower_bound(f),
        flags_.upper_bound(f),
    };
    for (auto& [f, data] : flags) {
        if (data.index >= starting_at) {
            data.used = true;
            return true;
        }
    }
    return false;
}

inline bool parser::flag(
    std::initializer_list<std::string_view> fs, size_t starting_at)
{
    return std::ranges::any_of(fs, [this, &starting_at](std::string_view f) {
        return flag(f, starting_at);
    });
}

inline std::optional<size_t> parser::index_of_flag(
    std::string_view flag, size_t starting_at) const
{
    auto flags = std::ranges::subrange {
        flags_.lower_bound(flag),
        flags_.upper_bound(flag),
    };
    for (auto const& f : flags) {
        if (f.second.index >= starting_at)
            return f.second.index;
    }
    return std::nullopt;
}

inline std::optional<size_t> parser::index_of_flag(
    std::initializer_list<std::string_view> fs, size_t starting_at) const
{
    for (std::string_view f : fs)
        if (auto i = index_of_flag(f, starting_at); i)
            return i;
    return std::nullopt;
}

inline std::optional<size_t> parser::index_of_option(
    std::string_view opt, std::string_view value, size_t starting_at) const
{
    auto opts = std::ranges::subrange {
        options_.lower_bound(opt),
        options_.upper_bound(opt),
    };
    for (auto const& o : opts) {
        if (o.first == opt and o.second.value == value
            and o.second.index >= starting_at)
            return o.second.index;
    }
    return std::nullopt;
}

inline std::optional<size_t> parser::index_of_option(
    std::initializer_list<std::pair<std::string_view, std::string_view>> opts,
    size_t starting_at) const
{
    for (auto const& [opt, value] : opts) {
        if (auto index = index_of_option(opt, value, starting_at); index)
            return index;
    }
    return std::nullopt;
}

inline auto parser::unused_options() const
{
    return options_ | std::ranges::views::filter([](auto const& kv) {
        return not kv.second.used;
    }) | std::ranges::views::transform([](auto const& kv) {
        return std::pair { kv.first, kv.second.value };
    });
}

} // namespace cli
