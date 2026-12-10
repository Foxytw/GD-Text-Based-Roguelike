//Dependencies//

#include <iostream>
#include <cstdint>
#include <cstdlib>
#include <ctime>

//End//

//Variables//

uint8_t randomNum = 0;

uint8_t min = 0;
uint8_t max = 0;

uint8_t currentRoom = 0;


struct Rooms {
	uint16_t flags;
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


	for (int i = 0; i < 64; i++) {

		//First 2//

		min = 1;
		max = 3;
		randomNum = min + (rand() % (max - min + 1));
		if (randomNum % 2 != 0) {

			if(randomNum == 1) {
				bitOn(15-15,i);

			} else {
				bitOn(15-14,i);
				bitOn(15-15,i);

			}

		} else if (randomNum == 2) {
			bitOn(15-14,i);

		}

		//Next 4//

		min = 1;
		max = 4;
		randomNum = min + (rand() % (max - min + 1));
		if (randomNum % 2 != 0) {

			if(randomNum == 1) {
				bitOn(15-13,i);

			} else {
				bitOn(15-11,i);

			}

		} else if (randomNum == 2) {
			bitOn(15-12,i);

		} else {
			bitOn(15-10,i);

		}

		//Next 1//

		min = 1;
		max = 100;
		randomNum = min + (rand() % (max - min + 1));
		if(randomNum > 80) {
			bitOn(15-9, i);
		}

		//Next 3//

		min = 1;
		max = 7;
		randomNum = min + (rand() % (max - min + 1));
		

		if (randomNum == 4) {
			bitOn(15-6,i);

		} else if(randomNum > 4) {
			bitOn(15-6,i);

			if (randomNum == 7) {
				bitOn(15-7,i);
				bitOn(15-8,i);

			} else if (randomNum == 6) {
				bitOn(15-7,i);

			} else {
				bitOn(15-8,i);

			}

		} else if (randomNum == 3) {
			bitOn(15-8,i);
			bitOn(15-7,i);

		} else if (randomNum == 2) {
			bitOn(15-7,i);

		} else {
			bitOn(15-8,i);

		}

		//Last 6//

		min = 0;
		max = 63;
		randomNum = min + (rand() % (max - min + 1));

		uint8_t carry = i & 0x3F;

		room[i].flags |= (carry << 10);

	}
	//End Binary//
}

void displayBinary(uint8_t id){
    for (int i = 15; i >= 0; --i) {
		std::cout << ((room[id].flags >> i) & 1);
	}
}

void roomRead() {
    
}

void roomCreate(uint8_t id) {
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