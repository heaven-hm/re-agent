/*
 * Project I.G.I. (2000) - decompiled function 004CEC40
 *
 * Name      : DynObj_Johan
 * Module    : physics
 * Signature : uint32_t * DynObj_Johan(uint8_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

uint32_t * DynObj_Johan(uint8_t *parameter1)
{
  uint8_t byteValue1;
  uint8_t *bytePointer2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint32_t unsignedValue5;
  uint8_t *bytePointer6;
  uint8_t *bytePointer7;
  int32_t integerValue8;
  bool byteValue9;

  Unresolved_004A5BB0(parameter1,string_johan_0053c918);
  integerValue8 = 0;
  if (0 < globalData_00a4edec) {
    bytePointer6 = &globalData_00a443b4;
    do {
      bytePointer2 = parameter1;
      bytePointer7 = bytePointer6;
      do {
        byteValue1 = *bytePointer2;
        byteValue9 = byteValue1 < *bytePointer7;
        if (byteValue1 != *bytePointer7) {
label_004cec91:
          integerValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_004cec96;
        }
        if (byteValue1 == 0) break;
        byteValue1 = bytePointer2[1];
        byteValue9 = byteValue1 < bytePointer7[1];
        if (byteValue1 != bytePointer7[1]) goto label_004cec91;
        bytePointer2 = bytePointer2 + 2;
        bytePointer7 = bytePointer7 + 2;
      } while (byteValue1 != 0);
      integerValue3 = 0;
label_004cec96:
      if (integerValue3 == 0) {
        if ((&globalData_00a443dc)[integerValue8 * 0x24] == 0) {
          return (uint32_t *)0x0;
        }
        return &globalData_00a443a0 + integerValue8 * 0x12;
      }
      integerValue8 = integerValue8 + 1;
      bytePointer6 = bytePointer6 + 0x48;
    } while (integerValue8 < globalData_00a4edec);
  }
  if (599 < globalData_00a4edec) {
    Error_Show(string_MTP_nLODVirModel>___d_00548210,600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue8 = globalData_00a4edec * 0x12;
  unsignedValue4 = 0xffffffff;
  do {
    bytePointer6 = parameter1;
    if (unsignedValue4 == 0) break;
    unsignedValue4 = unsignedValue4 - 1;
    bytePointer6 = parameter1 + 1;
    byteValue1 = *parameter1;
    parameter1 = bytePointer6;
  } while (byteValue1 != 0);
  unsignedValue4 = ~unsignedValue4;
  bytePointer6 = bytePointer6 + -unsignedValue4;
  bytePointer2 = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (unsignedValue5 = unsignedValue4 >> 2; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *(uint32_t *)bytePointer2 = *(uint32_t *)bytePointer6;
    bytePointer6 = bytePointer6 + 4;
    bytePointer2 = bytePointer2 + 4;
  }
  for (unsignedValue4 = unsignedValue4 & 3; unsignedValue4 != 0; unsignedValue4 = unsignedValue4 - 1) {
    *bytePointer2 = *bytePointer6;
    bytePointer6 = bytePointer6 + 1;
    bytePointer2 = bytePointer2 + 1;
  }
  VirModel_InitLods(&globalData_00a443a0 + globalData_00a4edec * 0x12);
  if ((&globalData_00a443dc)[globalData_00a4edec * 0x24] == 0) {
    return (uint32_t *)0x0;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return &globalData_00a443a0 + integerValue8;
}
