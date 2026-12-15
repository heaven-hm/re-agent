/*
 * Project I.G.I. (2000) - decompiled function 004A6E17
 *
 * Name      : Crt_FileTell
 * Module    : core
 * Signature : int32_t Crt_FileTell(char * param1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-caller-verified-crt (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

int32_t Crt_FileTell(char * param1)
{
  uint32_t uintValue1;
  uint32_t uintValue2;
  uint8_t byteValue3;
  uint32_t * uintPtr4;
  char * charPtr5;
  int32_t intValue6;
  char * charPtr7;
  char * charPtr8;
  int32_t intValue9;
  int32_t localVar_c;
  int32_t localVar_8;

  uintPtr4 = (uint32_t *)param1;
  uintValue1 = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0x10));
  if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 4)) < 0) {
    *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 4)) = 0;
  }
  localVar_8 = Unresolved_004A6D7D(uintValue1,0,1);
  if (localVar_8 < 0) {
label_004a6ea1:
    localVar_c = -1;
  }
  else {
    uintValue2 = *(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0xc));
    if ((uintValue2 & 0x108) == 0) {
      return localVar_8 - *(int32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 4));
    }
    charPtr5 = *(char **)param1;
    charPtr7 = *(char **)((int32_t)param1 + 8);
    localVar_c = (int32_t)charPtr5 - (int32_t)charPtr7;
    if ((uintValue2 & 3) == 0) {
      if ((uintValue2 & 0x80) == 0) {
        _globalData_00936064 = 0x16;
        goto label_004a6ea1;
      }
    }
    else if ((*(uint8_t *)igi_ptr((uintptr_t)((&globalData_00c32440)[(intptr_t)uintValue1 >> 5] + 4 + (uintValue1 & 0x1f) * 8)) & 0x80) != 0) {
      for (charPtr8 = charPtr7; charPtr8 < charPtr5; charPtr8 = charPtr8 + 1) {
        if (*charPtr8 == '\n') {
          localVar_c = localVar_c + 1;
        }
      }
    }
    if (localVar_8 != 0) {
      if ((*(uint8_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0xc)) & 1) != 0) {
        if (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 4)) == 0) {
          localVar_c = 0;
        }
        else {
          charPtr5 = charPtr5 + (*(int32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 4)) - (int32_t)charPtr7);
          intValue9 = (uintValue1 & 0x1f) * 8;
          if ((*(uint8_t *)igi_ptr((uintptr_t)(intValue9 + 4 + (&globalData_00c32440)[(intptr_t)uintValue1 >> 5])) & 0x80) != 0) {
            intValue6 = Unresolved_004A6D7D(uintValue1,0,2);
            if (intValue6 == localVar_8) {
              charPtr7 = *(char **)((int32_t)param1 + 8);
              charPtr8 = charPtr7 + (int32_t)charPtr5;
              param1 = charPtr5;
              for (; charPtr7 < charPtr8; charPtr7 = charPtr7 + 1) {
                if (*charPtr7 == '\n') {
                  param1 = param1 + 1;
                }
              }
              byteValue3 = *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr4 + 0xd)) & 0x20;
            }
            else {
              Unresolved_004A6D7D(uintValue1,localVar_8,0);
              charPtr7 = (char *)0x200;
              if ((((char *)0x200 < charPtr5) || ((*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0xc)) & 8) == 0)) ||
                 ((*(uint32_t *)igi_ptr((uintptr_t)((intptr_t)param1 + 0xc)) & 0x400) != 0)) {
                charPtr7 = *(char **)((int32_t)param1 + 0x18);
              }
              byteValue3 = *(uint8_t *)igi_ptr((uintptr_t)(intValue9 + 4 + (&globalData_00c32440)[(intptr_t)uintValue1 >> 5])) & 4;
              param1 = charPtr7;
            }
            charPtr5 = param1;
            if (byteValue3 != 0) {
              charPtr5 = param1 + 1;
            }
          }
          param1 = charPtr5;
          localVar_8 = localVar_8 - (int32_t)param1;
        }
      }
      localVar_c = localVar_c + localVar_8;
    }
  }
  return localVar_c;
}
