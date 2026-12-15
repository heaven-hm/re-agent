/*
 * Project I.G.I. (2000) - decompiled function 004AA3DD
 *
 * Name      : Unresolved_004AA3DD
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AA3DD(void)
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

uint32_t Unresolved_004AA3DD(void)
{
  uint8_t * bPtr1;
  BOOL BVar2;
  uint32_t uVal3;
  char cVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint16_t * uPtr7;
  uint8_t uVal8;
  BYTE * pBVar9;
  uint32_t * uPtr10;
  uint16_t local_518 [256];
  uint8_t local_318 [256];
  uint8_t local_218 [256];
  uint32_t local_118 [64];
  _cpinfo local_18;

  BVar2 = GetCPInfo(globalData_00c32200,&local_18);
  if (BVar2 == 1) {
    uVal3 = 0;
    do {
      *(char *)((int32_t)local_118 + uVal3) = (char)uVal3;
      uVal3 = uVal3 + 1;
    } while (uVal3 < 0x100);
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(local_118[0]))){(const void *)&(local_118[0])}), 0, 0x20);
    if (local_18.LeadByte[0] != 0) {
      pBVar9 = local_18.LeadByte + 1;
      do {
        uVal3 = (uint32_t)local_18.LeadByte[0];
        if (uVal3 <= *pBVar9) {
          uVal5 = (*pBVar9 - uVal3) + 1;
          uPtr10 = (uint32_t *)((int32_t)local_118 + uVal3);
          for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
            *uPtr10 = 0x20202020;
            uPtr10 = uPtr10 + 1;
          }
          for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
            *(uint8_t *)uPtr10 = 0x20;
            uPtr10 = (uint32_t *)((int32_t)uPtr10 + 1);
          }
        }
        local_18.LeadByte[0] = pBVar9[1];
        pBVar9 = pBVar9 + 2;
      } while (local_18.LeadByte[0] != 0);
    }
    Unresolved_004AD225(1,local_118,0x100,local_518,globalData_00c32200,globalData_00c32424,0);
    Unresolved_004AD4D3(globalData_00c32424,0x100,local_118,0x100,local_218,0x100,globalData_00c32200,0);
    Unresolved_004AD4D3(globalData_00c32424,0x200,local_118,0x100,local_318,0x100,globalData_00c32200,0);
    uVal3 = 0;
    uPtr7 = local_518;
    do {
      if ((*uPtr7 & 1) == 0) {
        if ((*uPtr7 & 2) != 0) {
          bPtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal3 + 1);
          *bPtr1 = *bPtr1 | 0x20;
          uVal8 = local_318[uVal3];
          goto label_004aa4e9;
        }
        (&globalData_00c32220)[uVal3] = 0;
      }
      else {
        bPtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal3 + 1);
        *bPtr1 = *bPtr1 | 0x10;
        uVal8 = local_218[uVal3];
label_004aa4e9:
        (&globalData_00c32220)[uVal3] = uVal8;
      }
      uVal3 = uVal3 + 1;
      uPtr7 = uPtr7 + 1;
    } while (uVal3 < 0x100);
  }
  else {
    uVal3 = 0;
    do {
      if ((uVal3 < 0x41) || (0x5a < uVal3)) {
        if ((0x60 < uVal3) && (uVal3 < 0x7b)) {
          bPtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal3 + 1);
          *bPtr1 = *bPtr1 | 0x20;
          cVal4 = (char)uVal3 + -0x20;
          goto label_004aa533;
        }
        (&globalData_00c32220)[uVal3] = 0;
      }
      else {
        bPtr1 = (uint8_t *)((int32_t)&globalData_00c32320 + uVal3 + 1);
        *bPtr1 = *bPtr1 | 0x10;
        cVal4 = (char)uVal3 + ' ';
label_004aa533:
        (&globalData_00c32220)[uVal3] = cVal4;
      }
      uVal3 = uVal3 + 1;
    } while (uVal3 < 0x100);
  }
  return;
}
