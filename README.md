# 8 Puzzle

# Project Structure

```
8-Puzzle/
├── headers/
│   ├── algorithms.hpp
│   ├── board.hpp
│   ├── controller.hpp
│   ├── core.hpp
│   ├── files.hpp
│   └── modes.hpp
├── src/
│   ├── algorithms.cpp
│   ├── board.cpp
│   ├── controller.cpp
│   ├── core.cpp
│   ├── files.cpp
│   ├── modes.cpp
│   └── 8-puzzle.cpp
├── gui/
│   ├── Main.qml
│   ├── TopBar.qml
│   ├── StepControls.qml
│   ├── CustomBoardsDialog.qml
│   ├── ScoresMenu.qml
│   └── Board.qml
├── CMakeLists.txt
└── README.md
```

# Clone

```bash
git clone https://github.com/JET-2707/8-Puzzle.git

cd 8-Puzzle
```

# Requirements

To compile the project is needed:

* Qt 6, and the modules:
  - Qt Quick
  - Qt QML
  - Qt Quick Controls
* CMake
* Make
* A C++ compatible compiler(GCC, Clang or MSVC).

# Compile

### Linux:

Install Qt 6 and development tools using your distribution's package manager or the official Qt installer.

On Fedora, for example:

```bash
sudo dnf install cmake make gcc-c++ qt6-qtbase-devel qt6-qtdeclarative-devel
```

### Windows:

Install Qt with the [Qt Online Installer](https://www.qt.io/download-qt-installer-oss) (a free Qt account is needed to sign in). Choose **Custom Installation** and select only:

- **Qt for Development → Qt → Qt 6.12.1 → MinGW 15.1.0 64-bit** (the kit).
- <exact place where you found them>: **MinGW 15.1.0 64-bit** (the compiler), **CMake** and **Ninja**.

On Windows, Ninja is used instead of Make.

# Build

### Linux:

From the project root directory, run:

```bash
cmake -S . -B build
cmake --build build
```

### Windows:

Open PowerShell and put the Qt tools first in `PATH` (only for that window):

```powershell
$env:PATH = "C:\Qt\Tools\mingw1510_64\bin;C:\Qt\Tools\Ninja;C:\Qt\Tools\CMake_64\bin;C:\Qt\6.12.1\mingw_64\bin;" + $env:PATH
```

From the project root (the folder that contains `CMakeLists.txt`):

```powershell
cmake -S . -B build -G Ninja -DCMAKE_BUILD_TYPE=Release -DCMAKE_PREFIX_PATH=C:\Qt\6.12.1\mingw_64
cmake --build build
windeployqt --qmldir gui build\puzzleApp.exe
```

`windeployqt` copies the Qt libraries next to the executable, so it only needs to be run once after a clean build.

# Run

### Linux:

Once compiled, run the application using:

```bash
./build/puzzleApp
```

### Windows:

Open `build\puzzleApp.exe` with a double click, or from PowerShell:

```powershell
.\build\puzzleApp.exe
```


> **Note:** The scores are saved in `data.bin` in the folder the game is launched from (`build` when opened with a double click). Launch the game always in the same way to keep your scores.

# Technologies Used

* C++ programming language.
* QML.
* Qt.
* CMake.
* Make.
* Git and GitHub.

