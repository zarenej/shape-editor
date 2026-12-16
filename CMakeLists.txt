cmake_minimum_required(VERSION 3.16)

project(65206509_COS3711_02_Question4 VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets Xml)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets Xml)

set(PROJECT_SOURCES
        main.cpp
        mainwindow.cpp
        mainwindow.h
        mainwindow.ui
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(65206509_COS3711_02_Question4
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        shape.h shape.cpp
        shape1property.h shape1property.cpp
        shape2property.h shape2property.cpp
        circle.h circle.cpp
        square.h square.cpp
        ellipse.h ellipse.cpp
        rectangle.h rectangle.cpp
        drawingwidget.h drawingwidget.cpp
        shapelist.h shapelist.cpp
        xmlfilereader.h xmlfilereader.cpp
        shapelistmemento.h shapelistmemento.cpp
        shapehistory.h shapehistory.cpp
    )

target_include_directories(65206509_COS3711_02_Question4 PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}
)

# Define target properties for Android with Qt 6 as:
#    set_property(TARGET 65206509_COS3711_02_Question4 APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
#                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
# For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation
else()
    if(ANDROID)
        add_library(65206509_COS3711_02_Question4 SHARED
            ${PROJECT_SOURCES}
        )
# Define properties for Android with Qt 5 after find_package() calls as:
#    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(65206509_COS3711_02_Question4
            ${PROJECT_SOURCES}
        )
    endif()
endif()

target_link_libraries(65206509_COS3711_02_Question4 PRIVATE
    Qt${QT_VERSION_MAJOR}::Widgets
    Qt${QT_VERSION_MAJOR}::Xml
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.65206509_COS3711_02_Question4)
endif()
set_target_properties(65206509_COS3711_02_Question4 PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS 65206509_COS3711_02_Question4
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(65206509_COS3711_02_Question4)
endif()

configure_file(
    ${CMAKE_CURRENT_SOURCE_DIR}/shapesToAdd.xml
    ${CMAKE_CURRENT_BINARY_DIR}/shapesToAdd.xml
    COPYONLY
)
