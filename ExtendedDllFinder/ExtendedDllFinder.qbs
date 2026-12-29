import qbs.FileInfo

Project{
    name: "Task4"
    QtApplication {
        Depends { name: "Qt.widgets" }
        Depends { name: "Qt.gui" }
        Depends { name: "Qt.core" }

        files: [
            "ExtendedDllFinder.qbs",
            "abstractdllset.h",
            "iodata.cpp",
            "iodata.h",
            "main.cpp",
            "widget.cpp",
            "widget.h",
            "widget.ui",
        ]
        consoleApplication: false
        install: true
        installDir: qbs.targetOS.contains("qnx") ? FileInfo.joinPaths("/tmp", name, "bin") : base
    }
    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.gui" }
        name: "Summarize"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/images/res.qrc",
            "libs/summarize.cpp",
            "libs/summarize.h"
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.gui" }
        name: "Subtraction"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/images/res.qrc",
            "libs/subtraction.cpp",
            "libs/subtraction.h",
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.gui" }
        name: "Multiplication"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/images/res.qrc",
            "libs/multiplication.cpp",
            "libs/multiplication.h",
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.gui" }
        Depends { name: "Qt.widgets" }
        name: "Division"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/images/res.qrc",
            "libs/division.cpp",
            "libs/division.h",
        ]

    }

    DynamicLibrary {

        Depends { name: "Qt.core" }
        Depends { name: "Qt.gui" }
        Depends { name: "Qt.widgets" }
        name: "New Function"
        install: true
        installDir: "bin/plugins"
        files: [
            "libs/newfunction.cpp",
            "libs/newfunction.h",
        ]

    }

}
