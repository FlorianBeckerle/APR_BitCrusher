//
// Created by fb on 17/12/2026.
//

#ifndef APR_BITCRUSHER_BITCRUSHER_H
#define APR_BITCRUSHER_BITCRUSHER_H
#include <cstdint>


class Bitcrusher {
public:
    void setBits(uint8_t bits);
    void setHold(uint16_t n);
    void setLowPass(uint16_t coeff);
    void SetMix(uint16_t mix);
    void setBypass(bool b);

    //in/out
    int32_t process(int32_t in);
private:
    uint8_t bits_       = 12;
    uint16_t hold_      = 1;
    uint16_t lpCoeff_   = 256;
    uint16_t mix_       = 256;
    bool bypass_        = false;

    //state between samples
    int32_t held_       = 0;
    int32_t lp_         = 0;
    uint16_t counter_   = 0;

};


#endif //APR_BITCRUSHER_BITCRUSHER_H