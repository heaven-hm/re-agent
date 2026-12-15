/*
 * Project I.G.I. (2000) - decompiled function 004AADBB
 *
 * Name      : Unresolved_004AADBB
 * Module    : unknown
 * Signature : void Unresolved_004AADBB(uint32_t *parameter1,int32_t parameter2)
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

void Unresolved_004AADBB(uint32_t *parameter1,int32_t parameter2)
{
  char *codePointer1;
  uint32_t *unsignedPointer2;
  int32_t *pointerValue3;
  char characterValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint8_t byteValue8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;
  uint32_t *unsignedPointer11;
  uint32_t *unsignedPointer12;
  uint32_t unsignedValue13;
  uint32_t unsignedValue14;
  uint32_t localValue_8;

  unsignedValue5 = parameter1[4];
  unsignedPointer12 = (uint32_t *)(parameter2 + -4);
  unsignedValue14 = parameter2 - parameter1[3] >> 0xf;
  pointerValue3 = (int32_t *)(unsignedValue14 * 0x204 + 0x144 + unsignedValue5);
  unsignedValue13 = *unsignedPointer12;
  localValue_8 = unsignedValue13 - 1;
  if ((localValue_8 & 1) == 0) {
    unsignedValue6 = *(uint32_t *)(localValue_8 + (int32_t)unsignedPointer12);
    unsignedValue7 = *(uint32_t *)(parameter2 + -8);
    if ((unsignedValue6 & 1) == 0) {
      unsignedValue9 = ((int32_t)unsignedValue6 >> 4) - 1;
      if (0x3f < unsignedValue9) {
        unsignedValue9 = 0x3f;
      }
      if (*(int32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 3) == *(int32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 7)) {
        if (unsignedValue9 < 0x20) {
          codePointer1 = (char *)(unsignedValue9 + 4 + unsignedValue5);
          unsignedValue9 = ~(0x80000000U >> ((uint8_t)unsignedValue9 & 0x1f));
          unsignedPointer10 = (uint32_t *)(unsignedValue5 + 0x44 + unsignedValue14 * 4);
          *unsignedPointer10 = *unsignedPointer10 & unsignedValue9;
          *codePointer1 = *codePointer1 + -1;
          if (*codePointer1 == '\0') {
            *parameter1 = *parameter1 & unsignedValue9;
          }
        }
        else {
          codePointer1 = (char *)(unsignedValue9 + 4 + unsignedValue5);
          unsignedValue9 = ~(0x80000000U >> ((uint8_t)unsignedValue9 - 0x20 & 0x1f));
          unsignedPointer10 = (uint32_t *)(unsignedValue5 + 0xc4 + unsignedValue14 * 4);
          *unsignedPointer10 = *unsignedPointer10 & unsignedValue9;
          *codePointer1 = *codePointer1 + -1;
          if (*codePointer1 == '\0') {
            parameter1[1] = parameter1[1] & unsignedValue9;
          }
        }
      }
      localValue_8 = localValue_8 + unsignedValue6;
      *(uint32_t *)(*(int32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 7) + 4) =
           *(uint32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 3);
      *(uint32_t *)(*(int32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 3) + 8) =
           *(uint32_t *)((int32_t)unsignedPointer12 + unsignedValue13 + 7);
    }
    unsignedPointer10 = (uint32_t *)(((int32_t)localValue_8 >> 4) + -1);
    if ((uint32_t *)0x3f < unsignedPointer10) {
      unsignedPointer10 = (uint32_t *)0x3f;
    }
    if ((unsignedValue7 & 1) == 0) {
      unsignedPointer12 = (uint32_t *)((int32_t)unsignedPointer12 - unsignedValue7);
      unsignedPointer11 = (uint32_t *)(((int32_t)unsignedValue7 >> 4) + -1);
      if ((uint32_t *)0x3f < unsignedPointer11) {
        unsignedPointer11 = (uint32_t *)0x3f;
      }
      localValue_8 = localValue_8 + unsignedValue7;
      unsignedPointer10 = (uint32_t *)(((int32_t)localValue_8 >> 4) + -1);
      if ((uint32_t *)0x3f < unsignedPointer10) {
        unsignedPointer10 = (uint32_t *)0x3f;
      }
      if (unsignedPointer11 != unsignedPointer10) {
        if (unsignedPointer12[1] == unsignedPointer12[2]) {
          if (unsignedPointer11 < (uint32_t *)0x20) {
            unsignedValue13 = ~(0x80000000U >> ((uint8_t)unsignedPointer11 & 0x1f));
            unsignedPointer2 = (uint32_t *)(unsignedValue5 + 0x44 + unsignedValue14 * 4);
            *unsignedPointer2 = *unsignedPointer2 & unsignedValue13;
            codePointer1 = (char *)((int32_t)unsignedPointer11 + unsignedValue5 + 4);
            *codePointer1 = *codePointer1 + -1;
            if (*codePointer1 == '\0') {
              *parameter1 = *parameter1 & unsignedValue13;
            }
          }
          else {
            unsignedValue13 = ~(0x80000000U >> ((uint8_t)unsignedPointer11 - 0x20 & 0x1f));
            unsignedPointer2 = (uint32_t *)(unsignedValue5 + 0xc4 + unsignedValue14 * 4);
            *unsignedPointer2 = *unsignedPointer2 & unsignedValue13;
            codePointer1 = (char *)((int32_t)unsignedPointer11 + unsignedValue5 + 4);
            *codePointer1 = *codePointer1 + -1;
            if (*codePointer1 == '\0') {
              parameter1[1] = parameter1[1] & unsignedValue13;
            }
          }
        }
        *(uint32_t *)(unsignedPointer12[2] + 4) = unsignedPointer12[1];
        *(uint32_t *)(unsignedPointer12[1] + 8) = unsignedPointer12[2];
      }
    }
    else {
      unsignedPointer11 = parameter1;
    }
    if (((unsignedValue7 & 1) != 0) || (unsignedPointer11 != unsignedPointer10)) {
      unsignedPointer12[1] = pointerValue3[(int32_t)unsignedPointer10 * 2 + 1];
      unsignedPointer12[2] = (uint32_t)(pointerValue3 + (int32_t)unsignedPointer10 * 2);
      (pointerValue3 + (int32_t)unsignedPointer10 * 2)[1] = (int32_t)unsignedPointer12;
      *(uint32_t **)(unsignedPointer12[1] + 8) = unsignedPointer12;
      if (unsignedPointer12[1] == unsignedPointer12[2]) {
        characterValue4 = *(char *)((int32_t)unsignedPointer10 + unsignedValue5 + 4);
        *(char *)((int32_t)unsignedPointer10 + unsignedValue5 + 4) = characterValue4 + '\x01';
        byteValue8 = (uint8_t)unsignedPointer10;
        if (unsignedPointer10 < (uint32_t *)0x20) {
          if (characterValue4 == '\0') {
            *parameter1 = *parameter1 | 0x80000000U >> (byteValue8 & 0x1f);
          }
          unsignedPointer10 = (uint32_t *)(unsignedValue5 + 0x44 + unsignedValue14 * 4);
          *unsignedPointer10 = *unsignedPointer10 | 0x80000000U >> (byteValue8 & 0x1f);
        }
        else {
          if (characterValue4 == '\0') {
            parameter1[1] = parameter1[1] | 0x80000000U >> (byteValue8 - 0x20 & 0x1f);
          }
          unsignedPointer10 = (uint32_t *)(unsignedValue5 + 0xc4 + unsignedValue14 * 4);
          *unsignedPointer10 = *unsignedPointer10 | 0x80000000U >> (byteValue8 - 0x20 & 0x1f);
        }
      }
    }
    *unsignedPointer12 = localValue_8;
    *(uint32_t *)((localValue_8 - 4) + (int32_t)unsignedPointer12) = localValue_8;
    *pointerValue3 = *pointerValue3 + -1;
    if (*pointerValue3 == 0) {
      if (globalData_00c321f0 != (uint32_t *)0x0) {
        VirtualFree((LPVOID)(globalData_00c321e8 * 0x8000 + globalData_00c321f0[3]),0x8000,0x4000);
        globalData_00c321f0[2] = globalData_00c321f0[2] | 0x80000000U >> ((uint8_t)globalData_00c321e8 & 0x1f);
        *(uint32_t *)(globalData_00c321f0[4] + 0xc4 + globalData_00c321e8 * 4) = 0;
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
          if (globalData_00c321f0 < parameter1) {
            parameter1 = parameter1 + -5;
          }
          globalData_00c321ec = globalData_00c321f8;
        }
      }
      globalData_00c321f0 = parameter1;
      globalData_00c321e8 = unsignedValue14;
    }
  }
  return;
}
