#include <gtkmm/application.h>
#include "gui_calculator.hpp"

int main(int argc, char* argv[]) {
    auto app = Gtk::Application::create(argc, argv, "org.gtkmm.example.calculator");

    CalculatorWindow calc_window;

    // Shows the window and returns when it is closed.
    return app->run(calc_window);
}
