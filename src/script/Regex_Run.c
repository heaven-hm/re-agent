/*
 * Project I.G.I. (2000) - decompiled function 004B0270
 *
 * Name      : Regex_Run
 * Module    : script
 * Signature : uint32_t Regex_Run(int32_t *parameter1,int32_t *parameter2,char *parameter3,int32_t parameter4,uint32_t parameter5, int32_t parameter6)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Regex_Run(int32_t *parameter1,int32_t *parameter2,char *parameter3,int32_t parameter4,uint32_t parameter5, int32_t parameter6)
{
  int32_t *pointerValue1;
  char characterValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  char *codePointer8;
  uint32_t unsignedValue9;
  int32_t localValue_24;
  int32_t localValue_20;
  int32_t localValue_1c;
  int32_t localValue_18;
  int32_t localValue_14;
  int32_t localValue_10;
  int32_t localValue_c;
  int32_t localValue_8;
  uint32_t localValue_4;

  unsignedValue5 = 0xffffffff;
  globalData_009422e0 = (uint8_t *)0x0;
  globalData_009422e4 = 0;
  integerValue7 = 0;
  codePointer8 = parameter3;
  do {
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    characterValue2 = *codePointer8;
    codePointer8 = codePointer8 + 1;
  } while (characterValue2 != '\0');
  localValue_24 = 0;
  localValue_c = ~unsignedValue5 - 1;
  localValue_20 = 0;
  localValue_10 = 0;
  localValue_1c = 0;
  localValue_8 = 0;
  localValue_18 = 0;
  localValue_14 = 0;
  if (parameter2 != (int32_t *)0x0) {
    *parameter2 = 0;
  }
  if (parameter1 != (int32_t *)0x0) {
    *parameter1 = -1;
  }
  do {
    while( true ) {
      while( true ) {
        if (0x1ff < localValue_20) {
          return 0;
        }
        if (integerValue7 == -1) {
          integerValue7 = Sys_ReadFileBlock(&globalData_0093dae0,&localValue_20,&localValue_4,&localValue_24,&localValue_1c,&localValue_18);
          if (integerValue7 == 0) {
            return 0;
          }
          integerValue7 = Sys_CloseFileStream(parameter4,localValue_4,0,localValue_24,localValue_20);
          localValue_10 = localValue_1c;
          localValue_14 = 0;
        }
        pointerValue1 = (int32_t *)(parameter4 + integerValue7 * 0x14);
        unsignedValue5 = pointerValue1[2];
        if (unsignedValue5 == 0x100) {
          if (-1 < localValue_24) {
            localValue_8 = localValue_24;
          }
          if (parameter2 != (int32_t *)0x0) {
            *parameter2 = localValue_1c;
          }
          globalData_009422e0 = &globalData_0093aa88;
          globalData_009422e4 = localValue_1c;
          if (parameter1 != (int32_t *)0x0) {
            *parameter1 = localValue_8;
          }
          return 1;
        }
        if (unsignedValue5 != 0x800) break;
        integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,1,localValue_24,localValue_20);
        localValue_10 = localValue_10 + -1;
        if (localValue_10 < 0) {
          return 0;
        }
        *(int32_t *)(&globalData_0093aa84 + localValue_1c * 8) =
             (localValue_24 - *(int32_t *)(&globalData_0093aa80 + localValue_1c * 8)) + 1;
      }
      integerValue3 = localValue_24;
      if (unsignedValue5 != 0x2000) break;
      if (localValue_24 != 0) goto label_004b0507;
      unsignedValue9 = 1;
      integerValue3 = 0;
label_004b0509:
      integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,unsignedValue9,integerValue3,localValue_20);
    }
    if (unsignedValue5 == 0x4000) {
      if (localValue_c <= localValue_24) {
        unsignedValue9 = 1;
        goto label_004b0509;
      }
label_004b0507:
      unsignedValue9 = 0;
      goto label_004b0509;
    }
    if ((unsignedValue5 & 0x8000) == 0) {
      if ((unsignedValue5 & 0x10000) == 0) {
        if (unsignedValue5 == 0x400) {
          *(int32_t *)(&globalData_0093aa88 + localValue_1c * 8) = localValue_24;
          *(uint32_t *)(&globalData_0093aa8c + localValue_1c * 8) = 0;
          integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,1,localValue_24,localValue_20);
          localValue_10 = localValue_10 + 1;
          localValue_1c = localValue_1c + 1;
          if (9 < localValue_1c) {
            return 0;
          }
        }
        else {
          if (localValue_c <= localValue_24) goto label_004b0507;
          unsignedValue6 = (uint32_t)parameter3[localValue_24];
          if ((unsignedValue5 & 0x1000) == 0) {
            if (parameter6 == 0) {
              unsignedValue5 = (uint32_t)((unsignedValue5 & 0xff) == unsignedValue6);
            }
            else {
              integerValue3 = Unresolved_004AD73D(unsignedValue5 & 0xff);
              integerValue4 = Unresolved_004AD73D(unsignedValue6);
              unsignedValue5 = (uint32_t)(integerValue3 == integerValue4);
            }
          }
          else {
            unsignedValue5 = Sys_FreeMemory(unsignedValue6,parameter5,unsignedValue5 & 0xff);
          }
          if (((pointerValue1[2] & 0x200U) != 0) && (unsignedValue5 != 0)) {
            Sys_OpenFileStream(&globalData_0093dae0,&localValue_20,integerValue7,localValue_24,localValue_1c,localValue_18);
          }
          if (((pointerValue1[2] & 0x40000U) != 0) && (unsignedValue5 != 0)) {
            Sys_OpenFileStream(&globalData_0093dae0,&localValue_20,integerValue7,localValue_24,localValue_1c,localValue_18);
          }
          integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,unsignedValue5,localValue_24,localValue_20);
          if (unsignedValue5 != 0) {
            localValue_14 = localValue_14 + 1;
            localValue_24 = localValue_24 + 1;
          }
        }
      }
      else {
        integerValue3 = pointerValue1[1];
        if (-1 < *pointerValue1) {
          *(int32_t *)(&globalData_0093d2e0 + *pointerValue1 * 4) = *(int32_t *)(&globalData_0093d2e0 + *pointerValue1 * 4) + localValue_14;
        }
        if ((localValue_14 == 0) && (localValue_14 = *(int32_t *)(&globalData_0093d2e0 + integerValue3 * 4), localValue_14 == 0)) {
          unsignedValue9 = 0;
        }
        else {
          unsignedValue9 = 1;
        }
        integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,unsignedValue9,localValue_24,localValue_20);
        localValue_18 = localValue_18 + -1;
      }
    }
    else {
      localValue_14 = 0;
      *(uint32_t *)(&globalData_0093d2e0 + pointerValue1[1] * 4) = 0;
      if ((pointerValue1[2] & 0x20000U) != 0) {
        Sys_OpenFileStream(&globalData_0093dae0,&localValue_20,integerValue7,localValue_24,localValue_1c,localValue_18);
      }
      integerValue7 = Sys_CloseFileStream(parameter4,integerValue7,1,localValue_24,localValue_20);
      localValue_18 = localValue_18 + 1;
    }
  } while( true );
}
