/*
 * Project I.G.I. (2000) - decompiled function 00496280
 *
 * Name      : Adpcm_Decode
 * Module    : misc
 * Signature : void Adpcm_Decode(const unsigned char * src, short * dst, int intValue, AdpcmState * adpcmState)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Adpcm_Decode(const unsigned char * src, short * dst, int intValue, AdpcmState * adpcmState)
{
  uint8_t * source = (uint8_t *)igi_ptr((uintptr_t)(src));
  uint8_t * destination = (uint8_t *)igi_ptr((uintptr_t)(dst));
  int32_t frames = (int32_t)(intValue);
  int16_t * state = (int16_t *)igi_ptr((uintptr_t)(adpcmState));
  int16_t shortValue1;
  int16_t shortValue2;
  uint8_t * bytePtr3;
  int16_t shortValue4;
  int32_t intValue5;
  int32_t intValue6;
  int32_t intValue7;
  int16_t shortValue8;
  int32_t intValue9;
  uint16_t * localVar_1c;
  int32_t localVar_18 [6];

  shortValue1 = state[1];
  shortValue8 = state[3];
  shortValue2 = state[2];
  shortValue4 = state[4];
  localVar_18[4] = (int32_t)(int16_t)(&globalData_00543930)[shortValue8];
  localVar_1c = (uint16_t *)destination;
  localVar_18[5] = (int32_t)(int16_t)(&globalData_00543930)[shortValue4];
  destination = source;
  localVar_18[2] = (int32_t)shortValue8;
  localVar_18[3] = (int32_t)shortValue4;
  if ((char)state[5] != '\0') {
    destination = source + 1;
    source = (uint8_t *)(uint32_t)*source;
  }
  if (0 < frames) {
    do {
      intValue9 = 0;
      if (0 < *state) {
        do {
          if ((char)state[5] == '\0') {
            source = (uint8_t *)(uint32_t)*destination;
            destination = destination + 1;
            bytePtr3 = (uint8_t *)((int32_t)source >> 4);
          }
          else {
            bytePtr3 = source;
          }
          *(bool *)(state + 5) = (char)state[5] == '\0';
          intValue5 = localVar_18[intValue9 + 2] + (int32_t)(char)(&globalData_00543920)[(uint32_t)bytePtr3 & 0xf];
          localVar_18[intValue9 + 2] = intValue5;
          if (intValue5 < 0) {
            intValue7 = 0;
          }
          else {
            intValue7 = 0x58;
            if (intValue5 < 0x59) {
              intValue7 = intValue5;
            }
          }
          intValue5 = localVar_18[intValue9 + 4];
          localVar_18[intValue9 + 2] = intValue7;
          intValue6 = intValue5 >> 3;
          if (((uint32_t)bytePtr3 & 4) != 0) {
            intValue6 = intValue6 + intValue5;
          }
          if (((uint32_t)bytePtr3 & 2) != 0) {
            intValue6 = intValue6 + (intValue5 >> 1);
          }
          if (((uint32_t)bytePtr3 & 1) != 0) {
            intValue6 = intValue6 + (intValue5 >> 2);
          }
          if (((uint32_t)bytePtr3 & 8) != 0) {
            intValue6 = -intValue6;
          }
          intValue6 = localVar_18[intValue9] + intValue6;
          localVar_18[intValue9] = intValue6;
          if (intValue6 < -0x8000) {
            intValue6 = -0x8000;
          }
          else if (0x7fff < intValue6) {
            intValue6 = 0x7fff;
          }
          localVar_18[intValue9] = intValue6;
          localVar_18[intValue9 + 4] = (int32_t)(int16_t)(&globalData_00543930)[intValue7];
          *localVar_1c = (int16_t)localVar_18[intValue9];
          localVar_1c = localVar_1c + 1;
          intValue9 = intValue9 + 1;
        } while (intValue9 < *state);
      }
      frames = frames + -1;
    } while (frames != 0);
    shortValue8 = (int16_t)localVar_18[2];
    shortValue4 = (int16_t)localVar_18[3];
  }
  state[3] = shortValue8;
  state[1] = shortValue1;
  state[2] = shortValue2;
  state[4] = shortValue4;
  return;

}
