#ifndef VARIABLEINPUTOUTPUT_H
#define VARIABLEINPUTOUTPUT_H

class VariableInputOutput
{
public:
    VariableInputOutput(int mainVar, int staticVar, int dynamicVar);

    void showVars();
    int  inputInt();
    void changeVars();
    void optionsVars();

private:
    int m_nExeVar;
    int m_nStatVar;
    int m_nDynVar;
};

#endif // VARIABLEINPUTOUTPUT_H
