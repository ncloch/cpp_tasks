#ifndef DYNAMICLIB_H
#define DYNAMICLIB_H


#ifdef BUILD_DLL
    #define DLL_EXPORT __declspec(dllexport)
#else
    #define DLL_EXPORT __declspec(dllimport)
#endif

extern DLL_EXPORT int m_nDynamicVariable;
#endif // DYNAMICLIB_H

