/*
 * Project I.G.I. (2000) - decompiled function 004AA3DD
 *
 * Name      : Unresolved_004AA3DD
 * Module    : unknown
 * Signature : void Unresolved_004AA3DD(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

void Unresolved_004AA3DD(void)
{
  uint8_t *bytePointer1;
  BOOL BVar2;
  uint32_t unsignedValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint16_t *unsignedPointer7;
  uint8_t unsignedValue8;
  BYTE *pBVar9;
  uint32_t *unsignedPointer10;
  uint16_t localValue_518 [256];
  uint8_t localValue_318 [256];
  uint8_t localValue_218 [256];
  uint32_t localValue_118 [64];
  _cpinfo localValue_18;

  BVar2 = GetCPInfo(globalData_00c32200,&localValue_18);
  if (BVar2 == 1) {
    unsignedValue3 = 0;
    do {
      *(char *)((int32_t)localValue_118 + unsignedValue3) = (char)unsignedValue3;
      unsignedValue3 = unsignedValue3 + 1;
    } while (unsignedValue3 < 0x100);
    igi_subpiece8((const void *)&(localValue_118[0]), 0) = 0x20;
    if (localValue_18.LeadByte[0] != 0) {
      pBVar9 = localValue_18.LeadByte + 1;
      do {
        unsignedValue3 = (uint32_t)localValue_18.LeadByte[0];
        if (unsignedValue3 <= *pBVar9) {
          unsignedValue5 = (*pBVar9 - unsignedValue3) + 1;
          unsignedPointer10 = (uint32_t *)((int32_t)localValue_118 + unsignedValue3);
          for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
            *unsignedPointer10 = 0x20202020;
            unsignedPointer10 = unsignedPointer10 + 1;
          }
          for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
            *(uint8_t *)unsignedPointer10 = 0x20;
            unsignedPointer10 = (uint32_t *)((int32_t)unsignedPointer10 + 1);
          }
        }
        localValue_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (localValue_18.LeadByte[0] != 0);
    }
    Unresolved_004AD225(1,localValue_118,0x100,localValue_518,globalData_00c32200,globalData_00c32424,0);
    Unresolved_004AD4D3(globalData_00c32424,0x100,localValue_118,0x100,localValue_218,0x100,globalData_00c32200,0);
    Unresolved_004AD4D3(globalData_00c32424,0x200,localValue_118,0x100,localValue_318,0x100,globalData_00c32200,0);
    unsignedValue3 = 0;
    unsignedPointer7 = localValue_518;
    do {
      if ((*unsignedPointer7 & 1) == 0) {
        if ((*unsignedPointer7 & 2) != 0) {
          bytePointer1 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue3 + 1);
          *bytePointer1 = *bytePointer1 | 0x20;
          unsignedValue8 = localValue_318[unsignedValue3];
          goto label_004aa4e9;
        }
        (&globalData_00c32220)[unsignedValue3] = 0;
      }
      else {
        bytePointer1 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue3 + 1);
        *bytePointer1 = *bytePointer1 | 0x10;
        unsignedValue8 = localValue_218[unsignedValue3];
label_004aa4e9:
        (&globalData_00c32220)[unsignedValue3] = unsignedValue8;
      }
      unsignedValue3 = unsignedValue3 + 1;
      unsignedPointer7 = unsignedPointer7 + 1;
    } while (unsignedValue3 < 0x100);
  }
  else {
    unsignedValue3 = 0;
    do {
      if ((unsignedValue3 < 0x41) || (0x5a < unsignedValue3)) {
        if ((0x60 < unsignedValue3) && (unsignedValue3 < 0x7b)) {
          bytePointer1 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue3 + 1);
          *bytePointer1 = *bytePointer1 | 0x20;
          characterValue4 = (char)unsignedValue3 + -0x20;
          goto label_004aa533;
        }
        (&globalData_00c32220)[unsignedValue3] = 0;
      }
      else {
        bytePointer1 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue3 + 1);
        *bytePointer1 = *bytePointer1 | 0x10;
        characterValue4 = (char)unsignedValue3 + ' ';
label_004aa533:
        (&globalData_00c32220)[unsignedValue3] = characterValue4;
      }
      unsignedValue3 = unsignedValue3 + 1;
    } while (unsignedValue3 < 0x100);
  }
  return;
}
