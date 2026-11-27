TOPST Imager documentation example renderer

This tool renders the unmodified application QML with inert backends. It does
not link the hardware or package backends and cannot flash, download packages,
change permissions, or install drivers. Progress is set to an illustrative 45%.
The guides identify the progress values and port names as examples.

Build with the Qt SDK used by TOPST Imager (captures use Qt 6.12.0):
  cmake -S . -B build -DCMAKE_PREFIX_PATH=<Qt SDK path>
  cmake --build build

Create an images.qrc with qresource prefix="/images" and entries for every file
in the application's images directory. Use each filename as its alias, then:
  rcc --binary --no-compress images.qrc -o images.rcc

Run on each target OS with the corresponding Qt QML imports and plugins:
  guide-capture <application source directory> <output directory> images.rcc

Use QT_QUICK_BACKEND=software for reproducible rendering. On Windows use the
native windows platform plugin so system fonts are available; the offscreen
plugin may omit font fallback. On Linux offscreen rendering is supported when
the required language fonts are installed. Use light theme and 100% scaling.
For Thai, install a Thai font or use FONTCONFIG_FILE to include a local font
directory before launching the renderer. Font files are not part of this repo.

The output includes six 910x610 PNGs for each of seven locales. Copy the native
Windows output into Assets/Quick Guide/TOPST Imager/<locale>/ and Linux output
into Assets/Quick Guide/TOPST Imager/<locale>/Linux/.

These are UI illustrations, not evidence that physical flashing was tested.
