//item cpp file
#include "Item.h"

using namespace std;

Item::Item(const char* newName) {
  strcpy(name, newName, 49);
  name[49] = '\0';
}

Item::~Item() {
}

char* Item::getName() {
  return name;
}
