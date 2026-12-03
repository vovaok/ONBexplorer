#ifndef HELPERS_H
#define HELPERS_H

#include <QString>

template <typename T>
QString toHex(T value)
{
    static_assert(std::is_integral_v<T>, "toHex requires an integral type");
    return QString("%1").arg(value, sizeof(T) * 2, 16, QLatin1Char('0')).toUpper();
}

template <typename T>
QString toHex0x(T value)
{
    return QString("0x%1").arg(toHex(value));
}

#endif // HELPERS_H
