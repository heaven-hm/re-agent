/*
 * Project I.G.I. (2000) - decompiled function 00517FD0
 *
 * Name      : Pixel_8To32
 * Module    : misc
 * Signature : void Pixel_8To32(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint8_t *parameter5,int32_t parameter6, int32_t parameter7,int32_t parameter8,int32_t *parameter9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Pixel_8To32(int32_t parameter1,int32_t parameter2,int32_t parameter3,int32_t parameter4,uint8_t *parameter5,int32_t parameter6, int32_t parameter7,int32_t parameter8,int32_t *parameter9)
{
  int32_t *pointerValue1;
  int32_t *pointerValue2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  uint8_t *bytePointer5;
  uint8_t byteValue6;
  int32_t integerValue7;
  int32_t integerValue8;
  int32_t localValue_8;
  int32_t localValue_4;

  pointerValue2 = parameter9;
  if (parameter9 == (int32_t *)0x0) {
    integerValue8 = 0;
    integerValue3 = 0;
    parameter9 = (int32_t *)parameter7;
  }
  else {
    integerValue8 = *parameter9;
    pointerValue1 = parameter9 + 2;
    integerValue3 = parameter9[1];
    parameter9 = (int32_t *)*pointerValue1;
    if (parameter7 - integerValue8 <= *pointerValue1) {
      parameter9 = (int32_t *)(parameter7 - integerValue8);
    }
    integerValue7 = parameter8 - integerValue3;
    parameter8 = pointerValue2[3];
    if (integerValue7 <= pointerValue2[3]) {
      parameter8 = integerValue7;
    }
  }
  if (parameter4 != 0) {
    localValue_8 = integerValue3 * parameter7 + integerValue8 + parameter4;
  }
  parameter5 = (uint8_t *)(integerValue3 * parameter7 + integerValue8 + (int32_t)parameter5);
  localValue_4 = 0;
  if (0 < parameter3) {
    do {
      integerValue8 = 0;
      if (0 < parameter2) {
        bytePointer4 = (uint8_t *)(parameter1 + 3);
        bytePointer5 = parameter5;
        do {
          if ((integerValue8 < (int32_t)parameter9) && (localValue_4 < parameter8)) {
            if (parameter4 == 0) {
              byteValue6 = -(*bytePointer5 != 0);
            }
            else {
              byteValue6 = bytePointer5[localValue_8 - (int32_t)parameter5];
            }
            *bytePointer4 = byteValue6;
            bytePointer4[-1] = *(uint8_t *)(parameter6 + 2 + (uint32_t)*bytePointer5 * 4);
            bytePointer4[-2] = *(uint8_t *)(parameter6 + 1 + (uint32_t)*bytePointer5 * 4);
            bytePointer4[-3] = *(uint8_t *)(parameter6 + (uint32_t)*bytePointer5 * 4);
          }
          else {
            *bytePointer4 = 0;
            bytePointer4[-1] = 0;
            bytePointer4[-2] = 0;
            bytePointer4[-3] = 0;
          }
          integerValue8 = integerValue8 + 1;
          bytePointer5 = bytePointer5 + 1;
          bytePointer4 = bytePointer4 + 4;
        } while (integerValue8 < parameter2);
      }
      if (parameter4 != 0) {
        localValue_8 = localValue_8 + parameter7;
      }
      parameter5 = parameter5 + parameter7;
      localValue_4 = localValue_4 + 1;
      parameter1 = parameter1 + parameter2 * 4;
    } while (localValue_4 < parameter3);
  }
  return;
}
