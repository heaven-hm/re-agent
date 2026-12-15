/*
 * Project I.G.I. (2000) - decompiled function 004AADBB
 *
 * Name      : Unresolved_004AADBB
 * Module    : unknown
 * Signature : uint32_t Unresolved_004AADBB(uint32_t *arg1, int32_t arg2)
 * Evidence  : CFG gate FAIL, structural score n/a, confidence 4/6
 * Naming    : unresolved (none)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "unknown.h"

uint32_t Unresolved_004AADBB(uint32_t *arg1, int32_t arg2)
{
  char * cPtr1;
  uint32_t * uPtr2;
  int32_t * ptrVal3;
  char cVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint8_t bVal8;
  uint32_t uVal9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  uint32_t * uPtr12;
  uint32_t uVal13;
  uint32_t uVal14;
  uint32_t local_8;

  uVal5 = arg1[4];
  uPtr12 = (uint32_t *)(arg2 + -4);
  uVal14 = arg2 - arg1[3] >> 0xf;
  ptrVal3 = (int32_t *)(uVal14 * 0x204 + 0x144 + uVal5);
  uVal13 = *uPtr12;
  local_8 = uVal13 - 1;
  if ((local_8 & 1) == 0) {
    uVal6 = *(uint32_t *)(local_8 + (int32_t)uPtr12);
    uVal7 = *(uint32_t *)(arg2 + -8);
    if ((uVal6 & 1) == 0) {
      uVal9 = ((int32_t)uVal6 >> 4) - 1;
      if (0x3f < uVal9) {
        uVal9 = 0x3f;
      }
      if (*(int32_t *)((int32_t)uPtr12 + uVal13 + 3) == *(int32_t *)((int32_t)uPtr12 + uVal13 + 7)) {
        if (uVal9 < 0x20) {
          cPtr1 = (char *)(uVal9 + 4 + uVal5);
          uVal9 = ~(0x80000000U >> ((uint8_t)uVal9 & 0x1f));
          uPtr10 = (uint32_t *)(uVal5 + 0x44 + uVal14 * 4);
          *uPtr10 = *uPtr10 & uVal9;
          *cPtr1 = *cPtr1 + -1;
          if (*cPtr1 == '\0') {
            *arg1 = *arg1 & uVal9;
          }
        }
        else {
          cPtr1 = (char *)(uVal9 + 4 + uVal5);
          uVal9 = ~(0x80000000U >> ((uint8_t)uVal9 - 0x20 & 0x1f));
          uPtr10 = (uint32_t *)(uVal5 + 0xc4 + uVal14 * 4);
          *uPtr10 = *uPtr10 & uVal9;
          *cPtr1 = *cPtr1 + -1;
          if (*cPtr1 == '\0') {
            arg1[1] = arg1[1] & uVal9;
          }
        }
      }
      local_8 = local_8 + uVal6;
      *(uint32_t *)(*(int32_t *)((int32_t)uPtr12 + uVal13 + 7) + 4) =
           *(uint32_t *)((int32_t)uPtr12 + uVal13 + 3);
      *(uint32_t *)(*(int32_t *)((int32_t)uPtr12 + uVal13 + 3) + 8) =
           *(uint32_t *)((int32_t)uPtr12 + uVal13 + 7);
    }
    uPtr10 = (uint32_t *)(((int32_t)local_8 >> 4) + -1);
    if ((uint32_t *)0x3f < uPtr10) {
      uPtr10 = (uint32_t *)0x3f;
    }
    if ((uVal7 & 1) == 0) {
      uPtr12 = (uint32_t *)((int32_t)uPtr12 - uVal7);
      uPtr11 = (uint32_t *)(((int32_t)uVal7 >> 4) + -1);
      if ((uint32_t *)0x3f < uPtr11) {
        uPtr11 = (uint32_t *)0x3f;
      }
      local_8 = local_8 + uVal7;
      uPtr10 = (uint32_t *)(((int32_t)local_8 >> 4) + -1);
      if ((uint32_t *)0x3f < uPtr10) {
        uPtr10 = (uint32_t *)0x3f;
      }
      if (uPtr11 != uPtr10) {
        if (uPtr12[1] == uPtr12[2]) {
          if (uPtr11 < (uint32_t *)0x20) {
            uVal13 = ~(0x80000000U >> ((uint8_t)uPtr11 & 0x1f));
            uPtr2 = (uint32_t *)(uVal5 + 0x44 + uVal14 * 4);
            *uPtr2 = *uPtr2 & uVal13;
            cPtr1 = (char *)((int32_t)uPtr11 + uVal5 + 4);
            *cPtr1 = *cPtr1 + -1;
            if (*cPtr1 == '\0') {
              *arg1 = *arg1 & uVal13;
            }
          }
          else {
            uVal13 = ~(0x80000000U >> ((uint8_t)uPtr11 - 0x20 & 0x1f));
            uPtr2 = (uint32_t *)(uVal5 + 0xc4 + uVal14 * 4);
            *uPtr2 = *uPtr2 & uVal13;
            cPtr1 = (char *)((int32_t)uPtr11 + uVal5 + 4);
            *cPtr1 = *cPtr1 + -1;
            if (*cPtr1 == '\0') {
              arg1[1] = arg1[1] & uVal13;
            }
          }
        }
        *(uint32_t *)(uPtr12[2] + 4) = uPtr12[1];
        *(uint32_t *)(uPtr12[1] + 8) = uPtr12[2];
      }
    }
    else {
      uPtr11 = arg1;
    }
    if (((uVal7 & 1) != 0) || (uPtr11 != uPtr10)) {
      uPtr12[1] = ptrVal3[(int32_t)uPtr10 * 2 + 1];
      uPtr12[2] = (uint32_t)(ptrVal3 + (int32_t)uPtr10 * 2);
      (ptrVal3 + (int32_t)uPtr10 * 2)[1] = (int32_t)uPtr12;
      *(uint32_t **)(uPtr12[1] + 8) = uPtr12;
      if (uPtr12[1] == uPtr12[2]) {
        cVal4 = *(char *)((int32_t)uPtr10 + uVal5 + 4);
        *(char *)((int32_t)uPtr10 + uVal5 + 4) = cVal4 + '\x01';
        bVal8 = (uint8_t)uPtr10;
        if (uPtr10 < (uint32_t *)0x20) {
          if (cVal4 == '\0') {
            *arg1 = *arg1 | 0x80000000U >> (bVal8 & 0x1f);
          }
          uPtr10 = (uint32_t *)(uVal5 + 0x44 + uVal14 * 4);
          *uPtr10 = *uPtr10 | 0x80000000U >> (bVal8 & 0x1f);
        }
        else {
          if (cVal4 == '\0') {
            arg1[1] = arg1[1] | 0x80000000U >> (bVal8 - 0x20 & 0x1f);
          }
          uPtr10 = (uint32_t *)(uVal5 + 0xc4 + uVal14 * 4);
          *uPtr10 = *uPtr10 | 0x80000000U >> (bVal8 - 0x20 & 0x1f);
        }
      }
    }
    *uPtr12 = local_8;
    *(uint32_t *)((local_8 - 4) + (int32_t)uPtr12) = local_8;
    *ptrVal3 = *ptrVal3 + -1;
    if (*ptrVal3 == 0) {
      if (globalData_00c321f0 != (uint32_t *)0x0) {
        VirtualFree((LPVOID)(globalData_00c321e8 * 0x8000 + globalData_00c321f0[3]),0x8000,0x4000);
        globalData_00c321f0[2] = globalData_00c321f0[2] | 0x80000000U >> ((uint8_t)globalData_00c321e8 & 0x1f);
        *(uint32_t *)(uintptr_t)(int64_t)((globalData_00c321f0[4] + 0xc4 + globalData_00c321e8 * 4)) = 0;
        *(char *)(globalData_00c321f0[4] + 0x43) = *(char *)(globalData_00c321f0[4] + 0x43) + -1;
        if (*(char *)(globalData_00c321f0[4] + 0x43) == '\0') {
          globalData_00c321f0[1] = globalData_00c321f0[1] & 0xfffffffe;
        }
        if (globalData_00c321f0[2] == 0xffffffff) {
          VirtualFree((LPVOID)globalData_00c321f0[3],0,0x8000);
          HeapFree(globalData_00c32428,0,(LPVOID)globalData_00c321f0[4]);
          Unresolved_004ACD70(globalData_00c321f0,globalData_00c321f0 + 5,
                              (globalData_00c321f4 * 0x14 - (int32_t)globalData_00c321f0) + -0x14 + globalData_00c321f8);
          globalData_00c321f4 = globalData_00c321f4 + -1;
          if (globalData_00c321f0 < arg1) {
            arg1 = arg1 + -5;
          }
          globalData_00c321ec = globalData_00c321f8;
        }
      }
      globalData_00c321f0 = arg1;
      globalData_00c321e8 = uVal14;
    }
  }
  return;
}
