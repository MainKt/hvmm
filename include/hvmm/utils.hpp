#pragma once

#include <string>
#include <string_view>

#include <windows.h>

namespace utils {

inline std::string to_string(std::wstring_view wsv)
{
    auto len = WideCharToMultiByte(CP_UTF8, 0, wsv.data(),
        static_cast<int>(wsv.size()), nullptr, 0, nullptr, nullptr);
    std::string str(len, '\0');
    WideCharToMultiByte(CP_UTF8, 0, wsv.data(), static_cast<int>(wsv.size()),
        str.data(), len, nullptr, nullptr);
    return str;
}

inline std::wstring to_wstring(std::string_view sv)
{
    auto len = MultiByteToWideChar(
        CP_UTF8, 0, sv.data(), static_cast<int>(sv.size()), nullptr, 0);
    std::wstring wstr(len, L'\0');
    MultiByteToWideChar(
        CP_UTF8, 0, sv.data(), static_cast<int>(sv.size()), wstr.data(), len);
    return wstr;
}

} // namespace utils
