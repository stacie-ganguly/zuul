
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

        if (strcmp(name, "BensoonBooneCrumblCookie") == 0 || strcmp(name, "Salad") == 0 || strcmp(name, "Pie") == 0) {
            hasFood = true;
        }
    }

    if (hasAriana && hasDrink && hasFood) {
        cout << endl;
        cout << "Congratulations! You rescued Ariana!" << endl;
        cout << "You have successfully completed your mission!" << endl;

        return true;
    }

    return false;
}

