#ifndef DYNAMICLIB_H
#define DYNAMICLIB_H

#ifdef BUILD_DLL
#define DLL_EXPORT __declspec(dllexport)
#else
#define DLL_EXPORT __declspec(dllimport)
#endif

extern "C" DLL_EXPORT double addValue(double value);

#endif
