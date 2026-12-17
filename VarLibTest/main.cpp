#include "variableinputoutput.h"
#include "./libs/StaticLib/staticlib.h"
#include "./libs/DynamicLib/dynamiclib.h"

int m_nMainVariable = 11;

int main()
{
    VariableInputOutput start(
        m_nMainVariable,
        m_nStaticVariable,
        m_nDynamicVariable
        );

    start.optionsVars();

    return 0;
} // main
