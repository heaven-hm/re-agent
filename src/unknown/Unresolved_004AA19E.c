/*
 * Project I.G.I. (2000) - decompiled function 004AA19E
 *
 * Name      : Unresolved_004AA19E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA19E(uint32_t parameter1)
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

uint32_t Unresolved_004AA19E(uint32_t parameter1)
{
  BYTE *pBVar1;
  uint8_t *bytePointer2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  UINT CodePage;
  UINT *pUVar5;
  BOOL BVar6;
  uint32_t unsignedValue7;
  BYTE *pBVar8;
  int32_t integerValue9;
  uint8_t *bytePointer10;
  int32_t integerValue11;
  uint8_t *bytePointer12;
  uint32_t *unsignedPointer13;
  _cpinfo localValue_1c;
  uint32_t localValue_8;

  CodePage = Unresolved_004AA337(parameter1);
  if (CodePage == globalData_00c32200) {
    return 0;
  }
  if (CodePage != 0) {
    integerValue11 = 0;
    pUVar5 = &globalData_005445b8;
    do {
      if (*pUVar5 == CodePage) {
        unsignedPointer13 = &globalData_00c32320;
        for (integerValue9 = 0x40; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *unsignedPointer13 = 0;
          unsignedPointer13 = unsignedPointer13 + 1;
        }
        localValue_8 = 0;
        integerValue11 = integerValue11 * 0x30;
        *(uint8_t *)unsignedPointer13 = 0;
        bytePointer12 = (uint8_t *)(integerValue11 + 0x5445c8);
        do {
          byteValue3 = *bytePointer12;
          bytePointer10 = bytePointer12;
          while ((byteValue3 != 0 && (byteValue3 = bytePointer10[1], byteValue3 != 0))) {
            unsignedValue7 = (uint32_t)*bytePointer10;
            if (unsignedValue7 <= byteValue3) {
              byteValue4 = (&globalData_005445b0)[localValue_8];
              do {
                bytePointer2 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue7 + 1);
                *bytePointer2 = *bytePointer2 | byteValue4;
                unsignedValue7 = unsignedValue7 + 1;
              } while (unsignedValue7 <= byteValue3);
            }
            bytePointer10 = bytePointer10 + 2;
            byteValue3 = *bytePointer10;
          }
          localValue_8 = localValue_8 + 1;
          bytePointer12 = bytePointer12 + 8;
        } while (localValue_8 < 4);
        globalData_00c3221c = 1;
        globalData_00c32200 = CodePage;
        globalData_00c32424 = Unresolved_004AA381(CodePage);
        globalData_00c32210 = *(uint32_t *)(integerValue11 + 0x5445bc);
        globalData_00c32214 = *(uint32_t *)(integerValue11 + 0x5445c0);
        globalData_00c32218 = *(uint32_t *)(integerValue11 + 0x5445c4);
        goto label_004aa326;
      }
      pUVar5 = pUVar5 + 0xc;
      integerValue11 = integerValue11 + 1;
    } while (pUVar5 < (UINT *)0x5446a8);
    BVar6 = GetCPInfo(CodePage,&localValue_1c);
    if (BVar6 == 1) {
      unsignedPointer13 = &globalData_00c32320;
      globalData_00c32200 = CodePage;
      for (integerValue11 = 0x40; integerValue11 != 0; integerValue11 = integerValue11 + -1) {
        *unsignedPointer13 = 0;
        unsignedPointer13 = unsignedPointer13 + 1;
      }
      *(uint8_t *)unsignedPointer13 = 0;
      globalData_00c32424 = 0;
      if (localValue_1c.MaxCharSize < 2) {
        globalData_00c3221c = 0;
      }
      else {
        if (localValue_1c.LeadByte[0] != '\0') {
          pBVar8 = localValue_1c.LeadByte + 1;
          do {
            byteValue3 = *pBVar8;
            if (byteValue3 == 0) break;
            for (unsignedValue7 = (uint32_t)pBVar8[-1]; unsignedValue7 <= byteValue3; unsignedValue7 = unsignedValue7 + 1) {
              bytePointer12 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue7 + 1);
              *bytePointer12 = *bytePointer12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        unsignedValue7 = 1;
        do {
          bytePointer12 = (uint8_t *)((int32_t)&globalData_00c32320 + unsignedValue7 + 1);
          *bytePointer12 = *bytePointer12 | 8;
          unsignedValue7 = unsignedValue7 + 1;
        } while (unsignedValue7 < 0xff);
        globalData_00c32424 = Unresolved_004AA381(CodePage);
        globalData_00c3221c = 1;
      }
      globalData_00c32210 = 0;
      globalData_00c32214 = 0;
      globalData_00c32218 = 0;
      goto label_004aa326;
    }
    if (globalData_009361fc == 0) {
      return 0xffffffff;
    }
  }
  Unresolved_004AA3B4();
label_004aa326:
  Unresolved_004AA3DD();
  return 0;
}
