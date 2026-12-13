/**
 * @file mycomplex.h
 * @brief Объявление класса Complex — комплексного числа с двойной точностью.
 *
 * Модуль предназначен для выполнения арифметических операций над
 * комплексными числами в декартовой форме @f$ z = a + bi @f$.
 * Класс используется в тестовой программе testcmp.cpp и в проверках
 * практической работы №6.
 *
 * @author Ли Цзяньтао
 * @date 2026
 * @version 1.0
 */

#ifndef MYCOMPLEX_H_
#define MYCOMPLEX_H_

#include <iostream>

/**
 * @brief Комплексное число @f$ a + bi @f$.
 *
 * Класс хранит вещественную и мнимую части в закрытых полях re_ и im_
 * и предоставляет набор арифметических операций, операций сравнения
 * с вещественным числом, а также потокового ввода-вывода.
 *
 * Пример использования:
 * @code
 * Complex a(3, 4);
 * Complex b(1, -2);
 * Complex c = a * b;      // (3+4i)(1-2i) = 11 - 2i
 * std::cout << c << std::endl;
 * @endcode
 *
 * @note Класс не проверяет деление на ноль: ответственность за корректность
 *       входных данных лежит на вызывающем коде.
 * @warning Операции с плавающей точкой не являются ассоциативными,
 *          поэтому результат вычислений может незначительно отличаться
 *          при изменении порядка операций.
 */
class Complex
{
    double re_; ///< Вещественная часть числа.
    double im_; ///< Мнимая часть числа.

public:
    /**
     * @brief Конструктор комплексного числа.
     * @param[in] a_re Вещественная часть, по умолчанию 0.
     * @param[in] a_im Мнимая часть, по умолчанию 0.
     */
    explicit Complex(double a_re = 0, double a_im = 0);

    /**
     * @brief Конструктор копирования.
     * @param[in] a_rval Копируемое комплексное число.
     */
    Complex(const Complex& a_rval);

    /// @brief Деструктор. Обнуляет поля перед освобождением объекта.
    ~Complex();

    /**
     * @brief Устанавливает новые значения частей числа.
     * @param[in] a_re Новое значение вещественной части.
     * @param[in] a_im Новое значение мнимой части, по умолчанию 0.
     */
    void set(double a_re, double a_im = 0);

    /**
     * @brief Явное приведение к вещественному числу.
     * @return Модуль комплексного числа @f$ \sqrt{a^2 + b^2} @f$.
     * @see abs
     */
    explicit operator double() const;

    /**
     * @brief Вычисляет модуль комплексного числа.
     * @return Значение @f$ \sqrt{a^2 + b^2} @f$.
     */
    double abs() const;

    /**
     * @brief Чтение комплексного числа из потока.
     *
     * Ожидается три поля: вещественная часть, мнимая часть и разделитель
     * (например, «3 4 i»). Разделитель читается в std::string, поэтому
     * переполнение буфера при вводе невозможно.
     *
     * @param[in,out] stream Входной поток.
     * @param[out] a Приёмник прочитанного числа.
     * @return Ссылка на тот же поток — для цепочек вида @c cin >> a >> b.
     */
    friend std::istream& operator>>(std::istream& stream, Complex& a);

    /**
     * @brief Вывод комплексного числа в поток в форме @c a+bi.
     * @param[in,out] stream Выходной поток.
     * @param[in] a Выводимое число.
     * @return Ссылка на тот же поток.
     */
    friend std::ostream& operator<<(std::ostream& stream,
                                    const Complex& a);

    /**
     * @brief Сложение двух комплексных чисел.
     * @param[in] a_rval Второе слагаемое.
     * @return Новое число @f$ (a_1+a_2) + (b_1+b_2)i @f$.
     */
    Complex operator+(const Complex& a_rval) const;

    /**
     * @brief Вычитание двух комплексных чисел.
     * @param[in] a_rval Вычитаемое.
     * @return Новое число @f$ (a_1-a_2) + (b_1-b_2)i @f$.
     */
    Complex operator-(const Complex& a_rval) const;

    /**
     * @brief Сложение с вещественным числом.
     * @param[in] a_val Вещественное слагаемое.
     * @return Новое число @f$ (a+x) + bi @f$.
     */
    Complex operator+(const double& a_val) const;

    /**
     * @brief Сложение вещественного числа и комплексного (x + z).
     * @param[in] a_lval Вещественное слагаемое.
     * @param[in] a_rval Комплексное слагаемое.
     * @return Новое число @f$ (x+a) + bi @f$.
     */
    friend Complex operator+(const double& a_lval,
                             const Complex& a_rval);

    /**
     * @brief Вычитание вещественного числа из комплексного.
     * @param[in] a_val Вычитаемое.
     * @return Новое число @f$ (a-x) + bi @f$.
     */
    Complex operator-(const double& a_val) const;

    /**
     * @brief Вычитание комплексного числа из вещественного (x - z).
     * @param[in] a_lval Уменьшаемое.
     * @param[in] a_rval Вычитаемое.
     * @return Новое число @f$ (x-a) - bi @f$.
     */
    friend Complex operator-(const double& a_lval,
                             const Complex& a_rval);

    /**
     * @brief Умножение двух комплексных чисел.
     * @param[in] a_rval Второй множитель.
     * @return Новое число @f$ (a_1a_2-b_1b_2) + (a_1b_2+b_1a_2)i @f$.
     */
    Complex operator*(const Complex& a_rval) const;

    /**
     * @brief Умножение комплексного числа на вещественное.
     * @param[in] a_val Вещественный множитель.
     * @return Новое число @f$ xa + xbi @f$.
     */
    Complex operator*(const double& a_val) const;

    /**
     * @brief Умножение вещественного числа на комплексное (x * z).
     * @param[in] a_lval Вещественный множитель.
     * @param[in] a_rval Комплексный множитель.
     * @return Новое число @f$ xa + xbi @f$.
     */
    friend Complex operator*(const double& a_lval,
                             const Complex& a_rval);

    /**
     * @brief Деление комплексного числа на вещественное.
     * @param[in] a_val Делитель.
     * @return Новое число @f$ \frac{a}{x} + \frac{b}{x}i @f$.
     * @warning Деление на ноль не проверяется.
     */
    Complex operator/(const double& a_val) const;

    /**
     * @brief Прибавление комплексного числа к текущему.
     * @param[in] a_rval Слагаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator+=(const Complex& a_rval);

    /**
     * @brief Вычитание комплексного числа из текущего.
     * @param[in] a_rval Вычитаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator-=(const Complex& a_rval);

    /**
     * @brief Умножение текущего числа на комплексное.
     * @param[in] a_rval Множитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator*=(const Complex& a_rval);

    /**
     * @brief Прибавление вещественного числа к текущему.
     * @param[in] a_val Слагаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator+=(const double& a_val);

    /**
     * @brief Вычитание вещественного числа из текущего.
     * @param[in] a_val Вычитаемое.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator-=(const double& a_val);

    /**
     * @brief Умножение текущего числа на вещественное.
     * @param[in] a_val Множитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator*=(const double& a_val);

    /**
     * @brief Деление текущего числа на вещественное.
     * @param[in] a_val Делитель.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator/=(const double& a_val);

    /**
     * @brief Присваивание комплексного числа.
     * @param[in] a_rval Источник.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator=(const Complex& a_rval);

    /**
     * @brief Присваивание вещественного числа (мнимая часть обнуляется).
     * @param[in] a_rval Источник.
     * @return Ссылка на изменённый объект.
     */
    Complex& operator=(const double& a_rval);
};

#endif
