
#include "dynamiclib.h"

thread_local double m_fGlobalVar = 0;

double sumVars(double m_fAcptdVar) {
    m_fGlobalVar += m_fAcptdVar;
    return m_fGlobalVar;
}