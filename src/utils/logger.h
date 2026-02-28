#ifndef LOGGER_H
#define LOGGER_H

#include <iostream>
#include <chrono>
#include <ctime>

namespace sqlist{

// 日志级别
enum class LogLevel
{
    DEBUG,
    INFO,
    WARN,
    ERROR
};

// 获取当前时间字符串
inline std::string current_time()
{
    auto now = std::chrono::system_clock::now();
    std::time_t now_c = std::chrono::system_clock::to_time_t(now);
    char buf[20];
    std::strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", std::localtime(&now_c));
    return buf;
}

// 内部日志函数
inline void log(LogLevel level, const std::string& msg)
{
    std::string level_str;
    switch (level)
    {
        case LogLevel::DEBUG: level_str = "DEBUG"; break;
        case LogLevel::INFO: level_str = "INFO"; break;
        case LogLevel::WARN: level_str = "WARN"; break;
        case LogLevel::ERROR: level_str = "ERROR"; break;
    }
    std::cout << "[" << current_time() << "] " << level_str << " - " << msg << std::endl;
}

} // namespace sqlist

#define LOG_DEBUG(msg) ::sqlist::log(::sqlist::LogLevel::DEBUG, msg)
#define LOG_INFO(msg) ::sqlist::log(::sqlist::LogLevel::INFO, msg)
#define LOG_WARN(msg) ::sqlist::log(::sqlist::LogLevel::WARN, msg)
#define LOG_ERROR(msg) ::sqlist::log(::sqlist::LogLevel::ERROR, msg)

#endif // LOGGER_H