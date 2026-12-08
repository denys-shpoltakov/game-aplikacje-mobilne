// ==================================================
//
// Main file. Game build
//
// ==================================================

#include <iostream>
#include "../include/UserInterface.h"
#include "../include/CBasePlayer.h"
#include "../include/CBaseEnemy.h"

int main()
{
    mainMenuScreen();
    int menuOption;
    std::cin >> menuOption;

    if ( menuOption == 1 )
    {
        std::cout << "You choiced: " << menuOption << ". Game is starting..." << std::endl;
        std::cout << "Let's start...\n Enter your future character's name, please: ";
        std::string playerName;
        std::cin >> playerName;
        CBasePlayer Player(playerName, 100.0f, 10, 0, 1, 0);
        std::cout << "Thank you, " << Player.GetEntityName() << std::endl;

        // NOTE: game cycle is starting...

        while( Player.GetEntityHealth() > 0 )
        {
            // Playing...
            gamePlayScreen();
            int choice;
            std::cin >> choice;

            if ( choice == 1 )
            {
                Player.ShowInventory();
            } else
            if ( choice == 2 )
            {
                break;
            } else
            if ( choice == 3 )
            {
                CItem Sword = {"Sword", "Just a sword, nothing more.", 15};
                Player.AddItem(Sword);
            } else
            if ( choice == 4 )
            {
                CBaseEnemy enemy = {"Zombie", 100.0f, 5, 5};
                while ( enemy.GetEntityHealth() >= 0 && Player.GetEntityHealth() >= 0 )
                {
                    fightingSystemScreen();
                    std::cin >> choice; 
                    
                    if ( choice == 1 )
                    {
                        Player.Attack(enemy);
                        std::cout << enemy.GetEntityHealth() << std::endl;
                        if ( enemy.GetEntityHealth() <= 0 )
                        {
                            break;
                        }
                    } else
                    if ( choice == 2 )
                    {
                        std::cout << Player.GetEntityName() << " ran away" << std::endl;
                        break;
                    }
                }
            }
        }

    } else
    
    if ( menuOption == 2 )
    {
        std::cout << "You choiced: " << menuOption << ". Exiting..." << std::endl;
    }


    // std::cout << player.getPlayerName() << std::endl;
    // std::cout << player.getPlayerHealth() << std::endl;

    return 0;
}