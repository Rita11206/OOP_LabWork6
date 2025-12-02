#pragma once

// Макрос для керування експортом/імпортом (Microsoft specific)
// Якщо ми компілюємо саму DLL, ми ЕКСПОРТУЄМО символи.
// Якщо ми компілюємо клієнтську програму, ми ІМПОРТУЄМО символи.
#ifdef FIGURESLIB_EXPORTS
#define FIGURES_API __declspec(dllexport)
#else
#define FIGURES_API __declspec(dllimport)
#endif

#include <string>
#include <iostream>

namespace Geometry {

    // Абстрактний базовий клас
    // FIGURES_API вказує, що клас доступний ззовні DLL
    class FIGURES_API GeometricFigure {
    protected:
        std::string color;

    public:
        GeometricFigure(const std::string& color);
        virtual ~GeometricFigure() = default;

        virtual void printInfo() const = 0;
    };

    // Похідний клас Line
    class FIGURES_API Line : public GeometricFigure {
    private:
        double x1, y1, x2, y2;

    public:
        // Конструктор 1
        Line(double x1, double y1, double x2, double y2, const std::string& color);

        // Конструктор 2 (Перевантаження)
        Line(double xEnd, double yEnd, const std::string& color);

        void printInfo() const override;
        double length() const;
    };
}