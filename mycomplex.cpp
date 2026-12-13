/**
 * @file mycomplex.cpp
 * @brief Реализация класса Complex.
 *
 * Файл содержит определения всех методов класса Complex, объявленного
 * в mycomplex.h. Комментарии оформлены в разметке Doxygen: каждая функция
 * снабжена кратким описанием, описанием параметров и возвращаемого значения.
 *
 * @author Ли Цзяньтао
 * @date 2026
 */

#include <iostream>
#include <string>
#include <cmath>
#include "mycomplex.h"

using namespace std;

/// @brief Инициализация частей числа значениями параметров.
Complex::Complex(double a_re, double a_im)
    : re_(a_re), im_(a_im)
{
}

/// @brief Поэлементное копирование частей числа.
Complex::Complex(const Complex& a_rval)
    : re_(a_rval.re_), im_(a_rval.im_)
{
}

/// @brief Обнуление частей числа.
Complex::~Complex()
{
    re_ = 0.0;
    im_ = 0.0;
}

/**
 * @brief Записывает новые значения вещественной и мнимой частей.
 * @param[in] a_re Вещественная часть.
 * @param[in] a_im Мнимая часть.
 */
void Complex::set(double a_re, double a_im)
{
    re_ = a_re;
    im_ = a_im;
}

/**
 * @brief Приведение к вещественному числу.
 * @return Модуль комплексного числа.
 */
Complex::operator double() const
{
    return abs();
}

/**
 * @brief Вычисляет модуль числа.
 * @return @f$ \sqrt{re^2 + im^2} @f$.
 */
double Complex::abs() const
{
    return sqrt(re_ * re_ + im_ * im_);
}

/**
 * @brief Сложение двух комплексных чисел.
 * @param[in] a_rval Второе слагаемое.
 * @return Сумма.
 */
Complex Complex::operator+(const Complex& a_rval) const
{
    Complex result;
    result.re_ = re_ + a_rval.re_;
    result.im_ = im_ + a_rval.im_;
    return result;
}

/**
 * @brief Вычитание двух комплексных чисел.
 * @param[in] a_rval Вычитаемое.
 * @return Разность.
 */
Complex Complex::operator-(const Complex& a_rval) const
{
    Complex result;
    result.re_ = re_ - a_rval.re_;
    result.im_ = im_ - a_rval.im_;
    return result;
}

/**
 * @brief Сложение с вещественным числом.
 * @param[in] a_val Вещественное слагаемое.
 * @return Сумма.
 */
Complex Complex::operator+(const double& a_val) const
{
    Complex result;
    result.re_ = re_ + a_val;
    result.im_ = im_;
    return result;
}

/**
 * @brief Вычитание вещественного числа.
 * @param[in] a_rval Вычитаемое.
 * @return Разность.
 */
Complex Complex::operator-(const double& a_rval) const
{
    Complex result(*this);
    result.re_ = re_ - a_rval;
    return result;
}

/**
 * @brief Умножение двух комплексных чисел.
 *
 * Используется формула @f$ (a_1+b_1i)(a_2+b_2i) = (a_1a_2-b_1b_2) +
 * (a_1b_2+b_1a_2)i @f$.
 *
 * @param[in] a_rval Второй множитель.
 * @return Произведение.
 */
Complex Complex::operator*(const Complex& a_rval) const
{
    Complex result;
    result.re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    result.im_ = re_ * a_rval.im_ + im_ * a_rval.re_;
    return result;
}

/**
 * @brief Умножение на вещественное число.
 * @param[in] a_rval Вещественный множитель.
 * @return Произведение.
 */
Complex Complex::operator*(const double& a_rval) const
{
    Complex result;
    result.re_ = re_ * a_rval;
    result.im_ = im_ * a_rval;
    return result;
}

/**
 * @brief Деление на вещественное число.
 * @param[in] a_rval Делитель.
 * @return Частное.
 */
Complex Complex::operator/(const double& a_rval) const
{
    Complex result;
    result.re_ = re_ / a_rval;
    result.im_ = im_ / a_rval;
    return result;
}

/// @brief Прибавление комплексного числа к текущему.
Complex& Complex::operator+=(const Complex& a_rval)
{
    re_ += a_rval.re_;
    im_ += a_rval.im_;
    return *this;
}

/// @brief Вычитание комплексного числа из текущего.
Complex& Complex::operator-=(const Complex& a_rval)
{
    re_ -= a_rval.re_;
    im_ -= a_rval.im_;
    return *this;
}

/**
 * @brief Умножение текущего числа на комплексное.
 *
 * Мнимая часть вычисляется через сохранённое значение вещественной части
 * (@c tmp_re), иначе новое значение re_ испортило бы расчёт im_.
 *
 * @param[in] a_rval Множитель.
 * @return Ссылка на текущий объект.
 */
Complex& Complex::operator*=(const Complex& a_rval)
{
    double tmp_re = re_;
    re_ = re_ * a_rval.re_ - im_ * a_rval.im_;
    im_ = im_ * a_rval.re_ + tmp_re * a_rval.im_;
    return *this;
}

/// @brief Прибавление вещественного числа к текущему.
Complex& Complex::operator+=(const double& a_rval)
{
    re_ += a_rval;
    return *this;
}

/// @brief Вычитание вещественного числа из текущего.
Complex& Complex::operator-=(const double& a_rval)
{
    re_ -= a_rval;
    return *this;
}

/// @brief Умножение текущего числа на вещественное.
Complex& Complex::operator*=(const double& a_rval)
{
    re_ *= a_rval;
    im_ *= a_rval;
    return *this;
}

/// @brief Деление текущего числа на вещественное.
Complex& Complex::operator/=(const double& a_rval)
{
    re_ /= a_rval;
    im_ /= a_rval;
    return *this;
}

/// @brief Присваивание комплексного числа.
Complex& Complex::operator=(const Complex& a_rval)
{
    re_ = a_rval.re_;
    im_ = a_rval.im_;
    return *this;
}

/// @brief Присваивание вещественного числа; мнимая часть обнуляется.
Complex& Complex::operator=(const double& a_rval)
{
    re_ = a_rval;
    im_ = 0.0;
    return *this;
}

/**
 * @brief Чтение комплексного числа из потока.
 *
 * Формат ввода: «вещественная_часть мнимая_часть разделитель».
 * Третье поле читается в std::string, поэтому длина ввода не ограничена
 * и переполнение буфера невозможно (правило STR50-CPP).
 *
 * @param[in,out] stream Входной поток.
 * @param[out] a Приёмник числа.
 * @return Ссылка на поток.
 */
istream& operator>>(istream& stream, Complex& a)
{
    std::string tail;
    stream >> a.re_ >> a.im_ >> tail;
    return stream;
}

/**
 * @brief Вывод комплексного числа в форме @c a+bi.
 *
 * Знак «+» добавляется только для неотрицательной мнимой части,
 * чтобы отрицательное число выводилось как @c a-bi.
 *
 * @param[in,out] stream Выходной поток.
 * @param[in] a Выводимое число.
 * @return Ссылка на поток.
 */
ostream& operator<<(ostream& stream, const Complex& a)
{
    stream << a.re_;
    if (!(a.im_ < 0))
    {
        stream << '+';
    }
    stream << a.im_ << 'i';
    return stream;
}

/// @brief Сложение вещественного числа и комплексного (x + z).
Complex operator+(const double& a_lval, const Complex& a_rval)
{
    Complex result;
    result.re_ = a_lval + a_rval.re_;
    result.im_ = a_rval.im_;
    return result;
}

/// @brief Вычитание комплексного числа из вещественного (x - z).
Complex operator-(const double& a_lval, const Complex& a_rval)
{
    Complex result;
    result.re_ = a_lval - a_rval.re_;
    result.im_ = -a_rval.im_;
    return result;
}

/// @brief Умножение вещественного числа на комплексное (x * z).
Complex operator*(const double& a_lval, const Complex& a)
{
    Complex result;
    result.re_ = a_lval * a.re_;
    result.im_ = a_lval * a.im_;
    return result;
}
