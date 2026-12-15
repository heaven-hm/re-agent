/*
 * Project I.G.I. (2000) - decompiled function 004050A0
 *
 * Name      : Config_CreateNewPlayerProfile
 * Module    : config
 * Signature : void Config_CreateNewPlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_CreateNewPlayerProfile(uint32_t *parameter1,uint32_t parameter2,uint32_t parameter3)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint32_t unsignedValue8;
  int32_t integerValue9;
  int32_t integerValue10;
  uint32_t *unsignedPointer11;
  char *codePointer12;
  uint32_t *unsignedPointer13;
  char acStack_20 [8];
  uint32_t stackUnsignedValue_18;
  uint32_t stackUnsignedValue_14;
  uint8_t *stackUnsignedPointer_10;

  if (0xf < globalData_00bc2380) {
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackUnsignedValue_18 = 0;
    stackUnsignedValue_14 = 0;
    stackUnsignedPointer_10 = &globalData_00567c74;
    codePointer12 = acStack_20;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *parameter1 = *(uint32_t *)codePointer12;
      codePointer12 = codePointer12 + 4;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  Script_GetArgString(parameter3,0,acStack_20,0x20);
  unsignedValue8 = 0xffffffff;
  codePointer12 = acStack_20;
  do {
    if (unsignedValue8 == 0) break;
    unsignedValue8 = unsignedValue8 - 1;
    characterValue1 = *codePointer12;
    codePointer12 = codePointer12 + 1;
  } while (characterValue1 != '\0');
  unsignedValue8 = ~unsignedValue8;
  do {
    unsignedValue3 = unsignedValue8 - 1;
    if (unsignedValue3 == 0) goto label_004050f5;
    integerValue9 = unsignedValue8 - 2;
    unsignedValue8 = unsignedValue3;
  } while ((acStack_20[integerValue9] == ' ') || (acStack_20[integerValue9] == '\t'));
  if (unsignedValue3 == 0) {
label_004050f5:
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackUnsignedValue_18 = 0;
    stackUnsignedValue_14 = 0;
    stackUnsignedPointer_10 = &globalData_00567c74;
    codePointer12 = acStack_20;
    for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
      *parameter1 = *(uint32_t *)codePointer12;
      codePointer12 = codePointer12 + 4;
      parameter1 = parameter1 + 1;
    }
    return;
  }
  integerValue9 = 0;
  acStack_20[unsignedValue3] = '\0';
  if (0 < globalData_00bc2380) {
    codePointer12 = &globalData_00bc28c8;
    do {
      integerValue6 = Unresolved_004A5980(acStack_20,codePointer12);
      integerValue5 = globalData_00bc2384;
      integerValue4 = globalData_00bc2380;
      if (integerValue6 == 0) {
        acStack_20[0] = '\0';
        acStack_20[1] = '\0';
        acStack_20[2] = '\0';
        acStack_20[3] = '\0';
        stackUnsignedValue_18 = 0;
        stackUnsignedValue_14 = 0;
        stackUnsignedPointer_10 = &globalData_00567c74;
        codePointer12 = acStack_20;
        for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
          *parameter1 = *(uint32_t *)codePointer12;
          codePointer12 = codePointer12 + 4;
          parameter1 = parameter1 + 1;
        }
        return;
      }
      integerValue9 = integerValue9 + 1;
      codePointer12 = codePointer12 + 0x564;
    } while (integerValue9 < globalData_00bc2380);
    if (0 < globalData_00bc2380) {
      integerValue9 = globalData_00bc2380 * 0x564;
      integerValue2 = globalData_00bc2380 * 0x159;
      integerValue6 = globalData_00bc2384 * 0x564;
      *(uint32_t *)(&globalData_00bc2388 + integerValue9) = *(uint32_t *)(&globalData_00bc2388 + integerValue6);
      *(uint32_t *)(&globalData_00bc238c + integerValue9) = *(uint32_t *)(&globalData_00bc238c + integerValue6);
      *(uint32_t *)(&globalData_00bc2390 + integerValue9) = *(uint32_t *)(&globalData_00bc2390 + integerValue6);
      unsignedPointer11 = &globalData_00bc2394 + integerValue5 * 0x159;
      unsignedPointer13 = &globalData_00bc2394 + integerValue2;
      for (integerValue10 = 0x86; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
        *unsignedPointer13 = *unsignedPointer11;
        unsignedPointer11 = unsignedPointer11 + 1;
        unsignedPointer13 = unsignedPointer13 + 1;
      }
      *(uint32_t *)(&globalData_00bc25ac + integerValue9) = *(uint32_t *)(&globalData_00bc25ac + integerValue6);
      *(uint32_t *)(&globalData_00bc25b0 + integerValue9) = *(uint32_t *)(&globalData_00bc25b0 + integerValue6);
      *(uint32_t *)(&globalData_00bc25b4 + integerValue9) = *(uint32_t *)(&globalData_00bc25b4 + integerValue6);
      *(uint32_t *)(&globalData_00bc25b8 + integerValue9) = *(uint32_t *)(&globalData_00bc25b8 + integerValue6);
      unsignedPointer11 = &globalData_00bc25bc + integerValue5 * 0x159;
      unsignedPointer13 = &globalData_00bc25bc + integerValue4 * 0x159;
      for (integerValue6 = 0xc3; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
        *unsignedPointer13 = *unsignedPointer11;
        unsignedPointer11 = unsignedPointer11 + 1;
        unsignedPointer13 = unsignedPointer13 + 1;
      }
      unsignedValue7 = Script_GetArgInt(parameter3,1);
      *(uint32_t *)(&globalData_00bc2388 + integerValue9) = unsignedValue7;
      globalData_00bc2384 = globalData_00bc2380;
      globalData_00bc2380 = globalData_00bc2380 + 1;
      Script_GetArgString(parameter3,0,&globalData_00bc28c8 + integerValue9,0x20);
      unsignedValue7 = Mission_GetFirst();
      *(uint32_t *)(&globalData_00bc28e8 + integerValue9) = unsignedValue7;
      goto label_0040528c;
    }
  }
  Config_ResetProfiles();
  Script_GetArgString(parameter3,0,&globalData_00bc28c8,0x20);
  _globalData_00bc2388 = Script_GetArgInt(parameter3,1);
label_0040528c:
  acStack_20[0] = '\x01';
  acStack_20[1] = '\0';
  acStack_20[2] = '\0';
  acStack_20[3] = '\0';
  stackUnsignedValue_18 = 0;
  stackUnsignedValue_14 = 0x3ff00000;
  stackUnsignedPointer_10 = &globalData_00567c74;
  codePointer12 = acStack_20;
  for (integerValue9 = 6; integerValue9 != 0; integerValue9 = integerValue9 + -1) {
    *parameter1 = *(uint32_t *)codePointer12;
    codePointer12 = codePointer12 + 4;
    parameter1 = parameter1 + 1;
  }
  return;
}
