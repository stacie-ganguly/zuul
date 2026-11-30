//room header file
#ifndef ROOM_H
#define ROOM_H

#include <cstring>
#include <map> 
#include <vector>
#include "Item.h"

using namespace std;
//telling the map how to compare its keys
struct Compare {
  bool operator()(const char* x, const char* y) const {
    return strcmp(x,y) < 0;
  }
};


class Room {
private:
  char description[500];
  map<const char*, Room*, Compare> exits;
  vector<Item*> items;
public:

  //create a room. doesn't have exits just yet
  Room(const char* newDescription);
  ~Room();

  void addItem(Item* item);

  Item* removeItem(const char* itemName);

  vector<Item*> getItems();

  //define an exit for this room
  void setExit(const char* direction, Room* neighbor);

  //returns the description
  const char* getShortDescription();


  //prints the exits
  void printExits();

  //returns long description
  void printLongDescription();

  //returns the room that we go to from current
  Room* getExit(const char* direction);

};

#endif
