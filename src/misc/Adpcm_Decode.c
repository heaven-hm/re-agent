/*
 * Project I.G.I. (2000) - decompiled function 00496280
 *
 * Name      : Adpcm_Decode
 * Module    : misc
 * Signature : void Adpcm_Decode(uint8_t *parameter1,uint8_t *parameter2,int32_t parameter3,int16_t *parameter4)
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

void Adpcm_Decode(uint8_t *parameter1,uint8_t *parameter2,int32_t parameter3,int16_t *parameter4)
{
  int16_t shortValue1;
  int16_t shortValue2;
  uint8_t *bytePointer3;
  int16_t shortValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  int16_t shortValue8;
  int32_t integerValue9;
  uint16_t *localValue_1c;
  int32_t localValue_18 [6];

  shortValue1 = parameter4[1];
  shortValue8 = parameter4[3];
  shortValue2 = parameter4[2];
  shortValue4 = parameter4[4];
  localValue_18[4] = (int32_t)(int16_t)(&globalData_00543930)[shortValue8];
  localValue_1c = (uint16_t *)parameter2;
  localValue_18[5] = (int32_t)(int16_t)(&globalData_00543930)[shortValue4];
  parameter2 = parameter1;
  localValue_18[2] = (int32_t)shortValue8;
  localValue_18[3] = (int32_t)shortValue4;
  if ((char)parameter4[5] != '\0') {
    parameter2 = parameter1 + 1;
    parameter1 = (uint8_t *)(uint32_t)*parameter1;
  }
  if (0 < parameter3) {
    do {
      integerValue9 = 0;
      if (0 < *parameter4) {
        do {
          if ((char)parameter4[5] == '\0') {
            parameter1 = (uint8_t *)(uint32_t)*parameter2;
            parameter2 = parameter2 + 1;
            bytePointer3 = (uint8_t *)((int32_t)parameter1 >> 4);
          }
          else {
            bytePointer3 = parameter1;
          }
          *(bool *)(parameter4 + 5) = (char)parameter4[5] == '\0';
          integerValue5 = localValue_18[integerValue9 + 2] + (int32_t)(char)(&globalData_00543920)[(uint32_t)bytePointer3 & 0xf];
          localValue_18[integerValue9 + 2] = integerValue5;
          if (integerValue5 < 0) {
            integerValue7 = 0;
          }
          else {
            integerValue7 = 0x58;
            if (integerValue5 < 0x59) {
              integerValue7 = integerValue5;
            }
          }
          integerValue5 = localValue_18[integerValue9 + 4];
          localValue_18[integerValue9 + 2] = integerValue7;
          integerValue6 = integerValue5 >> 3;
          if (((uint32_t)bytePointer3 & 4) != 0) {
            integerValue6 = integerValue6 + integerValue5;
          }
          if (((uint32_t)bytePointer3 & 2) != 0) {
            integerValue6 = integerValue6 + (integerValue5 >> 1);
          }
          if (((uint32_t)bytePointer3 & 1) != 0) {
            integerValue6 = integerValue6 + (integerValue5 >> 2);
          }
          if (((uint32_t)bytePointer3 & 8) != 0) {
            integerValue6 = -integerValue6;
          }
          integerValue6 = localValue_18[integerValue9] + integerValue6;
          localValue_18[integerValue9] = integerValue6;
          if (integerValue6 < -0x8000) {
            integerValue6 = -0x8000;
          }
          else if (0x7fff < integerValue6) {
            integerValue6 = 0x7fff;
          }
          localValue_18[integerValue9] = integerValue6;
          localValue_18[integerValue9 + 4] = (int32_t)(int16_t)(&globalData_00543930)[integerValue7];
          *localValue_1c = (int16_t)localValue_18[integerValue9];
          localValue_1c = localValue_1c + 1;
          integerValue9 = integerValue9 + 1;
        } while (integerValue9 < *parameter4);
      }
      parameter3 = parameter3 + -1;
    } while (parameter3 != 0);
    shortValue8 = (int16_t)localValue_18[2];
    shortValue4 = (int16_t)localValue_18[3];
  }
  parameter4[3] = shortValue8;
  parameter4[1] = shortValue1;
  parameter4[2] = shortValue2;
  parameter4[4] = shortValue4;
  return;
}
