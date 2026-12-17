import qbs
Project {
    name: "Task1"
    CppApplication {
        name: "VarLibTest"
        targetName: "varlibtest"
        consoleApplication: true
        Depends { name: "cpp" }
        Depends { name: "StaticLib" }
        Depends { name: "DynamicLib" }
        cpp.driverFlags: [
               "-static",
               "-static-libgcc",
               "-static-libstdc++",
           ]
        files: [
            "main.cpp",
            "variableInputoutput.cpp",
            "variableinputoutput.h",
        ]
    }

    StaticLibrary {
        name: "StaticLib"
        targetName: "StaticLib"
        Depends { name: "cpp" }
        cpp.runtimeLibrary: "static"
        files: [
            "libs/StaticLib/staticlib.cpp",
            "libs/StaticLib/staticlib.h"
        ]
    }

    DynamicLibrary {
        name: "DynamicLib"
        targetName: "dynamiclib"
        Depends { name: "cpp" }
        cpp.defines: ["BUILD_DLL"]
        cpp.runtimeLibrary: "static"
        files: [
            "libs/DynamicLib/dynamiclib.cpp",
            "libs/DynamicLib/dynamiclib.h"
        ]
    }

}
