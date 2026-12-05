//room cpp file
#include "Room.h"
#include <cstring>
#include <map>
#include <vector>
#include <iostream>

using namespace std;

Room::Room(const char* newDescription) {
  strncpy(description, newDescription, 499);
  description[499] = '\0';
}

Room::~Room() {
}

void Room::addItem(Item* item) {
  items.push_back(item);
}

Item* Room::removeItem(const char* itemName) {
  for(int i = 0; i < items.size(); i++) {
    if(strcmp(items[i]->getName(), itemName) == 0) {
      Item* removedItem = items[i];
      items.erase(items.begin() + i);
      return removedItem;
    }
  }

  return nullptr;
}

vector<Item*> Room::getItems() {
  return items;
}

void Room::setExit(const char* direction, Room* neighbor) {
  exits[direction] = neighbor;
}

const char* Room::getShortDescription() {
  return description; 
}

void Room::printExits() {
  cout << "Exits:";
  for(auto entry : exits) {
    cout << " " << entry.first;
  }

  cout << endl;
}

void Room::printLongDescription() {
  cout << "You are " << description << endl;
  printExits();

  if(items.size() > 0) {
    cout << "You see the following items: " ;
    
    for(int i = 0; i < items.size(); i++) {
      cout << items[i]->getName() << " ";
    }
    cout << endl;
  } else {
    cout << "This room has no items" << endl;
  }
}

Room* Room::getExit(const char* direction) {
  if(exits.find(direction) != exits.end()) {
    return exits[direction];
  } else {
    return nullptr;
  }
}
