import qbs

Project {
name: "Task 2"
    CppApplication {
        name: "ThreadVarTest"

        targetName: "threadvartest"

        consoleApplication: true

        Depends { name: "cpp" }
        Depends { name: "DynamicLib" }

        cpp.driverFlags: [
            "-static",
            "-static-libgcc",
            "-static-libstdc++"
        ]

        files: [
            "main.cpp",
            "startthreads.cpp",
            "startthreads.h",
        ]
    }
    DynamicLibrary {
        name: "DynamicLib"

        targetName: "dynamiclib"

        Depends { name: "cpp" }

        cpp.driverFlags: [
            "-static",
            "-static-libgcc",
            "-static-libstdc++"
        ]

        cpp.runtimeLibrary: "static"

        files: [
            "libs/DynamicLib/dynamiclib.cpp",
            "libs/DynamicLib/dynamiclib.h"
        ]

        cpp.defines: ["BUILD_DLL"]
    }
}