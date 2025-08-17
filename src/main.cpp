#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>

using namespace sf;
using namespace std;

int main()
{
    auto window = RenderWindow(VideoMode({1920u, 1080u}), "My One Game");
    window.setFramerateLimit(144);

    Image icon;
    if (!icon.loadFromFile("images/icon.png"))
    {
        return 1;
    }


    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
            if (event->is<Event::Closed>())
            {
                window.close();
            }
        }

        window.clear();
        window.display();
    }
}
