
#include "strung.h"


typedef enum{
    // No DOCTYPE for you
    HTML,
    HEAD,
    TITLE,
    BODY,

    H1,
    H2,
    H3,
    H4,
    H5,
    H6,
    p,
    br,
    hr,

    strong,
    em,
    b,
    i,
    mark,
    small,
    sub,
    sup,
    code,
    pre

}ElementType;


typedef struct{
    int pos;
    int color;
    int size;
}Attributes;


struct Element{
    ElementType type;
    Attributes attr;
    Element** children;   
};





Element 








