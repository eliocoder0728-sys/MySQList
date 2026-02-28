// 为 sqlist 的命名空间定义数据库异常类
// 基于 std::runtime_error 实现
#ifndef ERROR_H
#define ERROR_H

#include <stdexcept>
#include <string>

namespace sqlist {

// 基础数据库异常类
class DbException : public std::runtime_error
{
public:
    // explicit 关键字用于防止隐式转换(比如避免把字符串直接隐式转为 DbException 对象，强制显式构造)
    explicit DbException(const std::string& message) : std::runtime_error(message) {}
};

// 更具体的异常可以继承此类
class IOException : public DbException
{
public:
    explicit IOException(const std::string& message) : DbException(message) {}
};

class SqlException : public DbException
{
public:
    explicit SqlException(const std::string& message) : DbException(message) {}
};

} // namespace sqlist

#endif // ERROR_H