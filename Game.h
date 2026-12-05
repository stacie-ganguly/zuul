//game header file

#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <cstring>
#include <vector>
#include "Room.h"
#include "Item.h"

using namespace std;

class Game {
private: 
	Room* currentRoom;
	Room* utopia;
	
	vector<Room*> rooms;
	vector<Item*> inventory;
	vector <Item*> allItems;

	void createRooms();
	void printWelcome();
	bool processCommand(const char* commandWord, const char* secondWord);
	bool checkWin();
	void printHelp();
	bool goRoom(const char* direction);
	bool quitGame(const char* secondWord);
	void takeItem(const char* itemName);
	void showInventory();
	void dropItem(const char* itemName);
public:
	Game();
	~Game();
	void play();


};
#endif

