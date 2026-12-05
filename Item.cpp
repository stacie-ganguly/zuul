//item cpp file
#include "Item.h"

using namespace std;

Item::Item(const char* newName) {
  strncpy(name, newName, 49);
  name[49] = '\0';
}

Item::~Item() {
}

const char* Item::getName() {
  return name;
}
