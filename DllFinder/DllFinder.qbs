import qbs
import qbs.FileInfo
Project{
    name: "Task3"
QtApplication {
    Depends { name: "Qt.widgets" }


    files: [
        "abstractdllset.h",
        "iodata.cpp",
        "iodata.h",
        "main.cpp",
        "widget.cpp",
        "widget.h",
        "widget.ui"
    ]
    consoleApplication: false

    install: true
    installDir: qbs.targetOS.contains("qnx") ? FileInfo.joinPaths("/tmp", name, "bin") : base
}
    DynamicLibrary {

        Depends { name: "Qt.core" }

        name: "Summarize"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/summarize.cpp",
            "libs/summarize.h",
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }


        name: "Subtraction"
        install: true
        installDir: "bin/plugins"

        files: [
            "libs/subtraction.cpp",
            "libs/subtraction.h",

        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }

        name: "Multiplication"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/multiplication.cpp",
            "libs/multiplication.h",

        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.widgets"}

        name: "Division"
        install: true
        installDir: "bin/plugins"
        files: [

            "libs/division.cpp",
            "libs/division.h",
        ]

    }
}