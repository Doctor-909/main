#include "darts.h"
#include <math.h> 

int score(coordinate_t landing_position){  
    float d = sqrt((landing_position.x * landing_position.x) +(landing_position.y*landing_position.y));
    float r1 = 1.0,  r2 =  5.0,r3 = 10.0 ; 
    if ( r1  >= d ) { 
        return 10; 

    }else if  ( r2 >= d )  { 
        return 5; 

    }else if  (r3 >= d) { 
        return  1;  

    }else {  

        return 0; 
    }

}