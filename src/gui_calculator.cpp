#include "gui_calculator.hpp"
#include <iostream>

CalculatorWindow::CalculatorWindow() {
    set_title("C++ Desktop Calculator");
    set_default_size(250, 300);

    m_grid.set_border_width(10);
    m_grid.set_column_spacing(5);
    m_grid.set_row_spacing(5);
    add(m_grid);

    m_display.set_editable(false);
    m_display.set_text("0");
    m_grid.attach(m_display, 0, 0, 4, 1);

    // Grid layout for buttons
    std::string labels[] = {
        "7", "8", "9", "/",
        "4", "5", "6", "*",
        "1", "2", "3", "-",
        "0", "C", "=", "+"
    };

    for (int i = 0; i < 16; ++i) {
        int x = i % 4;
        int y = (i / 4) + 1;
        m_buttons[i].set_label(labels[i]);
        
        if (labels[i] == "=") {
            m_buttons[i].signal_clicked().connect(sigc::mem_fun(*this, &CalculatorWindow::on_equal_click));
        } else if (labels[i] == "C") {
            m_buttons[i].signal_clicked().connect(sigc::mem_fun(*this, &CalculatorWindow::on_clear_click));
        } else {
            m_buttons[i].signal_clicked().connect(sigc::bind(sigc::mem_fun(*this, &CalculatorWindow::on_button_click), labels[i]));
        }
        
        m_grid.attach(m_buttons[i], x, y, 1, 1);
    }

    show_all_children();
}

CalculatorWindow::~CalculatorWindow() {}

void CalculatorWindow::on_button_click(const std::string& data) {
    if (data == "+" || data == "-" || data == "*" || data == "/") {
        m_left_operand = std::stod(m_display.get_text());
        m_operation = data;
        m_new_number = true;
    } else {
        if (m_new_number) {
            m_display.set_text(data);
            m_new_number = false;
        } else {
            m_display.set_text(m_display.get_text() + data);
        }
    }
}

void CalculatorWindow::on_clear_click() {
    m_display.set_text("0");
    m_left_operand = 0;
    m_operation = "";
    m_new_number = true;
}

void CalculatorWindow::on_equal_click() {
    if (m_operation == "") return;

    double right_operand = std::stod(m_display.get_text());
    double result = 0;

    try {
        if (m_operation == "+") result = m_calc.add(m_left_operand, right_operand);
        else if (m_operation == "-") result = m_calc.subtract(m_left_operand, right_operand);
        else if (m_operation == "*") result = m_calc.multiply(m_left_operand, right_operand);
        else if (m_operation == "/") result = m_calc.divide(m_left_operand, right_operand);

        m_display.set_text(std::to_string(result));
    } catch (const std::exception& e) {
        m_display.set_text("Error");
    }
    
    m_operation = "";
    m_new_number = true;
}
