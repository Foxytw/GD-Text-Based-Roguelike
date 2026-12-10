//2^10 unique possible rooms, 2^640 unique possible labyriths, only 4.29 Billion labyrinths can be generated currently.//
//257 bytes of static mem.//
//0 bytes heap allocation.//
// ^^ Calculations excluding Dependencies.//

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
		uint8_t carry = randomNum & 0x3;
        
		room[i].flags |= (carry << 2);
		
		//First 2//

		min = 0;
		max = 3;
		randomNum = min + (rand() % (max - min + 1));
		uint8_t carry = randomNum & 0x3;
        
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

	}
	//End Generation//
}

void displayBinary(uint8_t id){
    for (int i = 15; i >= 0; --i) {
		std::cout << ((room[id].flags >> i) & 1);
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