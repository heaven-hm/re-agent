/*
 * Project I.G.I. (2000) - decompiled function 00403D90
 *
 * Name      : Config_IsContentControlPasswordEnabled
 * Module    : config
 * Signature : void Config_IsContentControlPasswordEnabled(int32_t *parameter1)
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

void Config_IsContentControlPasswordEnabled(int32_t *parameter1)
{
  char characterValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  int32_t *pointerValue4;
  char *codePointer5;
  int32_t aiStack_18 [2];
  double stackDoubleValue_10;
  uint8_t *stackUnsignedPointer_8;

  unsignedValue2 = 0xffffffff;
  codePointer5 = &globalData_00bc79c8;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  aiStack_18[0] = ~unsignedValue2 - 1;
  unsignedValue2 = 0xffffffff;
  codePointer5 = &globalData_00bc79c8;
  do {
    if (unsignedValue2 == 0) break;
    unsignedValue2 = unsignedValue2 - 1;
    characterValue1 = *codePointer5;
    codePointer5 = codePointer5 + 1;
  } while (characterValue1 != '\0');
  stackUnsignedPointer_8 = &globalData_00567c74;
  stackDoubleValue_10 = (double)(~unsignedValue2 - 1);
  pointerValue4 = aiStack_18;
  for (integerValue3 = 6; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *parameter1 = *pointerValue4;
    pointerValue4 = pointerValue4 + 1;
    parameter1 = parameter1 + 1;
  }
  return;
}
