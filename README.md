# Wa-Tor Ocean Simulation in C

A console-based **Predator-Prey** ecosystem simulation (Wa-Tor) written in **C** using the **ncurses** library for terminal visualization.

The simulation models a toroidal ocean (grid edges wrap around) populated by **Fish** and **Sharks**. Each creature follows simple movement, reproduction, and survival rules, producing an evolving ecosystem.

---

## Features

- Toroidal (wrap-around) ocean grid
- Fish movement and reproduction
- Shark hunting, starvation, and reproduction
- Real-time terminal visualization with **ncurses**
- Configurable simulation parameters
- Simple build process with **Make**

---

## Requirements

- C99 compatible compiler (`gcc` or `clang`)
- `ncurses` library
- `make`

### Installing ncurses

**Ubuntu / Debian**
```bash
sudo apt install libncurses5-dev libncursesw5-dev
```

**Arch Linux**
```bash
sudo pacman -S ncurses
```

**macOS**
```bash
brew install ncurses
```

---

## Building

Clone the repository and build the project:

```bash
git clone <repository-url>
cd wator
make
```

---

## Running

```bash
./ocean_simulation
```

Press **Q** at any time to quit the simulation.

---

## Simulation Rules

### Fish (`F`)

- Move randomly to a neighboring empty cell.
- Reproduce after surviving for `FISH_BREED_TIME` turns.
- The offspring is placed in the fish's previous position.

### Sharks (`S`)

- Prefer moving to neighboring fish and eating them.
- Eating resets the starvation timer.
- If no fish are adjacent, move randomly to an empty cell.
- Starve and die after `SHARK_STARVE_TIME` turns without food.
- Reproduce after surviving for `SHARK_BREED_TIME` turns.

---

## Configuration

Simulation constants are defined in **creatures.h**:

```c
#define FISH_BREED_TIME   3
#define SHARK_BREED_TIME 12
#define SHARK_STARVE_TIME 5
```

World dimensions are defined in **world.h**:

```c
#define HEIGHT 30
#define WIDTH  80
```

---

## Project Structure

```
.
├── main.c              # Program entry point
├── simulation.c/.h     # Simulation logic
├── creature.c/.h       # Fish and shark implementation
├── world.c/.h          # Ocean grid management
├── display.c/.h        # ncurses rendering
├── Makefile            # Build instructions
└── README.md
```

---

## Example

```
~~~~~~~~~~~~~~~~~~~~~~~~~~~~
~ F . . S . . F . . . . . ~
~ . F . . . S . . F . . . ~
~ . . . F . . . . . S . . ~
~~~~~~~~~~~~~~~~~~~~~~~~~~~~
```

- `F` — Fish
- `S` — Shark
- `.` — Empty water

---

## License

This project is intended for educational purposes.