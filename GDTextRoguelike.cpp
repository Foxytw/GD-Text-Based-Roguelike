//_ unique possible rooms, _ unique possible labyriths, only _ labyrinths can be generated currently.//
//_ bytes of static mem.//
//0 bytes heap allocation.//
// ^^ Calculations excluding Dependencies.//

//!!!WIP!!!//

//Enemy Types//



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
//10: 

//End//


//END DESC//

//Dependencies//

#include <iostream>
#include <cstdint>
#include <cstdlib>
#include <ctime>

//End//

//Variables//

uint8_t currentRoom = 0;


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
};

struct Character {
	list<string> inventory = {"Bloody Rag, Stone"};
	
	uint8_t stats;
	
	uint8_t traits;
};

struct Rooms room[64];

//End//

//Functions//

void bitOn(uint8_t bit, uint8_t roomNum) {
	room[roomNum].flags  |= (1U << bit);
}

void draw() {
	//stdcout
}

void initRand() {
	srand(static_cast<unsigned int>(time(nullptr)));
}

void generate() {
    
    uint8_t min = 0;
    uint8_t max = 0;
    uint8_t randomNum = 0;

	for (int i = 0; i < 64; i++) {
	    
	    room[i].flags = 0;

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

void displayBinary(uint8_t id){
    for (int i = 15; i >= 0; --i) {
		std::cout << ((room[id].flags >> i) & 1);
	}
	
	std::cout << '\n';
	
	for (int i = 7; i >= 0; --i) {
		std::cout << ((room[id].variation >> i) & 1);
	}
}

void roomRead() {
    
}

void roomCreate(uint8_t id) {
    uint8_t min = 0;
    uint8_t max = 0;
    uint8_t randomNum = 0;
    
    if(id < 1){
        min = 1;
		max = 63;
		randomNum = min + (rand() % (max - min + 1));
		currentRoom = randomNum;
		
    } else{
        currentRoom = id;
        
    }
    
    generate();
    
}

//End////

int main()
{
	initRand();
	roomCreate(0);
	displayBinary(1);
}