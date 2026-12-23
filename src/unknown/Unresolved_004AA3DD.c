/*
 * Project I.G.I. (2000) - decompiled function 004AA3DD
 *
 * Name      : Unresolved_004AA3DD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA3DD(void)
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

uint32_t Unresolved_004AA3DD(void)
{
  uint8_t * bytePtr1;
  BOOL BVar2;
  uint32_t uintValue3;
  char charValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint16_t * uintPtr7;
  uint8_t uintValue8;
  BYTE * pBVar9;
  uint32_t * uintPtr10;
  uint16_t localVar_518 [256];
  uint8_t localVar_318 [256];
  uint8_t localVar_218 [256];
  uint32_t localVar_118 [64];
  _cpinfo localVar_18;

  BVar2 = GetCPInfo(globalData_00c32200,&localVar_18);
  if (BVar2 == 1) {
    uintValue3 = 0;
    do {
      *(char *)igi_ptr((uintptr_t)((intptr_t)localVar_118 + uintValue3)) = (char)uintValue3;
      uintValue3 = uintValue3 + 1;
    } while (uintValue3 < 0x100);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(localVar_118[0]))){(const void *)&(localVar_118[0])}), 0, 0x20);
    if (localVar_18.LeadByte[0] != 0) {
      pBVar9 = localVar_18.LeadByte + 1;
      do {
        uintValue3 = (uint32_t)localVar_18.LeadByte[0];
        if (uintValue3 <= *pBVar9) {
          uintValue5 = (*pBVar9 - uintValue3) + 1;
          uintPtr10 = (uint32_t *)((int32_t)localVar_118 + uintValue3);
          for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
            *uintPtr10 = 0x20202020;
            uintPtr10 = uintPtr10 + 1;
          }
          for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
            *(uint8_t *)uintPtr10 = 0x20;
            uintPtr10 = (uint32_t *)((int32_t)uintPtr10 + 1);
          }
        }
        localVar_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (localVar_18.LeadByte[0] != 0);
    }
    Unresolved_004AD225(1,localVar_118,0x100,localVar_518,globalData_00c32200,globalData_00c32424,0);
    Crt_LocaleMapString(globalData_00c32424,0x100,localVar_118,0x100,localVar_218,0x100,globalData_00c32200,0);
    Crt_LocaleMapString(globalData_00c32424,0x200,localVar_118,0x100,localVar_318,0x100,globalData_00c32200,0);
    uintValue3 = 0;
    uintPtr7 = localVar_518;
    do {
      if ((*uintPtr7 & 1) == 0) {
        if ((*uintPtr7 & 2) != 0) {
          bytePtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue3 + 1);
          *bytePtr1 = *bytePtr1 | 0x20;
          uintValue8 = localVar_318[uintValue3];
          goto label_004aa4e9;
        }
        (&globalData_00c32220)[uintValue3] = 0;
      }
      else {
        bytePtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue3 + 1);
        *bytePtr1 = *bytePtr1 | 0x10;
        uintValue8 = localVar_218[uintValue3];
label_004aa4e9:
        (&globalData_00c32220)[uintValue3] = uintValue8;
      }
      uintValue3 = uintValue3 + 1;
      uintPtr7 = uintPtr7 + 1;
    } while (uintValue3 < 0x100);
  }
  else {
    uintValue3 = 0;
    do {
      if ((uintValue3 < 0x41) || (0x5a < uintValue3)) {
        if ((0x60 < uintValue3) && (uintValue3 < 0x7b)) {
          bytePtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue3 + 1);
          *bytePtr1 = *bytePtr1 | 0x20;
          charValue4 = (char)uintValue3 + -0x20;
          goto label_004aa533;
        }
        (&globalData_00c32220)[uintValue3] = 0;
      }
      else {
        bytePtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uintValue3 + 1);
        *bytePtr1 = *bytePtr1 | 0x10;
        charValue4 = (char)uintValue3 + ' ';
label_004aa533:
        (&globalData_00c32220)[uintValue3] = charValue4;
      }
      uintValue3 = uintValue3 + 1;
    } while (uintValue3 < 0x100);
  }
  return 0;
}
