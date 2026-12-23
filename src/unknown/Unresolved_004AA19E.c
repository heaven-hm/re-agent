/*
 * Project I.G.I. (2000) - decompiled function 004AA19E
 *
 * Name      : Unresolved_004AA19E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA19E(uint32_t param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AA19E(uint32_t param1)
{
  BYTE * pBVar1;
  uint8_t * bytePtr2;
  uint8_t byteValue3;
  uint8_t byteValue4;
  UINT CodePage;
  UINT * pUVar5;
  BOOL BVar6;
  uint32_t uintValue7;
  BYTE * pBVar8;
  int32_t intValue9;
  uint8_t * bytePtr10;
  int32_t entryOffset;
  uint8_t * bytePtr12;
  uint32_t * uintPtr13;
  _cpinfo localVar_1c;
  uint32_t localVar_8;

  CodePage = Unresolved_004AA337(param1);
  if (CodePage == globalData_00c32200) {
    return 0;
  }
  if (CodePage != 0) {
    entryOffset = 0;
    pUVar5 = &globalData_005445b8;
    do {
      if (*pUVar5 == CodePage) {
        uintPtr13 = &globalData_00c32320;
        for (intValue9 = 0x40; intValue9 != 0; intValue9 = intValue9 + -1) {
          *uintPtr13 = 0;
          uintPtr13 = uintPtr13 + 1;
        }
        localVar_8 = 0;
        entryOffset = entryOffset * 0x30;
        *(uint8_t *)uintPtr13 = 0;
        bytePtr12 = (uint8_t *)(entryOffset + 0x5445c8);
        do {
          byteValue3 = *bytePtr12;
          bytePtr10 = bytePtr12;
          while ((byteValue3 != 0 && (byteValue3 = bytePtr10[1], byteValue3 != 0))) {
            uintValue7 = (uint32_t)*bytePtr10;
            if (uintValue7 <= byteValue3) {
              byteValue4 = (&globalData_005445b0)[localVar_8];
              do {
                bytePtr2 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue7 + 1);
                *bytePtr2 = *bytePtr2 | byteValue4;
                uintValue7 = uintValue7 + 1;
              } while (uintValue7 <= byteValue3);
            }
            bytePtr10 = bytePtr10 + 2;
            byteValue3 = *bytePtr10;
          }
          localVar_8 = localVar_8 + 1;
          bytePtr12 = bytePtr12 + 8;
        } while (localVar_8 < 4);
        globalData_00c3221c = 1;
        globalData_00c32200 = CodePage;
        globalData_00c32424 = Unresolved_004AA381(CodePage);
        globalData_00c32210 = *(uint32_t *)(entryOffset + 0x5445bc);
        globalData_00c32214 = *(uint32_t *)(entryOffset + 0x5445c0);
        globalData_00c32218 = *(uint32_t *)(entryOffset + 0x5445c4);
        goto label_004aa326;
      }
      pUVar5 = pUVar5 + 0xc;
      entryOffset = entryOffset + 1;
    } while (pUVar5 < (UINT *)0x5446a8);
    BVar6 = GetCPInfo(CodePage,&localVar_1c);
    if (BVar6 == 1) {
      uintPtr13 = &globalData_00c32320;
      globalData_00c32200 = CodePage;
      for (entryOffset = 0x40; entryOffset != 0; entryOffset = entryOffset + -1) {
        *uintPtr13 = 0;
        uintPtr13 = uintPtr13 + 1;
      }
      *(uint8_t *)uintPtr13 = 0;
      globalData_00c32424 = 0;
      if (localVar_1c.MaxCharSize < 2) {
        globalData_00c3221c = 0;
      }
      else {
        if (localVar_1c.LeadByte[0] != '\0') {
          pBVar8 = localVar_1c.LeadByte + 1;
          do {
            byteValue3 = *pBVar8;
            if (byteValue3 == 0) break;
            for (uintValue7 = (uint32_t)pBVar8[-1]; uintValue7 <= byteValue3; uintValue7 = uintValue7 + 1) {
              bytePtr12 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue7 + 1);
              *bytePtr12 = *bytePtr12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uintValue7 = 1;
        do {
          bytePtr12 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue7 + 1);
          *bytePtr12 = *bytePtr12 | 8;
          uintValue7 = uintValue7 + 1;
        } while (uintValue7 < 0xff);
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
