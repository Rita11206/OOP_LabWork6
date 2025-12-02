
#include "FiguresLib.h"
#include <cmath>

namespace Geometry {

    // --- GeometricFigure Implementation ---
    GeometricFigure::GeometricFigure(const std::string& c) : color(c) {}

    // --- Line Implementation ---
    Line::Line(double _x1, double _y1, double _x2, double _y2, const std::string& c)
        : GeometricFigure(c), x1(_x1), y1(_y1), x2(_x2), y2(_y2) {
    }

    Line::Line(double xEnd, double yEnd, const std::string& c)
        : GeometricFigure(c), x1(0), y1(0), x2(xEnd), y2(yEnd) {
    }

    void Line::printInfo() const {
        std::cout << "[DLL Line] Color: " << color
            << " | Start: (" << x1 << "," << y1 << ")"
            << " -> End: (" << x2 << "," << y2 << ")"
            << " | Length: " << length() << std::endl;
    }

    double Line::length() const {
        return std::sqrt(std::pow(x2 - x1, 2) + std::pow(y2 - y1, 2));
    }
}