#include "Global_Data.hpp"


Global_Data& Global_Data::getInstance() {
    static Global_Data obj;
    return obj;
}