import qbs
import qbs.FileInfo
Project{
    name: "Task3"
QtApplication {
    Depends { name: "Qt.widgets" }

    cpp.driverFlags: [
               "-static",
               "-static-libgcc",
               "-static-libstdc++"
           ]

    files: [
        "abstractdllset.h",
        "iodata.cpp",
        "iodata.h",
        "main.cpp",
        "widget.cpp",
        "widget.h",
        "widget.ui"
    ]

    install: true
    installDir: qbs.targetOS.contains("qnx") ? FileInfo.joinPaths("/tmp", name, "bin") : base
}
    DynamicLibrary {

        Depends { name: "Qt.core" }

        name: "Summarize"
        install: true                 // <-- Включаем установку
        installDir: "bin/plugins"
        files: [
            "libs/summarize.cpp",
            "libs/summarize.h",
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }


        name: "Subtraction"
        install: true                 // <-- Включаем установку
        installDir: "bin/plugins"

        files: [
            "libs/subtraction.cpp",
            "libs/subtraction.h",

        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }

        name: "Multiplication"
        install: true                 // <-- Включаем установку
        installDir: "bin/plugins"
        files: [
            "libs/multiplication.cpp",
            "libs/multiplication.h",

        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }

        name: "Division"
        install: true                 // <-- Включаем установку
        installDir: "bin/plugins"
        files: [

            "libs/division.cpp",
            "libs/division.h",
        ]

    }
}