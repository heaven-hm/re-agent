/*
 * Project I.G.I. (2000) - decompiled function 004AA19E
 *
 * Name      : Unresolved_004AA19E
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA19E(uint32_t arg1)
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

uint32_t Unresolved_004AA19E(uint32_t arg1)
{
  BYTE * pBVar1;
  uint8_t * bPtr2;
  uint8_t bVal3;
  uint8_t bVal4;
  UINT CodePage;
  UINT * pUVar5;
  BOOL BVar6;
  uint32_t uVal7;
  BYTE * pBVar8;
  int32_t iVal9;
  uint8_t * bPtr10;
  int32_t iVal11;
  uint8_t * bPtr12;
  uint32_t * uPtr13;
  _cpinfo local_1c;
  uint32_t local_8;

  CodePage = Unresolved_004AA337(arg1);
  if (CodePage == globalData_00c32200) {
    return 0;
  }
  if (CodePage != 0) {
    iVal11 = 0;
    pUVar5 = &globalData_005445b8;
    do {
      if (*pUVar5 == CodePage) {
        uPtr13 = &globalData_00c32320;
        for (iVal9 = 0x40; iVal9 != 0; iVal9 = iVal9 + -1) {
          *uPtr13 = 0;
          uPtr13 = uPtr13 + 1;
        }
        local_8 = 0;
        iVal11 = iVal11 * 0x30;
        *(uint8_t *)uPtr13 = 0;
        bPtr12 = (uint8_t *)(iVal11 + 0x5445c8);
        do {
          bVal3 = *bPtr12;
          bPtr10 = bPtr12;
          while ((bVal3 != 0 && (bVal3 = bPtr10[1], bVal3 != 0))) {
            uVal7 = (uint32_t)*bPtr10;
            if (uVal7 <= bVal3) {
              bVal4 = (&globalData_005445b0)[local_8];
              do {
                bPtr2 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal7 + 1);
                *bPtr2 = *bPtr2 | bVal4;
                uVal7 = uVal7 + 1;
              } while (uVal7 <= bVal3);
            }
            bPtr10 = bPtr10 + 2;
            bVal3 = *bPtr10;
          }
          local_8 = local_8 + 1;
          bPtr12 = bPtr12 + 8;
        } while (local_8 < 4);
        globalData_00c3221c = 1;
        globalData_00c32200 = CodePage;
        globalData_00c32424 = Unresolved_004AA381(CodePage);
        globalData_00c32210 = *(uint32_t *)(iVal11 + 0x5445bc);
        globalData_00c32214 = *(uint32_t *)(iVal11 + 0x5445c0);
        globalData_00c32218 = *(uint32_t *)(iVal11 + 0x5445c4);
        goto label_004aa326;
      }
      pUVar5 = pUVar5 + 0xc;
      iVal11 = iVal11 + 1;
    } while (pUVar5 < (UINT *)0x5446a8);
    BVar6 = GetCPInfo(CodePage,&local_1c);
    if (BVar6 == 1) {
      uPtr13 = &globalData_00c32320;
      globalData_00c32200 = CodePage;
      for (iVal11 = 0x40; iVal11 != 0; iVal11 = iVal11 + -1) {
        *uPtr13 = 0;
        uPtr13 = uPtr13 + 1;
      }
      *(uint8_t *)uPtr13 = 0;
      globalData_00c32424 = 0;
      if (local_1c.MaxCharSize < 2) {
        globalData_00c3221c = 0;
      }
      else {
        if (local_1c.LeadByte[0] != '\0') {
          pBVar8 = local_1c.LeadByte + 1;
          do {
            bVal3 = *pBVar8;
            if (bVal3 == 0) break;
            for (uVal7 = (uint32_t)pBVar8[-1]; uVal7 <= bVal3; uVal7 = uVal7 + 1) {
              bPtr12 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal7 + 1);
              *bPtr12 = *bPtr12 | 4;
            }
            pBVar1 = pBVar8 + 1;
            pBVar8 = pBVar8 + 2;
          } while (*pBVar1 != 0);
        }
        uVal7 = 1;
        do {
          bPtr12 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal7 + 1);
          *bPtr12 = *bPtr12 | 8;
          uVal7 = uVal7 + 1;
        } while (uVal7 < 0xff);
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
