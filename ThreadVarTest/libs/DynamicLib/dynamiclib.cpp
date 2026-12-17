
#include "dynamiclib.h"

thread_local double m_fGlobalVar = 0;

double addValue(double m_fNewValue) {
    m_fGlobalVar += m_fNewValue;
    return m_fGlobalVar;
}