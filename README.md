# shape-editor (C++ and Qt6)

## Overview
This project demonstrates object-oriented programming principles and the practical implementation of design patterns through an interactive shape-drawing application. The application allows users to create, display and navigate between different geometric shapes, with support for importing shape data from an XML file and backing up and restoring application state.

The project was originally developed as part of a university practical assessment and has
been adapted for portfolio purposes.

## Features
- **Shape Inheritance:** Abstract base classes and derived classes for circles, squares, rectangles and ellipses.
- **Shape Management:** Centralised shape collection using the Singleton design pattern.
- **XML Import:** Importing shape configurations using DOM.
- **Backup and Restore:** Saving and restoring application state using the Memento design pattern.
- **Graphical User Interface:** Interactive interface for creating and navigating between shapes.

## Technologies Used
- C++
- Qt
- XML / DOM
- Object-Oriented Programming

## Design Patterns
- Singleton
- Memento

## How to Run
### Prerequisites
- Qt Creator
- Qt6 (including Widgets and Xml modules)
- A C++ compiler supported by your Qt kit
- CMake 3.16 or later

### Running the Application
1. Open this project using Qt Creator.
2. Select a compatible build kit when prompted.
3. Ensure that the application's working directory is set to the generated build directory.
4. Allow Qt Creator to configure the project.
5. Build and Run the application.
