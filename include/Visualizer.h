#pragma once
#include <vector>
#include "GCodeInterpreter.h"

class Visualizer {
public:
    void drawPath(const std::vector<GCommand>& commands);
};
