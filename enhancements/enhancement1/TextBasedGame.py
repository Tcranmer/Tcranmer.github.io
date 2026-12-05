# Cranmer, Thomas
# IT140 - Project 2; Dragon Game
# Also utilized for CS 499 - Enhancement 1.
# This Program is a text adventure game. The player is to input commands.
# The game vets the commands for validity, if valid the game interacts with
# the player. If invalid, it tells
# the player and awaits a valid command before continuing
# Multiple simple functions are utilized below.
# Version 1.0 - 6/5/2024
# Version 1.1 - 11/14/2026 - Changed item placement to random, added health system with traps and potions.

# import Section
import random
import sys


# Functions Section
# This function takes no arguments.
# The function displays instructions upon execution of program
def instructions():
    # Title Card!
    print("Dragon Adventure Quest!")
    print("Collect 6 items to win the game or be slain by the SKELETON DRAGON!")
    print("Your commands: go South, go North, go East, go West, get [item]")
    print("Add to Inventory: get 'item name'")


# This function takes 1 argument for the inventory
# This function displayed the player's inventory when called.
# Also checks if inventory is 6 elements
# If 6 elements, it outputs the win condition for the game.
def show_inventory(inventory):
    print("Inventory: ", inventory)
    if len(inventory) == 6:
        print("You have all the enchanted items... you are ready for the"
              "SKELETON DRAGON!")

# This function takes no arguments.
# This function creates a list of the game's items and shuffles them for random room placement.
# Returns the list of items.
def item_setting():
    items = ['Poisoned Dagger', 'Bloody Spike', 'Firey Crossbow', 'Cursed Gold',
             'Rusty Pickaxe', 'Pet Mimic?', 'None', 'None', 'Potion']

    for item in items:
        random.shuffle(items)

    return items

# This function takes 1 argument for if an item exists or not
# This function displays a description for an item variable for a specific room
# If item specific is not seen, it displays a default message
def item_description(is_item):
    if is_item == 'Poisoned Dagger':
        print("You see before you a poisoned dagger, your mage states it is "
              "necessary for the Dragon's minions.\n"
              "We should probably grab it leader!\n"
              "Acquire 'Poisoned Dagger'?")
    elif is_item == 'Bloody Spike':
        print("A battle has taken place and a trap triggered, your mage points "
              "out a blood covered spike.\n"
              "Leader! The blood on that spike is elf, known to cure curses, "
              "we should grab it!\n"
              "Acquire 'Bloody Spike'?")
    elif is_item == 'Firey Crossbow':
        print("BOOM! As you enter an explosion occurs, your party takes no damage "
              "but your archer spots something.\n"
              "Leader, that wooden crossbow is still 100% and on fire, must be "
              "enchanted. Can I have it???\n"
              "Acquire 'Firey Crossbow'?")
    elif is_item == 'Cursed Gold':
        print("Your mage vomits as you enter the room, and points at the "
              "treasure in the room.\n"
              "It's all cursed! It's rancid... but will show useful against "
              "that dragon...\n"
              "Acquire 'Cursed Gold'?")
    elif is_item == "Rusty Pickaxe":
        print("Your barbarian runs over and grabs a pickaxe and swings it at "
              "the ground.\n"
              "Upon the strike, the section of ground crumbles and collapses."
              "Your barbarian laughs and wants it.\n"
              "Acquire 'Rusty Pickaxe'?")
    elif is_item == "Pet Mimic?":
        print("Your elf warrior sees a treasure chest, and runs straight for it. "
              "As she touches it...\n"
              "The chest opens and swallows the front half of her.... "
              "it's a mimic. Grab it and your elf?\n"
              "Acquire 'Pet Mimic?'?")
    elif is_item == "None":
        print("Your party does not see anything of interest in this room, but you sense a foul smell. "
              "Your party starts coughing and gagging, it's a poison trap. Your party loses 50 health.")
    else:
        print("Nothing out of the ordinary")

# This function takes 1 argument for player health
# This function checks if the player health at a checkpoint is 0, if it is 0, the game exits.
def player_health_check(player_hp):
    if player_hp == 0:
        print("Your party has succumbed to the dungeon's toxic poison. First your mage "
             "collapses clenching his throat, then the rogue, the archer and the barbarian, and with "
             "tears in her eyes, your elf warrior reaches for your hand but dies before you "
             "can grab it. Your last thought is of her before you pass out... GAME OVER!")
        sys.exit()

# Main Function
if __name__ == "__main__":

    items = item_setting()
    # Room dictionary - 6 Room Keys, Direction and item related values associated
    rooms = {
            'Musty Entrance': {'South': 'Miners Quarters',
                               'North': 'Pitfall Room',
                               'East': 'Hidden Tunnel', 'West': 'Lobby Room',
                               'item': items[0]},
            'Pitfall Room': {'South': 'Musty Entrance', 'East': 'Boss Room',
                             'North': 'Mistress Chamber', 'West': 'Armory','item': items[1]},
            'Lobby Room': {'East': 'Musty Entrance'},
            'Boss Room': {'West': 'Pitfall Room'}, #villan room
            'Hidden Tunnel': {'West': 'Musty Entrance', 'North': 'Treasure Room',
                              'item': items[2]},
            'Treasure Room': {'South': 'Hidden Tunnel', 'East': 'Armory', 'item': items[3]},
            'Miners Quarters': {'North': 'Musty Entrance', 'East': 'Kobold Camp',
                                'item': items[4]},
            'Kobold Camp': {'West': 'Miners Quarters', 'item': items[5]},
            'Mistress Chamber': {'South': 'Pitfall Room', 'item': items[6]},
            'Armory': {'West': 'Treasure Room', 'East': 'Pitfall Room',
                       'item': items[7]}
        }


    # Variable Section
    currentRoom = 'Lobby Room'  # Room player is in
    move = " "  # Command variable
    inventory = []  # Empty List for inventory
    player_hp = 100 # Player health variable

    # function call sections
    instructions()

    # Loop that continuously checks for move input is not exit. Exit finishes program
    while currentRoom != 'Boss Room' and move != 'exit':
        print("You are in the", currentRoom)
        print("Available moves: ", ', '.join(rooms[currentRoom].keys()))
        show_inventory(inventory)
        # Checks if there is an item in the room, otherwise False
        is_item = rooms[currentRoom].get('item', False)

        # if item, give description of item
        if is_item and is_item != "None":
            item_description(is_item)
        # if item is None, give description of item and take 50 health, change item to Trap Sprung! to avoid more damage
        elif is_item and is_item == "None":
            item_description(is_item)
            rooms[currentRoom].update({'item': 'Trap Sprung!'})
            player_hp -= 50
            player_health_check(player_hp)

        print("-------------------")
        # Command input from player
        print("Enter your move: ")
        move = input()

        # Checks for valid direction
        if 'go ' == move[0:3] and move[3:] in rooms[currentRoom]:
            currentRoom = rooms[currentRoom][move[3:]]
        # Checks for Invalid direction
        elif 'go ' == move[0:3] and move[3:] not in rooms[currentRoom]:
            print("Ow! Your party ran into a wall!")
        # Item acquirement if item is there
        elif 'get ' == move[0:4] and move[4:] == is_item:
            # Checks if item is not None or Potion, adds to inventory and removes from room.
            if is_item != "Potion":
                inventory.append(is_item)
                rooms[currentRoom].pop('item')
                inventory.sort()
            # Checks if item is Potion, adds 50 health to player and removes from room.
            elif is_item == "Potion":
                player_hp += 50
                rooms[currentRoom].pop('item')
                print("Your party splits the potion and feel replenished! Nothing can stop them now!")
        # Checks for invalid command
        elif move != 'exit':
            print("Please enter a valid command!")

    if move != 'exit':
        # FINAL BOSS FIGHT TIME!
        winner = False  # Literal win switch
        show_inventory(inventory)
        print("You are in the", currentRoom, "the Skeleton Dragon looms over your "
              "party, upon seeing you")

    # Checks for 6 item win condition
        if len(inventory) == 6:
            winner = True
            print("The Dragon cowers in fear to your party...")
        else:
            print("The Dragon stares at you with eyeless sockets, ready for your "
                  "challenge.")

        # Output if/else for win or lose
        if winner:
            print("With 6 items in hand, 1 for each party member, "
                  "you fight vigilantly, taking minimum damage.\n"
                  "As the fight winds down, the mimic spits your elf out, and while "
                  "happy she is out, she is VERY ANGRY!\n"
                  "She stabs herself with the elf blood soaked spike, "
                  "launches herself at the dragon and stabs down "
                  "an eye-socket. The dragon howls an ear splitting howl "
                  "and reduces to ash.\n You have slain the dragon!\n")
            print("YOU WIN! Thanks for playing :D")
        else:
            print("Your party kneels to the absolute pressure the dragon emits. "
                  "Struggling to get up, your barbarian "
                  "is the first to attack. Whilst dodging, the skeleton, "
                  "swings his claw, smashing him into the wall.\n"
                  "1 by 1 you watch your party get defeated by the dragon until "
                  "it is just you and the dragon.\n"
                  "You stare in disbelief as your party was easily defeated, "
                  "you look up just in time to be "
                  "engulfed by his flame breath.")
            print("You Lose! Try Again, this time get all of the items.")
# EOF - Dragon Adventure Game "TextBasedGame.py"
