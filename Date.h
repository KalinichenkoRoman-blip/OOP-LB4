#pragma once
#include <string>
struct Date
{
private:
    unsigned int year, month, day; // Приватні поля: рік, місяць, день
public:
    // КОНСТРУКТОРИ 
    Date(); // Конструктор за замовчуванням
    Date(int y, int m, int d); // Конструктор з параметрами
    Date(const std::string& dateStr); // Конструктор з рядком
    // Публічні методи класу:
    Date Init(int y, int m, int d); // Ініціалізація об'єкта числами
    Date Init(const std::string& dateStr); // Ініціалізація об'єкта рядком
    Date Init(const Date& otherDate); // Ініціалізація об'єкта іншим об'єктом Date
    void Read(); // Зчитування даних з клавіатури
    void Display() const; // Виведення даних на екран
    std::string toString() const; // Перетворення в рядок
    // Обов'язкові операції згідно з завданням
    Date addDays(int days) const; // Додавання днів до дати
    Date subtractDays(int days) const; // Віднімання днів від дати
    bool isLeapYear() const; // Перевірка на високосний рік
    int daysBetween(const Date& other) const; // Різниця в днях між датами
    // Методи для отримання окремих частин
    unsigned int getYear() const { return year; }
    unsigned int getMonth() const { return month; }
    unsigned int getDay() const { return day; }
    // Методи для встановлення окремих частин
    void setYear(unsigned int y) { year = y; }
    void setMonth(unsigned int m) { month = m; }
    void setDay(unsigned int d) { day = d; }
    // Операції порівняння
    bool equals(const Date& other) const; // Перевірка на рівність
    bool isBefore(const Date& other) const; // Перевірка чи дата раніше
    bool isAfter(const Date& other) const; // Перевірка чи дата пізніше

    // ПЕРЕВАНТАЖЕНІ ОПЕРАЦІЇ
    Date operator+(int days) const; // Додавання днів
    Date operator-(int days) const; // Віднімання днів
    bool operator==(const Date& other) const; // Порівняння на рівність
};
