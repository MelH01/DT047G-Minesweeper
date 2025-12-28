#include "mine.h"

Mine::Mine(int x, int y, float size) : Cell(x, y, size) {}

void Mine::setRevealed(bool r)
{
    revealed = r;

    if (r)
    {
        if (!flagged)
        {
            shape.setFillColor(sf::Color(200, 200, 200));
        }
        text.setString("X");
    }
    else
    {
        if (!flagged)
        {
            shape.setFillColor(sf::Color::White);
        }
        text.setString("");
    }
}
