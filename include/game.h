#include <stdio.h>
#include <math.h>
#include <time.h>
#include <assert.h>
#include <stdint.h>
#include "SDL3/SDL.h"

#define MAP_WIDTH 17
#define MAP_HEIGHT 10

uint8_t MAP[MAP_WIDTH * MAP_HEIGHT] = { 
    1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,
    1,0,0,0,1,0,0,0,1,0,0,0,0,0,0,0,1,
    1,0,0,0,0,1,0,1,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,1,0,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,0,0,0,1,1,1,0,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    1,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,
    1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1
};

struct PLAYER
{
    double x, y;
    double angle;
    double pos;
    double fov;
    double dirx, dirY;
} typedef PLAYER;


int get_tile(int x, int y)
{
    return x + MAP_WIDTH*y;
}
void set_tile(int x, int y, uint8_t value)
{
    MAP[get_tile(x, y)] = value;
}

void display()
{
    for (size_t row = 0; row < MAP_HEIGHT; row++)
    {
        for (size_t col = 0; col < MAP_WIDTH; col++)
        {
            if(MAP[get_tile(col, row)] == 1)
            {
                printf("1");
            } else {
                printf("0");
            }
            if (col == MAP_WIDTH-1)
            {
                printf("\n");
            }
        }
        
    }
}

void raycast(PLAYER player)
{

    // Calculate ray direction based on current column (x)
    // x-coordinate in camera space
    // Define starting position of the ray
    // Step size for moving the ray
    // Grid map coordinates
    // Distance to the wall
    // Flag for wall hit
    // Move ray one step forward
    // Small steps for better precision
    // Check if the ray has hit a wall
    // Ray went out of bounds
    // Indicate no hit, or max distance
    // Correct the "fisheye" effect
    // Calculate wall height based on distance
    // Calculate y-coordinates for drawing
    // Draw the vertical line for the wall
}