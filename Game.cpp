//game cpp file

#include "Game.h"

using namespace std;

Game::Game() {
	currentRoom = nullptr;
	utopia = nullptr;
	createRooms();
}

Game::~Game() {
	for(int i = 0; i < allItems.size(); i++) {
		delete allItems[i];
	}

	for(int i = 0; i < rooms.size(); i++) {
		delete rooms[i];
	}

}

//creates all rooms and exits and items

void Game::createRooms() {
	Room* whoville = new Room("in Whoville, the middle of Fandom Land with the Grinch");

	Room* wonderland = new Room("in Wonderland. the world of Alice");

	Room* terabithia = new Room("in Terabithia, some place unknown");

	Room* thyra = new Room("in Thyra, in some place");

	Room* kadah = new Room("in Kadah, in the prayer room");

	Room* dreamlands = new Room("in Dreamslands, the land of dreams");

	Room* moonBeamValley = new Room("in Moon Beam Valley, the land of Bensoon Boone");

	Room* middleEarth = new Room("in Middle Earth, the home planet");

	Room* oz = new Room("in Oz, the land of the Wizard. GET ARIANA NOW");

	Room* narnia = new Room("in Narnia, the world of closets");

	Room* neverNeverLand = new Room("in Never Never Land, the land of Justin Bieber's songs");

	Room* krull = new Room("in Krull, the land of skrulls");

	Room* hyrule = new Room("in Hyrule, the legend of Zelda");

	Room* hogwarts = new Room("in Hogwarts, the magical school from Harry Potter");

	Room* utopia = new Room("in Utopia, the land where everything is perfect");

	rooms.push_back(whoville);

 
 	rooms.push_back(whoville);
    	
	rooms.push_back(wonderland);
    	
	rooms.push_back(terabithia);
    	
	rooms.push_back(thyra);
    	
	rooms.push_back(kadah);
    	
	rooms.push_back(dreamlands);
    	
	rooms.push_back(moonBeamValley);
    	
	rooms.push_back(middleEarth);
    	
	rooms.push_back(oz);
    	
	rooms.push_back(krull);
    	
	rooms.push_back(narnia);
    	
	rooms.push_back(neverNeverLand);
    	
	rooms.push_back(hyrule);
    	
	rooms.push_back(hogwarts);
    	
	rooms.push_back(utopia);

    
//making da exits
    	whoville->setExit("north", wonderland);
    	whoville->setExit("south", terabithia);

    	wonderland->setExit("north", narnia);
    	wonderland->setExit("south", whoville);

    	narnia->setExit("east", neverNeverLand);
    	narnia->setExit("west", krull);
    	narnia->setExit("south", wonderland);

    	neverNeverLand->setExit("west", narnia);

    	krull->setExit("east", narnia);
    	krull->setExit("south", oz);

    	oz->setExit("north", krull);
    	oz->setExit("south", middleEarth);

    	middleEarth->setExit("north", oz);
    	middleEarth->setExit("south", moonBeamValley);

    	moonBeamValley->setExit("north", middleEarth);
    	moonBeamValley->setExit("south", dreamlands);

    	dreamlands->setExit("north", moonBeamValley);
    	dreamlands->setExit("east", kadah);

    	kadah->setExit("north", thyra);
    	kadah->setExit("west", dreamlands);

    	thyra->setExit("north", terabithia);
    	thyra->setExit("south", kadah);

    	terabithia->setExit("north", whoville);
    	terabithia->setExit("east", hyrule);

    	hyrule->setExit("north", hogwarts);
    	hyrule->setExit("west", terabithia);

    	hogwarts->setExit("south", hyrule);
    	hogwarts->setExit("east", utopia);

    	utopia->setExit("west", hogwarts);

    
    	Item* teacup = new Item("Teacup");
    
	Item* ariana = new Item("Ariana");
    	
	Item* rubySlippers = new Item("RubySlippers");
    
	Item* hotChocolate = new Item("HotChocolate");
    
	Item* cookie = new Item("BensoonBooneCrumblCookie");
    
	Item* salad = new Item("Salad");
    
	Item* pie = new Item("Pie");

    
    	allItems.push_back(teacup);
	
	allItems.push_back(ariana);
   	
	allItems.push_back(rubySlippers);
    	
	allItems.push_back(hotChocolate);
    	
	allItems.push_back(cookie);
    
	allItems.push_back(salad);
    
	allItems.push_back(pie);

//putting items in the rooms
    
	wonderland->addItem(teacup);
    
	oz->addItem(ariana);
    
	oz->addItem(rubySlippers);
    
	middleEarth->addItem(hotChocolate);
    
	moonBeamValley->addItem(cookie);
    
	thyra->addItem(salad);
    
	hogwarts->addItem(pie);

// starts in Whoville
    	currentRoom = whoville;
}




// game loop
	void Game::play() {
    		printWelcome();

    		bool finished = false;
    		char input[100];

    		while (!finished) {
        		cout << endl << "> ";

        		if (!cin.getline(input, 100)) {
            			break;
        		}

        
        		char* commandWord = strtok(input, " ");
        		char* secondWord = strtok(nullptr, " ");

        		if (commandWord != nullptr) {
            			finished = processCommand(commandWord, secondWord);
        		}
    		}

    		cout << "Thank you for playing!" << endl;
	}


// intro
	void Game::printWelcome() {
    		cout << "Welcome to Fandomland!" << endl;
    		cout << "Ariana is trapped in Oz!" << endl;
    		cout << "Your mission is to rescue Ariana and bring her to Utopia." << endl;
    		cout << "You must also collect at least one food and one drink." << endl;
    		cout << "Type 'help' if you need assistance." << endl;
    		cout << endl;

    		currentRoom->printLongDescription();
	}

// commands 
	bool Game::processCommand(const char* commandWord, const char* secondWord) {

    		if (strcmp(commandWord, "help") == 0) {
        		printHelp();
    		}
    		else if (strcmp(commandWord, "go") == 0) {
        		return goRoom(secondWord);
    		}
    		else if (strcmp(commandWord, "quit") == 0) {
        		return quitGame(secondWord);
    		}
    		else if (strcmp(commandWord, "take") == 0) {
        		takeItem(secondWord);
        		return checkWin();
    		}
    		else if (strcmp(commandWord, "drop") == 0) {
        		dropItem(secondWord);
    		}
    		else if (strcmp(commandWord, "inventory") == 0) {
        		showInventory();
    		}
    		else {
       	 		cout << "what are you talking about...input an actual command." << endl;
    		}

    		return false;
	}


	void Game::printHelp() {
    		cout << "Rescue Ariana and bring her to Utopia." << endl;
    		cout << "Collect at least one food and one drink along the way." << endl;

   		cout << endl << "Available commands:" << endl;
    		cout << "go <direction>" << endl;
    		cout << "take <item>" << endl;
    		cout << "drop <item>" << endl;
    		cout << "inventory" << endl;
    		cout << "help" << endl;
    		cout << "quit" << endl;
	}


	bool Game::goRoom(const char* direction) {
    		if (direction == nullptr) {
        		cout << "Go where?" << endl;
        		return false;
    		}

    		Room* nextRoom = currentRoom->getExit(direction);

    		if (nextRoom == nullptr) {
        		cout << "There is no exit in that direction!" << endl;
        		return false;
    		}

    		currentRoom = nextRoom;
    		currentRoom->printLongDescription();

    		return checkWin();
	}

// you can quit the game! - i wont be forgetting this anymore mr. galbraith
	bool Game::quitGame(const char* secondWord) {
    		if (secondWord != nullptr) {
        		cout << "Quit what?" << endl;
        		return false;
    		}

    		return true;
	}

//equipping
	void Game::takeItem(const char* itemName) {
    		if (itemName == nullptr) {
        		cout << "Take what?" << endl;
        		return;
    		}

    		Item* item = currentRoom->removeItem(itemName);

    		if (item == nullptr) {
        		cout << "That item is not in this room." << endl;
        		return;
    		}

    		inventory.push_back(item);

    		cout << "You picked up " << item->getName() << "." << endl;
	}


	void Game::showInventory() {
    		if (inventory.size() == 0) {
        		cout << "Your inventory is empty." << endl;
        		return;
    		}

    		cout << "Your inventory:" << endl;

    		for (int i = 0; i < inventory.size(); i++) {
        		cout << inventory[i]->getName() << endl;
    		}
	}

// deequip
	void Game::dropItem(const char* itemName) {
    		if (itemName == nullptr) {
        		cout << "Drop what?" << endl;
        		return;
    		}

   		for (int i = 0; i < inventory.size(); i++) {
        		if (strcmp(inventory[i]->getName(), itemName) == 0) {

        	    		Item* droppedItem = inventory[i];
	
            			currentRoom->addItem(droppedItem);

            			inventory.erase(inventory.begin() + i);

            			cout << "You dropped: " << droppedItem->getName() << "." << endl;

            			return;
        		}
    		}

    		cout << "That item is not in your inventory." << endl;
	}

// checking if player won
	bool Game::checkWin() {
    		cout << "DEBUGGING: Checking if win works" << endl;
		cout << "In Utopia: " << (currentRoom == utopia) << endl;

		if (currentRoom != utopia) {
        		return false;
    		}

    		bool hasAriana = false;
    		bool hasDrink = false;
   	 	bool hasFood = false;

    
    		for (int i = 0; i < inventory.size(); i++) {
        		const char* name = inventory[i]->getName();

        		if (strcmp(name, "Ariana") == 0) {
            			hasAriana = true;
        		}

        		if (strcmp(name, "Teacup") == 0 || strcmp(name, "HotChocolate") == 0) {
            			hasDrink = true;
        		}


        		if (strcmp(name, "BensoonBooneCrumblCookie") == 0 ||strcmp(name, "Salad") == 0 ||strcmp(name, "Pie") == 0) {
         			hasFood = true;
        		}
    		}

    		cout << "Has Ariana: " << hasAriana << endl;
		cout << "Has drink: " << hasDrink << endl;
		cout << "Has food: " << hasFood << endl;
		if (hasAriana && hasDrink && hasFood) {
        		cout << endl;
        		cout << "Congratulations! You rescued Ariana!" << endl;
        		cout << "You have successfully completed your mission!" << endl;

        		return true;
    		}

    		return false;
	}








