# The Protector

A 2D game written in C using the SDL library. The project is split into two modules:

- **minimap/** — main game with hero movement, enemies, background, and minimap HUD.
- **IAA/** — enemy AI / fight-chase logic module.

## Requirements

- GCC
- SDL 1.2 development libraries:
  - `libsdl1.2-dev`
  - `libsdl-image1.2-dev`
  - `libsdl-ttf2.0-dev`
- `make`

On Debian/Ubuntu:

```bash
sudo apt-get install build-essential libsdl1.2-dev libsdl-image1.2-dev libsdl-ttf2.0-dev
```

## Build & Run

### minimap (main game)

```bash
cd minimap
make
./prog
```

### IAA (AI module)

```bash
cd IAA
make
./prog
```

## Project Structure

```
protector/
├── minimap/        # main game loop, hero, enemy, background, minimap
│   ├── Main.c
│   ├── hero.{c,h}
│   ├── ennemi.{c,h}
│   ├── background.{c,h}
│   ├── minimap.{c,h}
│   └── Makefile
└── IAA/            # fight/chase AI logic
    ├── main.c
    ├── fc.{c,h}
    └── makefile
```

## Controls

Arrow keys to move the hero. Close the window or press `ESC` to quit.
