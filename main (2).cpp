//Dependencies//

#include <iostream>
#include <cstdint>
#include <cstdlib>
#include <ctime>

//End//

//Variables//

int randomNum = 0;

int min = 0;
int max = 0;

struct Rooms {
	uint16_t flags;
};

struct Rooms room[64];


//End//

//Functions//

void bitOn(int bit, int roomNum){
  room[roomNum].flags  |= (1U >> 0);
}

void draw() {
	//stdcout
}

void initRand(){
   srand(static_cast<unsigned int>(time(nullptr))); 
}



void generate() {

	
	for (int i = 0; i < 64; i++) {
		uint16_t Current = room[i].flags;
		
		//First Two//
		
		    min = 1;
		    max = 4;
		    randomNum = min + (rand() % (max - min + 1));
		    if (randomNum % 2 != 0){
		        
		        if(randomNum == 1){
		            bitOn(15,i);
		            
		        } else{
		            bitOn(14,i);
		            
		        }
		        
		    } else if (randomNum == 2){
		        bitOn(14,f);
		        
		    } else{
		        bitOn(14,f);
		        bitOn(15,f);
		        
		    }
		
		//Next Four//
		
		    min = 1;
		    max = 4;
		    randomNum = min + (rand() % (max - min + 1));
		    if (randomNum % 2 != 0){
		        
		        if(randomNum == 1){
		            bitOn(13,i);
		            
		        } else{
		            bitOn(11,i);
		            
		        }
		        
		    } else if (randomNum == 2){
		        bitOn(12,f);
		        
		    } else{
		        bitOn(10,f);
		        
		    }
		
		//Next 3//
		
		    min = 1;
		    max = 8;
		    randomNum = min + (rand() % (max - min + 1));
		        
		    if(randomNum > 4){
	            bitOn(7,i);
	            if (randomNum == 8){
	                bitOn(8,i);
	                bitOn(9,i);
	            } else if (randomNum == 7){
	                
	            }
	            
		    } else if (randomNum == 4){
		        bitOn(7,i);
		        
            } else if (randomNum == 4){
	            bitOn(10,i);
		        
            }
		
		//Last 6//
		
		
		
		room[i].flags = Current;
	}
	
}
	void roomRead() {

	}

	void roomCreate(uint16_t) {

	}



	//End////

	int main()
	{

	}