#ifndef GUI_CALCULATOR_HPP
#define GUI_CALCULATOR_HPP

#include <gtkmm/window.h>
#include <gtkmm/button.h>
#include <gtkmm/entry.h>
#include <gtkmm/grid.h>
#include <string>
#include "calculator.hpp"

class CalculatorWindow : public Gtk::Window {
public:
    CalculatorWindow();
    virtual ~CalculatorWindow();

protected:
    // Signal handlers
    void on_button_click(const std::string& data);
    void on_clear_click();
    void on_equal_click();

    // Member widgets
    Gtk::Grid m_grid;
    Gtk::Entry m_display;
    Gtk::Button m_buttons[16];

    // Internal state
    Calculator m_calc;
    double m_left_operand = 0;
    std::string m_operation = "";
    bool m_new_number = true;

    void add_button(int x, int y, const std::string& label, int index);
};

#endif // GUI_CALCULATOR_HPP
