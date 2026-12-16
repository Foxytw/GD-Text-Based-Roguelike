//====================================================================================================================================================================//
//                                                                                                                                                                    //
//  ▀▄▄▄▀▀▀▄▄▄▄▄    ▀▄▄▄▄▄▄▄▀     ▀▄▄▄▄▄▄▄▀     ▄▀▀█▀▀█▀▄▄     ▄▀▀█▀▀█▀▄▄     ▀▄▄▄▄▄▄▄▀     ▀▄▄▄ ▄▄▄▀     ▄▀▀█▀▀█▀▄▄     ▀▄▄▄▄▄▄▄▀     ▀▄▄▄▀▀▀▄▄▄▄▄    ▄▀▀█▀▀█▀▄▄     //
// ██▓██    █▀▓▀▌  ██▓██▀██▓██   ██▓██▀██▓██   █ ░▒█  ▒█▓█░   █ ░▒█  ▒█▓█░   ██▓██▀██▓██   ██▓██ ██▓██   █ ░▒█  ▒█▓█░   ██▓██▀██▓██   ██▓██    █▀▓▀▌  █ ░▒█  ▒█▓█░    //
//█▓▒▓       ▀▀▀  █▓▒▓     ▓▒▓█ █▓▒▓     ▓▒▓█ █▒░▒░░  ▀░▀▀▀  █▒░▒░   ░▓▀▀▀  █▓▒▓     ▓▒▓█ █▓▒▓     ▓▒▓█ █▒░▒░   ░▓▀▀▀  █▓▒▓     ▓▒▓█ █▓▒▓       ▀▀▀  █▒░▒░   ░▓▀▀▀    //
//█▒░▒▓           █▒░▒▓   ▓▒░▒█ █▒░▒▓   ▓▒░▒█   ▀▀▀▀▀▄▄▄▄▄   █▒▓▒█▀■▀▀▀     █▒░▒▓   ▓▒░▒█ █▒░▒▓   ▓▒░▒█ █▒▓▒█▀■▀▀▀     █▒░▒▓   ▓▒░▒█ █▒░▒▓           █▒▓▒█▀■▀▀▀       //
//█░ ░▓    █░██▄  █░ ░▓   ▓░ ░█ █░ ░▓   ▓░ ░█  ▄▄▄▄▄  ▐░▓█▓█ █▓█▓░    ▄▄■▄  █░ ░▓   ▓░ ░█ █░ ░▓   ▓░ ░█ █▓█▓░    ▄▄■▄  █░ ░▓   ▓░ ░█ █░ ░▓    █░██▄  █▓█▓░    ▄▄■▄    //
// █ ░▒ ▄▄░░▒░▓■   █ ░▒ ▄ ▒░ █  ██ ░░   ░░ ██ ▐▓▒░░▒▄ ▄▒░ █▀  █ ░▒▄ ▄▒░░▒▓▌  █ ░▒ ▄ ▒░ ██  █ ░▒▄ ▄▒░ █   █ ░▒▄ ▄▒░░▒▓▌ ██ ░░   ░░ ██  █ ░▒ ▄▄░░▒░▓■   █ ░▒▄ ▄▒░░▒▓▌   //
//   ▀▀▀■▀▀▀▀▀      ▀▄▄▄■▄▄▄▀   ▄▄▀▄▄   ▄▄▀▄▄   ▀▀▀▀▄▄▄▄▀       ▀▄▄▄▄▀▀▀▀     ▀▄▄▄■▄■░█░█   ▀▄▄▄▄▄▄▄▀      ▀▄▄▄▄▀▀▀▀   ▄▄▀▄▄   ▄▄▀▄▄    ▀▀▀■▀▀▀▀▀       ▀▄▄▄▄▀▀▀▀     //
//                                                                                  █▒█▒█                                                                             //
//                                                                                  █▓▄▓█                                                                             //
//                                                                                  ▀▀▀▀▀                                                                             //
//====================================================================================================================================================================//

//==================//
//Jakson Meek - 2026//
//==================//

//_ unique possible rooms, _ unique possible labyriths, only _ labyrinths can be generated currently.//
//_ bytes of static mem.//
//_ bytes heap allocation.//
// ^^ Calculations excluding Dependencies.//

//!!!WIP!!!//

//Enemy Types//

//Poltergeist:
//Lacks a corporeal form, must be killed with silver.

//Headless Man:
//Decapitated, can only be killed via damage to the heart.

//Dessicated Corpse:
//Blind and lacking all organs other than the brain. Very deadly in close quarters.

//Crazed Man:
//A man who cannot distinguish between friend or foe.

//Ghoul:
//Lanky, non-muscular humanoid with a mouth crowded full of teeth and a mind lacking of thought.

//Manic Surgeon:
//A crazed surgeon who can never have too many organs.

//(character from player character's backstory)
//A grotesque copy of someone who once was.

//Starving Man:
//A man who's gone without food for days. Flesh sounds as good a meal as any.




//End//

//Room Types//

//0: Starting Room
//1: Dungeon
//2: Armory
//3: Pantry
//4: Dormitory
//5: Hole in floor
//6: Hanging man
//7: Random man being eaten in corner
//8: Boss room
//9: Pit shaft while raining
//10: Crazed man
//11: Empty room with single glass of wine in center
//12: Room that loops every time you try to leave unless you drop an item
//13: Fortune teller that poisons you
//14: Room with mirror on wall
//15: Mass grave
//16: Staircase into lower level
//17: Rope hanging down pit shaft; no rain
//18: Room that instantly collapses if entered
//19: Barracks
//20: Blood dripping from ceiling with no explanation
//21: Someone the character knew in life
//22: Free selection from list of items
//23: Manic surgeon
//24: Room that reshuffles the floor.
//25: Good ending staircase.

//End

//Item List//

//1: Bloody Rag
//2: Stone
//3: Rusted Shortsword
//4: Bloody Glass Shard
//5: Molded Bread
//6: Stale Ale
//7: Rope
//8: Steel Longsword
//9: Worn Mace
//10: Hatchet
//11: Glass of Wine
//12: Rondel Dagger
//13: Spine
//14: Empty Tankard
//15: Silver Ring
//16: Faded Book
//17: Smiling Buddha
//18: Frowning Buddha
//19: Sharp Stick
//20: Silver Coin
//21: Gold Coin
//22: Broken Shortsword
//23: Arm (100hp) (0hp severed)
//24: Leg (100hp) (0hp severed)
//25: Hand (100hp) (0hp severed)
//26: Heart (100hp) (0hp severed)
//27: Right Lung (100hp) (0hp severed)
//28: Left Lung (100hp) (0hp severed)
//29: Stomach (100hp) (0hp severed)
//30: Brain (100hp) (0hp severed)
//31: Right Eye (100hp) (0hp severed)
//32: Left Eye (100hp) (0hp severed)
//33: Head (100hp) (0hp severed)


//End//


//END DESC//

//Dependencies//

#include <iostream>
#include <cstdint>
#include <cstdlib>
#include <ctime>
#include <list>
#include <string>
#include <boost/algorithm/string/join.hpp>

//End//

//Variables//

uint8_t currentRoom = 0;
uint32_t Turn = 0;

uint8_t on = 1;


//Room struct.
struct Rooms {
	uint16_t flags;
	//0,1 :
	//2,3 : First Hallway Orientation
	//4,5 : Second Hallway Orientation
	//6 : Enemy Flag
	//7,8,9 : Enemy Type
	//10,11,12,13,14,15 : Location Flag

	uint8_t variation;
	//0,1,2,3,4 : Single Char state machine.
	//5,6,7 : TBD
	
	uint8_t lightLevel;
	//256 = Blinding
	//128 = Normally lit
    //0 = Pitch darkness
    	
	std::list<std::string> contents = {};
};


//Character struct.
struct Character {
	std::list<std::string> inventory = {""};
	
	uint8_t direction = 0;

	uint8_t stats;

	uint8_t traits;
	
	uint8_t heart = 100;
	
	uint8_t brain = 100;
	
	uint8_t leftArm = 100;
	
	uint8_t rightArm = 100;
	
	uint8_t leftLeg = 100;
	
	uint8_t rightLeg = 100;
	
	uint8_t head = 100;
	
	uint8_t leftLung = 100;
	
	uint8_t rightLung = 100;
	
	uint8_t leftHand = 100;
	
	uint8_t rightHand = 100;
	
	uint8_t Stomach = 100;
	
	uint8_t blood = 100;
	
	uint8_t injuries = 100;
};

std::list<std::string> itemList = {"Bloody Rag", "Stone", "Rusted Shortsword", "Bloody Glass Shard", "Molded Bread", "Stale Ale", "Rope", "Steel Longsword", "Worn Mace", "Hatchet", "Glass of Wine", "Rondel Dagger", "Spine", "Empty Tankard", "Silver Ring", "Faded Book", "Smiling Buddha", "Frowning Buddha", "Sharp Stick", "Silver Coin", "Gold Coin", "Broken Shortsword", "Arm", "Leg", "Hand", "Heart", "Right Lung", "Left Lung", "Stomach", "Brain", "Right Eye", "Left Eye", "Head"};

std::list<std::string> enemyList = {"Poltergeist", "Headless Man", "Dessicated Corpse", "Crazed Man", "Ghoul", "Manic Surgeon", "BackChar", "Starving Man"};

std::list<std::string> roomList = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "10", "11", "12", "13", "14", "15", "16", "17", "18", "19", "20", "21", "22", "23", "24", "25"};

struct Rooms room[64];

struct Character Char[2];

//End//

//Functions//


//Handle turning math.
void turnMath(std::string direct){
    if(Char[0].direction == 0){
        if (direct == "right"){
            Char[0].direction = 1;
        } else if (direct == "left"){
            Char[0].direction = 3;
        } else if (direct == "around"){
            Char[0].direction = 2;
        }
        
    } else if (Char[0].direction == 3){
        if (direct == "right"){
            Char[0].direction = 0;
        } else if (direct == "left"){
            Char[0].direction = 2;
        } else if (direct == "around"){
            Char[0].direction = 1;
        }
        
    } else if (direct == "right"){
        Char[0].direction += 1;
    } else if (direct == "left"){
        Char[0].direction -= 1;
    } else if (direct == "around"){
        Char[0].direction -= 1;
        turnMath("flagAro");
    } else if (direct == "flagAro"){
        Char[0].direction -= 1;
    }
    
}


//Advance turn.
void nextTurn(){
    Turn+=1;
}


//Convert string to lowercase string.
std::string toLowerCase(std::string &str) {
	for (char &c : str) {
		if (c >= 'A' && c <= 'Z') {
			c += 32;
		}
	}
	return str;
}


//Simplified print command.
void draw(std::string text) {
	std::cout << text;
}


//Non specified prompt input.
std::string pollInput() {
	std::string string;
	std::cin >> string;
	return toLowerCase(string);

}


//Describe something.
void describe() {

}


//Turn a specific way.
void turn() {
    draw("Turn which direction?");
    if(pollInput() == "right"){
        turnMath("right");
    } else if(pollInput() == "left"){
        turnMath("left");
    } else if(pollInput() == "around"){
        turnMath("around");
    }
}


//Use a turn to go somewhere.
void go() {
    nextTurn();
    
}


//Use a turn to swing an object at something.
void swing() {
    nextTurn();
    
}


//Use a turn to observe the behavior of something.
void observe() {
    nextTurn();

}


//Use a turn to use an object.
void use() {
    nextTurn();

}


//Read and display a text from somewhere in the world.
void read() {

}


//End the game.
void end() {

}


//Display your inventory.
void inv() {
    std::string buffer1 = boost::algorithm::join(Char[0].inventory, ", ");
    
    draw(buffer1);
    
}


//Use a turn to grab an object.
void grab() {

}


//Skip a turn.
void skip() {
    nextTurn();

}


//Display a list of commands.
void help() {
	std::cout << "\nCommands: describe, turn, go, swing, observe, use, read, end, inv, grab, skip, and help \n";
	
}


//Prompt input.
void commandInput() {
	std::cout << "\n";

	std::string check;
	std::cin >> check;
	check = toLowerCase(check);

	if(check == "describe") {
		describe();
	} else if(check == "turn") {
		turn();
	} else if(check == "go") {
		go();
	} else if(check == "swing") {
		swing();
	} else if(check == "observe") {
		observe();
		commandInput();
	} else if(check == "use") {
		use();
	} else if(check == "read") {
		read();
		commandInput();
	} else if(check == "end") {
		end();
	} else if(check == "inv") {
		inv();
		commandInput();
	} else if(check == "grab") {
		grab();
	} else if(check == "help") {
		help();
		commandInput();
	} else if(check == "skip") {
		skip();
	} else {
		draw("Command not recognized. Try again or type help for a list of commands. \n");
		commandInput();
	}

}


//Turn on a specific bit of a flags variable.
void bitOn(uint8_t bit, uint8_t roomNum) {
	room[roomNum].flags  |= (1U << bit);
}


//Initialize random number generation.
void initRand() {
	srand(static_cast<unsigned int>(time(nullptr)));
}


//Generate rooms on the current floor.
void generate() {

	uint8_t min = 0;
	uint8_t max = 0;
	uint8_t randomNum = 0;

	for (int i = 0; i < 64; i++) {

		room[i].flags = 0;
		room[i].variation = 0;

		//First 2//

		min = 0;
		max = 3;
		randomNum = min + (rand() % (max - min + 1));
		uint8_t carry = randomNum & 0x3;

		room[i].flags |= (carry << 0);

		//First 2//

		min = 0;
		max = 3;
		randomNum = min + (rand() % (max - min + 1));
		carry = randomNum & 0x3;

		room[i].flags |= (carry << 2);

		//First 2//

		min = 0;
		max = 3;
		randomNum = min + (rand() % (max - min + 1));
		carry = randomNum & 0x3;

		room[i].flags |= (carry << 4);

		//Next 1//

		min = 1;
		max = 100;
		randomNum = min + (rand() % (max - min + 1));
		if(randomNum > 80) {
			bitOn(15-9, i);
		}

		//Next 3//

		min = 0;
		max = 7;
		randomNum = min + (rand() % (max - min + 1));

		carry = randomNum & 0x007;

		room[i].flags |= (carry << 7);

		//Last 6//

		carry = i & 0x3F;

		room[i].flags |= (carry << 10);

		//Room variation

		min = 0;
		max = 25;
		randomNum = min + (rand() % (max - min + 1));

		carry = randomNum & 0x1F;

		room[i].variation |= (carry << 0);
		
	}
	//End Generation//
}


//Display two binary flag variables.
void displayBinary(uint8_t id) {
	for (int i = 15; i >= 0; --i) {
		std::cout << ((room[id].flags >> i) & 1);
		
	}

	std::cout << '\n';

	for (int i = 7; i >= 0; --i) {
		std::cout << ((room[id].variation >> i) & 1);
		
	}
	
}


//Convert room flags into what you see.
void roomRead() {

    for(int i = 0; i < 64; i++){
        std::list<std::string> buffer = {};
        
        if(room[i].variation > 10){
            if(room[i].variation > 20){
                if(room[i].variation == 25){
                    buffer.push_back("placeholder"); //room25 - Good Ending Stairs
                    room[i].lightLevel = 150;
                    
                } else if(room[i].variation == 21){
                    buffer.push_back("placeholder"); //room21 - Imitation
                    room[i].lightLevel = 100;
                    
                } else if(room[i].variation == 24){
                    buffer.push_back("placeholder"); //room24 - Reshuffle
                    room[i].lightLevel = 128;
                    
                } else if(room[i].variation == 22){
                    buffer.push_back("Gold Coin"); //room22 - Free Items
                    buffer.push_back("Silver Coin");
                    buffer.push_back("Silver Ring");
                    room[i].lightLevel = 160;
                    
                } else{
                    buffer.push_back("placeholder"); //room 23 - Manic Surgeon
                    room[i].lightLevel = 80;
                    
                }
                
            } else if(room[i].variation > 15){
                if(room[i].variation == 20){
                    buffer.push_back("placeholder"); //room20 - Blood Dripping from Ceiling
                    room[i].lightLevel = 80;
                    
                } else if(room[i].variation == 16){
                    buffer.push_back("placeholder"); //room16 - Staircase (down)
                    room[i].lightLevel = 60;
                    
                } else if(room[i].variation == 19){
                    buffer.push_back("placeholder"); //room19 - Barracks
                    room[i].lightLevel = 100;
                    
                } else if(room[i].variation == 17){
                    buffer.push_back("Rope"); //room17 - Rope Hanging Down Pitshaft; No Rain
                    room[i].lightLevel = 160;
                    
                } else{
                    buffer.push_back("placeholder"); //room18 - Instant Death
                    room[i].lightLevel = 0;
                    
                }
                
            } else if(room[i].variation < 15){
                if(room[i].variation == 11){
                    buffer.push_back("Glass of Wine"); //room11 - Centered Glass of Wine
                    room[i].lightLevel = 90;
                    
                } else if(room[i].variation == 14){
                    buffer.push_back("placeholder"); //room14 - Mirror Wall
                    room[i].lightLevel = 130;
                    
                } else if(room[i].variation == 12){
                    buffer.push_back("placeholder"); //room12 - Looping Room
                    room[i].lightLevel = 150;
                    
                } else{
                    buffer.push_back("placeholder"); //room13 - Fortune Teller
                    room[i].lightLevel = 90;
                    
                }
                
            } else if(room[i].variation == 15){
                buffer.push_back("placeholder"); //room15 - Mass Grave
                room[i].lightLevel = 30;
                
                
            }
            
        } else if(room[i].variation > 5){
            if(room[i].variation == 10){
                buffer.push_back("placeholder"); //room10 - Crazed Man
                room[i].lightLevel = 80;
                
            } else if(room[i].variation == 6){
                buffer.push_back("placeholder"); //room6 - Hanging Man
                room[i].lightLevel = 30;
                
            } else if(room[i].variation == 9){
                buffer.push_back("placeholder"); //room9 - Pit Shaft; Raining
                room[i].lightLevel = 90;
                
            } else if(room[i].variation == 7){
                buffer.push_back("Arm"); //room7 - Man Being Eaten
                buffer.push_back("Leg");
                room[i].lightLevel = 20;
                
            } else{
                buffer.push_back("placeholder"); //room8 - Boss Room
                room[i].lightLevel = 80;
                
            }
            
        } else if(room[i].variation > 1){
            if(room[i].variation == 2){
                buffer.push_back("Broken Shortsword"); //room2 - Armory
                buffer.push_back("Steel Longsword");
                buffer.push_back("Worn Mace");
                room[i].lightLevel = 40;
                
            } else if(room[i].variation == 4){
                buffer.push_back("placeholder"); //room4 - Dormitory
                room[i].lightLevel = 40;
                
            } else if(room[i].variation == 5){
                buffer.push_back("placeholder"); //room5 - Hole in Floor
                room[i].lightLevel = 20;
                
            } else{
                buffer.push_back("Molded Bread"); //room3 - Pantry
                buffer.push_back("Empty Tankard");
                buffer.push_back("Empty Tankard");
                buffer.push_back("Stale Ale");
                room[i].lightLevel = 40;
                
            }
            
        } else if(room[i].variation == 0){
            buffer.push_back("placeholder"); //room0 - Starting Room
            room[i].lightLevel = 140;
            
        } else{
            buffer.push_back("Spine"); //room1 - Dungeon
            room[i].lightLevel = 10;
            
        } 
        
        if(room[i].flags)
        //check flags and populate.
        
        room[i].contents = buffer;
        
    }

}


//Create all rooms.
void roomCreate(uint8_t id) {
	uint8_t min = 0;
	uint8_t max = 0;
	uint8_t randomNum = 0;

	if(id < 1) {
		min = 1;
		max = 63;
		randomNum = min + (rand() % (max - min + 1));
		currentRoom = randomNum;

	} else {
		currentRoom = id;

	}

	generate();

}

void mainLoop(){
    while(on == 1){
	    commandInput();
	}
}


//End////

int main()
{
	initRand();
	roomCreate(0);
	displayBinary(1);
	
	mainLoop();

}
