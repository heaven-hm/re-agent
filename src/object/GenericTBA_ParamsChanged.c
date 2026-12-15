/*
 * Project I.G.I. (2000) - decompiled function 00448200
 *
 * Name      : GenericTBA_ParamsChanged
 * Module    : object
 * Signature : void GenericTBA_ParamsChanged(int32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void GenericTBA_ParamsChanged(int32_t parameter1,uint32_t parameter2)
{
  uint8_t byteValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  uint8_t *bytePointer6;
  int32_t integerValue7;
  uint8_t *bytePointer8;
  int32_t integerValue9;
  bool byteValue10;

  integerValue2 = StatusScreen_Get();
  unsignedValue3 = Param_GetChangedEvent();
  unsignedValue4 = ExplodeObject_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(unsignedValue3 & 0xff) * 0x180 + (unsignedValue4 & 0xffff)])(parameter1,parameter2);
  integerValue9 = 0;
  *(uint32_t *)(parameter1 + 0x254) = 0;
  if (*(int32_t *)(parameter1 + 0x250) != 0) {
    unsignedPointer5 = (uint32_t *)StatusScreen_GetActionSprites();
    do {
      bytePointer8 = (uint8_t *)*unsignedPointer5;
      bytePointer6 = *(uint8_t **)(parameter1 + 0x250);
      do {
        byteValue1 = *bytePointer6;
        byteValue10 = byteValue1 < *bytePointer8;
        if (byteValue1 != *bytePointer8) {
label_00448286:
          integerValue7 = (1 - (uint32_t)byteValue10) - (uint32_t)(byteValue10 != 0);
          goto label_0044828b;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer6[1];
        byteValue10 = byteValue1 < bytePointer8[1];
        if (byteValue1 != bytePointer8[1]) goto label_00448286;
        bytePointer6 = bytePointer6 + 2;
        bytePointer8 = bytePointer8 + 2;
      } while (byteValue1 != 0);
      integerValue7 = 0;
label_0044828b:
      if (integerValue7 == 0) {
        *(int32_t *)(parameter1 + 0x254) = integerValue2 + 0x3ec + integerValue9 * 0x18;
        break;
      }
      integerValue9 = integerValue9 + 1;
      unsignedPointer5 = unsignedPointer5 + 1;
    } while (integerValue9 < 10);
  }
  VarString_Bind(parameter1 + 600,parameter1);
  return;
}
