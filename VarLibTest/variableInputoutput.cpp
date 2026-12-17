#include "variableinputoutput.h"
#include <iostream>

VariableInputOutput::VariableInputOutput(int mainVar, int staticVar, int dynamicVar)
{
    m_nExeVar  = mainVar;
    m_nStatVar = staticVar;
    m_nDynVar  = dynamicVar;
}

void VariableInputOutput::showVars()
{
    std::cout << "\nFrom .exe: " << m_nExeVar;
    std::cout << "\nFrom static: " << m_nStatVar;
    std::cout << "\nFrom dll: " << m_nDynVar << "\n";
}

int VariableInputOutput::inputInt()
{
    int nInputValue;

    while( true ) {
        std::cin >> nInputValue;

        if( std::cin.fail() ) {
            std::cin.clear();
            std::cin.ignore(10000, '\n');

            std::cout << "Please enter int:";
        }else  {
            std::cin.ignore(10000, '\n');

            return nInputValue;
        }
    }
}  // Метод проверки ввода

void VariableInputOutput::changeVars()
{
    std::cout << "\nFrom .exe : ";
    m_nExeVar  = inputInt();

    std::cout << "From static : ";
    m_nStatVar = inputInt();

    std::cout << "From dll : ";
    m_nDynVar  = inputInt();

    std::cout << "\nChanged\n";
} // Изменение значений переменных

void VariableInputOutput::optionsVars()
{
    int nSwitcher;

    do {
        std::cout << "\nChoose: 1 - show variables, 2 - change variables, any other key - exit\n";
        std::cin >> nSwitcher;

        switch( nSwitcher ) {
            case 1:
                showVars();
                break;

            case 2:
                changeVars();
                break;

            default:
                std::cout << "Exit\n";
                break;
        } // switch

    } while( nSwitcher == 1 || nSwitcher == 2 );
} // Выбор опций пользователем
