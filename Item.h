//item header file

#ifndef ITEM_H
#define ITEM_H

#include <cstring>

class Item: {
private:
  char name[50];

public:

  //constructor
  Item(const char* newName);

  //deconstructor
  ~Item();

  const char* getName();
};

#endif
