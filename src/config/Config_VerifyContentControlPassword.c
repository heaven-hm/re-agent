/*
 * Project I.G.I. (2000) - decompiled function 00403CC0
 *
 * Name      : Config_VerifyContentControlPassword
 * Module    : config
 * Signature : void Config_VerifyContentControlPassword(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_VerifyContentControlPassword(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint8_t *bytePointer4;
  uint32_t *unsignedPointer5;
  bool byteValue6;
  uint32_t stackArray_38 [2];
  double stackDoubleValue_30;
  uint8_t *stackUnsignedPointer_28;
  uint8_t abStack_20 [32];

  Script_GetArgString(parameter3,0,abStack_20,0x20);
  bytePointer4 = &globalData_00bc79c8;
  bytePointer2 = abStack_20;
  do {
    byteValue1 = *bytePointer2;
    byteValue6 = byteValue1 < *bytePointer4;
    if (byteValue1 != *bytePointer4) {
label_00403d0d:
      integerValue3 = (1 - (uint32_t)byteValue6) - (uint32_t)(byteValue6 != 0);
      goto label_00403d12;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue6 = byteValue1 < bytePointer4[1];
    if (byteValue1 != bytePointer4[1]) goto label_00403d0d;
    bytePointer2 = bytePointer2 + 2;
    bytePointer4 = bytePointer4 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_00403d12:
  bytePointer4 = &globalData_00bc79c8;
  stackArray_38[0] = (uint32_t)(integerValue3 == 0);
  bytePointer2 = abStack_20;
  do {
    byteValue1 = *bytePointer2;
    byteValue6 = byteValue1 < *bytePointer4;
    if (byteValue1 != *bytePointer4) {
label_00403d4e:
      integerValue3 = (1 - (uint32_t)byteValue6) - (uint32_t)(byteValue6 != 0);
      goto label_00403d53;
    }
    if (byteValue1 == 0) break;
    byteValue1 = bytePointer2[1];
    byteValue6 = byteValue1 < bytePointer4[1];
    if (byteValue1 != bytePointer4[1]) goto label_00403d4e;
    bytePointer2 = bytePointer2 + 2;
    bytePointer4 = bytePointer4 + 2;
  } while (byteValue1 != 0);
  integerValue3 = 0;
label_00403d53:
  stackUnsignedPointer_28 = &globalData_00567c74;
  stackDoubleValue_30 = (double)(integerValue3 == 0);
  unsignedPointer5 = stackArray_38;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *unsignedPointer5;
    unsignedPointer5 = unsignedPointer5 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
