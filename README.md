# T3mp3st
Linux port of an open-source remake of the popular Atari vector graphics-based shooter.

<p align="center">
  <img src="https://www.incitti.com/Blitz/Tempest.png" />
</p>

Originally developed by David Bird (Birdie) and Mark Incitti (Mark1nc), in 2005. <br>
https://www.incitti.com/Blitz/ <-- *Mark*'s Website

## Basic Controls:
- **CTRL** - Fire!
- **SPACE** - Superzapper
- **L/R** - Move
- **ESC** - Quit
- **T** - Select tube set

## Building
You'll need a few things:
- [BlitzMax NG](https://blitzmax.org) (for bmk)
- a C/C++ compiler (gcc or clang)
- X11, Xxf86vm, Xrandr and OpenGL headers
- make (any POSIX make works: gmake, bmake, pdpmake)

After acquiring those just run make:
```
make
```

If bmk isn't in your PATH, point make to it yourself:
```
make BMK=/path/to/BlitzMax/bin/bmk
```
If you dont wan't static compiling:
```
make STATIC_BUILD=0
```

## Running
```
make run
```
or just `./tempest` in the project root.

