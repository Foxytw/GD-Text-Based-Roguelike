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
  room[roomNum].flags  |= (1U << bit);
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
		    max = 3;
		    randomNum = min + (rand() % (max - min + 1));
		    if (randomNum % 2 != 0){
		        
		        if(randomNum == 1){
		            bitOn(15-15,i);
		            
		        } else{
		            bitOn(15-14,i);
		            bitOn(15-15,i);
		            
		        }
		        
		    } else if (randomNum == 2){
		        bitOn(15-14,i);
		        
		    }
		
		//Next Four//
		
		    min = 1;
		    max = 4;
		    randomNum = min + (rand() % (max - min + 1));
		    if (randomNum % 2 != 0){
		        
		        if(randomNum == 1){
		            bitOn(15-13,i);
		            
		        } else{
		            bitOn(15-11,i);
		            
		        }
		        
		    } else if (randomNum == 2){
		        bitOn(15-12,i);
		        
		    } else{
		        bitOn(15-10,i);
		        
		    }
		    
		//Next 1//
		
		    min = 1;
		    max = 100;
		    randomNum = min + (rand() % (max - min + 1));
		    if(randomNum > 80){
		        bitOn(15-9, i);
		    }
		
		//Next 3//
		
		    min = 1;
		    max = 7;
		    randomNum = min + (rand() % (max - min + 1));
		    
		    
		    if (randomNum == 4){
		        bitOn(15-6,i);
		        
            } else if(randomNum > 4){
	            bitOn(15-6,i);
	            
	            if (randomNum == 7){
	                bitOn(15-7,i);
	                bitOn(15-8,i);
	                
	            } else if (randomNum == 6){
	                bitOn(15-7,i);
	                
	            } else {
	                bitOn(15-8,i);
	                
	            }
	            
		    } else if (randomNum == 3){
	            bitOn(15-8,i);
	            bitOn(15-7,i);
		        
            } else if (randomNum == 2){
                bitOn(15-7,i);
                
            } else{
                bitOn(15-8,i);
                
            }
		
		//Last 6//
		
		
		
		//room[i].flags = Current;
	}
	
}
	void roomRead() {

	}

	void roomCreate(uint16_t) {

	}



	//End////

	int main()
	{
	    initRand();
	    generate();
	    for (int i = 15; i >= 0; --i) {
            std::cout << ((room[1].flags >> i) & 1);
        }
	}