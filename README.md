# Breakout

Breakout is a small arcade game I built from scratch in C++ with raylib. Bounce the ball off your paddle to clear every brick before you run out of your three lives. Where the ball lands on the paddle decides where it goes next, so you can aim every shot. Levels are plain text files, so you can design your own without ever needing to touch the code.

![Screenshot of the game](demos/demo1.png)

### How to Play?
You need Git, CMake and a C++20 compiler.

**Step 1** - Open Terminal (macOS/Linux) and download the project:

```bash
git clone https://github.com/lalitadityamalik/Breakout.git
cd Breakout
```

**Step 2** - Build and run it from the project folder:

```bash
cmake -S . -B build && cmake --build build && ./build/breakout
```

The first build downloads raylib, so it can take a minute or two.

#### Controls

| Key | Action |
|---|---|
| ← / → | Move the paddle left / right |
| ENTER| Restart the game after winning or losing|


#### Scoring

| Action | Points |
|---|---|
| Clear 1 Brick | 10 |


### How the code is organised

| File | What it does |
|---|---|
| `main.cpp` | Window and game loop|
| `game.h/.cpp` | Input, collision checks, score, lives and game state enum |
| `grid.h/.cpp` | Loads level from [level1](assets/levels/level1.txt)|
| `paddle.cpp`| Creates a controllable paddle object to clear out the grid of bricks|
| `ball.cpp` | Creates a ball object that bounces off of the 3 edges of the screen and clears the bricks on collision|
| `assets/levels/level1.txt` | a helper file that can edit the level by adding/removing bricks in the form of a 6x7 0/1 matrix |
 
### How to create/edit levels

- To edit levels, go to [level1](assets/levels/level1.txt) and edit the 0 and 1 values.
- To create a level, create a new (levelname).txt file in assets/levels and create a matrix with 7 characters per line and with as many rows as you like and in grid.cpp, in the Grid::Initialize method, change the path on line 2 of the method to the path of the new file

### What I learned from this project
- Aiming the ball by turning the spot where it hits the paddle into its sideways speed
- Setting the ball's direction after a bounce instead of flipping it, which stopped it getting stuck to the walls
- Using one function for each brick's position, so drawing and collisions always match
- Storing the bricks in a `std::vector` of rows and loading them from a text file
- Using an `enum class` to switch between playing, winning and game over
- Loading each texture once in a constructor instead of on every frame

![Gameplay](demos/demo.gif)

### Credits
- Assets all drawn by me in [Krita](https://krita.org)
- Made with [raylib](https://www.raylib.com)
