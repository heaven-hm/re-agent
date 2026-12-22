/*
 * Project I.G.I. (2000) - decompiled function 004AADBB
 *
 * Name      : Unresolved_004AADBB
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AADBB(uint32_t * param1, int32_t param2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AADBB(uint32_t * param1, int32_t param2)
{
  char * charPtr1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;
  char charValue4;
  uint32_t uintValue5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint8_t byteValue8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  uint32_t * uintPtr12;
  uint32_t uintValue13;
  uint32_t uintValue14;
  uint32_t localVar_8;

  uintValue5 = param1[4];
  uintPtr12 = (uint32_t *)(param2 + -4);
  uintValue14 = param2 - param1[3] >> 0xf;
  ptrVal3 = (int32_t *)(uintValue14 * 0x204 + 0x144 + uintValue5);
  uintValue13 = *uintPtr12;
  localVar_8 = uintValue13 - 1;
  if ((localVar_8 & 1) == 0) {
    uintValue6 = *(uint32_t *)igi_ptr((uintptr_t)(localVar_8 + (intptr_t)uintPtr12));
    uintValue7 = *(uint32_t *)(param2 + -8);
    if ((uintValue6 & 1) == 0) {
      uintValue9 = ((int32_t)uintValue6 >> 4) - 1;
      if (0x3f < uintValue9) {
        uintValue9 = 0x3f;
      }
      if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr12 + uintValue13 + 3)) == *(int32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr12 + uintValue13 + 7))) {
        if (uintValue9 < 0x20) {
          charPtr1 = (char *)(uintValue9 + 4 + uintValue5);
          uintValue9 = ~(0x80000000U >> ((uint8_t)uintValue9 & 0x1f));
          uintPtr10 = (uint32_t *)(uintValue5 + 0x44 + uintValue14 * 4);
          *uintPtr10 = *uintPtr10 & uintValue9;
          *charPtr1 = *charPtr1 + -1;
          if (*charPtr1 == '\0') {
            *param1 = *param1 & uintValue9;
          }
        }
        else {
          charPtr1 = (char *)(uintValue9 + 4 + uintValue5);
          uintValue9 = ~(0x80000000U >> ((uint8_t)uintValue9 - 0x20 & 0x1f));
          uintPtr10 = (uint32_t *)(uintValue5 + 0xc4 + uintValue14 * 4);
          *uintPtr10 = *uintPtr10 & uintValue9;
          *charPtr1 = *charPtr1 + -1;
          if (*charPtr1 == '\0') {
            param1[1] = param1[1] & uintValue9;
          }
        }
      }
      localVar_8 = localVar_8 + uintValue6;
      *(uint32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)uintPtr12 + uintValue13 + 7) + 4)) =
           *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr12 + uintValue13 + 3));
      *(uint32_t *)igi_ptr((uintptr_t)(*(int32_t *)((intptr_t)uintPtr12 + uintValue13 + 3) + 8)) =
           *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr12 + uintValue13 + 7));
    }
    uintPtr10 = (uint32_t *)(((int32_t)localVar_8 >> 4) + -1);
    if ((uint32_t *)0x3f < uintPtr10) {
      uintPtr10 = (uint32_t *)0x3f;
    }
    if ((uintValue7 & 1) == 0) {
      uintPtr12 = (uint32_t *)((int32_t)uintPtr12 - uintValue7);
      uintPtr11 = (uint32_t *)(((int32_t)uintValue7 >> 4) + -1);
      if ((uint32_t *)0x3f < uintPtr11) {
        uintPtr11 = (uint32_t *)0x3f;
      }
      localVar_8 = localVar_8 + uintValue7;
      uintPtr10 = (uint32_t *)(((int32_t)localVar_8 >> 4) + -1);
      if ((uint32_t *)0x3f < uintPtr10) {
        uintPtr10 = (uint32_t *)0x3f;
      }
      if (uintPtr11 != uintPtr10) {
        if (uintPtr12[1] == uintPtr12[2]) {
          if (uintPtr11 < (uint32_t *)0x20) {
            uintValue13 = ~(0x80000000U >> ((uint8_t)uintPtr11 & 0x1f));
            uintPtr2 = (uint32_t *)(uintValue5 + 0x44 + uintValue14 * 4);
            *uintPtr2 = *uintPtr2 & uintValue13;
            charPtr1 = (char *)((int32_t)uintPtr11 + uintValue5 + 4);
            *charPtr1 = *charPtr1 + -1;
            if (*charPtr1 == '\0') {
              *param1 = *param1 & uintValue13;
            }
          }
          else {
            uintValue13 = ~(0x80000000U >> ((uint8_t)uintPtr11 - 0x20 & 0x1f));
            uintPtr2 = (uint32_t *)(uintValue5 + 0xc4 + uintValue14 * 4);
            *uintPtr2 = *uintPtr2 & uintValue13;
            charPtr1 = (char *)((int32_t)uintPtr11 + uintValue5 + 4);
            *charPtr1 = *charPtr1 + -1;
            if (*charPtr1 == '\0') {
              param1[1] = param1[1] & uintValue13;
            }
          }
        }
        *(uint32_t *)(uintPtr12[2] + 4) = uintPtr12[1];
        *(uint32_t *)(uintPtr12[1] + 8) = uintPtr12[2];
      }
    }
    else {
      uintPtr11 = param1;
    }
    if (((uintValue7 & 1) != 0) || (uintPtr11 != uintPtr10)) {
      uintPtr12[1] = ptrVal3[(int32_t)uintPtr10 * 2 + 1];
      uintPtr12[2] = (uint32_t)(ptrVal3 + (int32_t)uintPtr10 * 2);
      (ptrVal3 + (int32_t)uintPtr10 * 2)[1] = (int32_t)uintPtr12;
      *(uint32_t **)(uintPtr12[1] + 8) = uintPtr12;
      if (uintPtr12[1] == uintPtr12[2]) {
        charValue4 = *(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr10 + uintValue5 + 4));
        *(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr10 + uintValue5 + 4)) = charValue4 + '\x01';
        byteValue8 = (uint8_t)uintPtr10;
        if (uintPtr10 < (uint32_t *)0x20) {
          if (charValue4 == '\0') {
            *param1 = *param1 | 0x80000000U >> (byteValue8 & 0x1f);
          }
          uintPtr10 = (uint32_t *)(uintValue5 + 0x44 + uintValue14 * 4);
          *uintPtr10 = *uintPtr10 | 0x80000000U >> (byteValue8 & 0x1f);
        }
        else {
          if (charValue4 == '\0') {
            param1[1] = param1[1] | 0x80000000U >> (byteValue8 - 0x20 & 0x1f);
          }
          uintPtr10 = (uint32_t *)(uintValue5 + 0xc4 + uintValue14 * 4);
          *uintPtr10 = *uintPtr10 | 0x80000000U >> (byteValue8 - 0x20 & 0x1f);
        }
      }
    }
    *uintPtr12 = localVar_8;
    *(uint32_t *)igi_ptr((uintptr_t)((localVar_8 - 4) + (intptr_t)uintPtr12)) = localVar_8;
    *ptrVal3 = *ptrVal3 + -1;
    if (*ptrVal3 == 0) {
      if (globalData_00c321f0 != (uint32_t *)0x0) {
        VirtualFree((LPVOID)(globalData_00c321e8 * 0x8000 + ((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[3]),0x8000,0x4000);
        ((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[2] = ((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[2] | 0x80000000U >> ((uint8_t)globalData_00c321e8 & 0x1f);
        *(uint32_t *)(uintptr_t)(int64_t)((((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[4] + 0xc4 + globalData_00c321e8 * 4)) = 0;
        *(char *)(((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[4] + 0x43) = *(char *)(((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[4] + 0x43) + -1;
        if (*(char *)(((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[4] + 0x43) == '\0') {
          ((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[1] = ((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[1] & 0xfffffffe;
        }
        if (((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[2] == 0xffffffff) {
          VirtualFree((LPVOID)((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[3],0,0x8000);
          HeapFree(globalData_00c32428,0,(LPVOID)((uint32_t *)igi_ptr((uintptr_t)globalData_00c321f0))[4]);
          Unresolved_004ACD70(globalData_00c321f0,globalData_00c321f0 + 5,
                              (globalData_00c321f4 * 0x14 - (int32_t)globalData_00c321f0) + -0x14 + globalData_00c321f8);
          globalData_00c321f4 = globalData_00c321f4 + -1;
          if (globalData_00c321f0 < param1) {
            param1 = param1 + -5;
          }
          globalData_00c321ec = globalData_00c321f8;
        }
      }
      globalData_00c321f0 = param1;
      globalData_00c321e8 = uintValue14;
    }
  }
  return 0;
}
