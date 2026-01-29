// #include "../include/GCodeInterpreter.h"
// #include <iostream>
// #include "Visualizer.cpp" // include Visualizer

// int main() {
//     GCodeInterpreter interpreter;
//     std::string filename = "../gcode_files/example.gcode";

//     std::vector<GCommand> commands = interpreter.parseFile(filename);

//     std::cout << "Parsed " << commands.size() << " commands.\n";

//     Visualizer viz;
//     viz.startVisualization(commands); // Launch SFML window

//     return 0;
// }
#include "GCodeInterpreter.h"
#include "Visualizer.h"
#include <iostream>

int main() {
    GCodeInterpreter parser;
    auto commands = parser.parseFile("../gcode_files/example.gcode");

    std::cout << "Commands loaded: " << commands.size() << std::endl;

    Visualizer viz;
    viz.drawPath(commands);
}
