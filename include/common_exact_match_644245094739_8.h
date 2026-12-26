/* decompdecomp donor translation unit v1 */

 


















typedef union {
    struct {
        unsigned int hi, lo;
    } word;
    double d;
} du;

typedef union {
    unsigned int i;
    float f;
} fu;




extern const du sinSeriesCoeffs[];  
extern const du invPiConst;    
extern const du piHiConst;    
extern const du piLoConst;    
extern const fu floatZero;    
extern float floatNaN;      

