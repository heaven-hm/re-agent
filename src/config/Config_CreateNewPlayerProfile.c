/*
 * Project I.G.I. (2000) - decompiled function 004050A0
 *
 * Name      : Config_CreateNewPlayerProfile
 * Module    : config
 * Signature : ScriptValue * Config_CreateNewPlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_CreateNewPlayerProfile(ScriptValue * scriptValue, void * dataPtr, void * dataPtr2)
{
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(scriptValue));
  uint32_t data = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t args = (uint32_t)igi_guest_addr((const void *)(dataPtr2));
  char charValue1;
  int32_t entryOffset;
  uint32_t uintValue3;
  int32_t intValue4;
  int32_t intValue5;
  int32_t entryOffset2;
  uint32_t argInt;
  uint32_t uintValue8;
  int32_t entryOffset3;
  int32_t intValue10;
  uint32_t * entryOffset4;
  char * charPtr12;
  uint32_t * entryOffset5;
  char acStack_20 [8];
  uint32_t stackUint_18;
  uint32_t stackUint_14;
  uint8_t * stackUintPtr_10;

  if (0xf < globalData_00bc2380) {
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackUint_18 = 0;
    stackUint_14 = 0;
    stackUintPtr_10 = &globalData_00567c74;
    charPtr12 = acStack_20;
    for (entryOffset3 = 6; entryOffset3 != 0; entryOffset3 = entryOffset3 + -1) {
      *out = *((uint32_t *)igi_ptr((uintptr_t)(charPtr12)));
      charPtr12 = charPtr12 + 4;
      out = out + 1;
    }
    return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
  }
  Script_GetArgString(args,0,acStack_20,0x20);
  uintValue8 = 0xffffffff;
  charPtr12 = acStack_20;
  do {
    if (uintValue8 == 0) break;
    uintValue8 = uintValue8 - 1;
    charValue1 = *charPtr12;
    charPtr12 = charPtr12 + 1;
  } while (charValue1 != '\0');
  uintValue8 = ~uintValue8;
  do {
    uintValue3 = uintValue8 - 1;
    if (uintValue3 == 0) goto label_004050f5;
    entryOffset3 = uintValue8 - 2;
    uintValue8 = uintValue3;
  } while ((acStack_20[entryOffset3] == ' ') || (acStack_20[entryOffset3] == '\t'));
  if (uintValue3 == 0) {
label_004050f5:
    acStack_20[0] = '\0';
    acStack_20[1] = '\0';
    acStack_20[2] = '\0';
    acStack_20[3] = '\0';
    stackUint_18 = 0;
    stackUint_14 = 0;
    stackUintPtr_10 = &globalData_00567c74;
    charPtr12 = acStack_20;
    for (entryOffset3 = 6; entryOffset3 != 0; entryOffset3 = entryOffset3 + -1) {
      *out = *((uint32_t *)igi_ptr((uintptr_t)(charPtr12)));
      charPtr12 = charPtr12 + 4;
      out = out + 1;
    }
    return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
  }
  entryOffset3 = 0;
  acStack_20[uintValue3] = '\0';
  if (0 < globalData_00bc2380) {
    charPtr12 = &globalData_00bc28c8;
    do {
      entryOffset2 = Crt_StringCompareInsensitive(acStack_20,charPtr12);
      intValue5 = globalData_00bc2384;
      intValue4 = globalData_00bc2380;
      if (entryOffset2 == 0) {
        acStack_20[0] = '\0';
        acStack_20[1] = '\0';
        acStack_20[2] = '\0';
        acStack_20[3] = '\0';
        stackUint_18 = 0;
        stackUint_14 = 0;
        stackUintPtr_10 = &globalData_00567c74;
        charPtr12 = acStack_20;
        for (entryOffset3 = 6; entryOffset3 != 0; entryOffset3 = entryOffset3 + -1) {
          *out = *((uint32_t *)igi_ptr((uintptr_t)(charPtr12)));
          charPtr12 = charPtr12 + 4;
          out = out + 1;
        }
        return (ScriptValue *)igi_guest_ptr((uint32_t)(0));
      }
      entryOffset3 = entryOffset3 + 1;
      charPtr12 = charPtr12 + 0x564;
    } while (entryOffset3 < globalData_00bc2380);
    if (0 < globalData_00bc2380) {
      entryOffset3 = globalData_00bc2380 * 0x564;
      entryOffset = globalData_00bc2380 * 0x159;
      entryOffset2 = globalData_00bc2384 * 0x564;
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2388 + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2388 + entryOffset2))));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc238c + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc238c + entryOffset2))));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2390 + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2390 + entryOffset2))));
      entryOffset4 = &globalData_00bc2394 + intValue5 * 0x159;
      entryOffset5 = &globalData_00bc2394 + entryOffset;
      for (intValue10 = 0x86; intValue10 != 0; intValue10 = intValue10 + -1) {
        *entryOffset5 = *entryOffset4;
        entryOffset4 = entryOffset4 + 1;
        entryOffset5 = entryOffset5 + 1;
      }
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25ac + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25ac + entryOffset2))));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b0 + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b0 + entryOffset2))));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b4 + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b4 + entryOffset2))));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b8 + entryOffset3)))) = *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc25b8 + entryOffset2))));
      entryOffset4 = &globalData_00bc25bc + intValue5 * 0x159;
      entryOffset5 = &globalData_00bc25bc + intValue4 * 0x159;
      for (entryOffset2 = 0xc3; entryOffset2 != 0; entryOffset2 = entryOffset2 + -1) {
        *entryOffset5 = *entryOffset4;
        entryOffset4 = entryOffset4 + 1;
        entryOffset5 = entryOffset5 + 1;
      }
      argInt = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc2388 + entryOffset3)))) = argInt;
      globalData_00bc2384 = globalData_00bc2380;
      globalData_00bc2380 = globalData_00bc2380 + 1;
      Script_GetArgString(args,0,&globalData_00bc28c8 + entryOffset3,0x20);
      argInt = Mission_GetFirst();
      *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc28e8 + entryOffset3)))) = argInt;
      goto label_0040528c;
    }
  }
  Config_ResetProfiles();
  Script_GetArgString(args,0,&globalData_00bc28c8,0x20);
  _globalData_00bc2388 = Script_GetArgInt((ScriptArgs *)(uintptr_t)(args), (int)(1));
label_0040528c:
  acStack_20[0] = '\x01';
  acStack_20[1] = '\0';
  acStack_20[2] = '\0';
  acStack_20[3] = '\0';
  stackUint_18 = 0;
  stackUint_14 = 0x3ff00000;
  stackUintPtr_10 = &globalData_00567c74;
  charPtr12 = acStack_20;
  for (entryOffset3 = 6; entryOffset3 != 0; entryOffset3 = entryOffset3 + -1) {
    *out = *((uint32_t *)igi_ptr((uintptr_t)(charPtr12)));
    charPtr12 = charPtr12 + 4;
    out = out + 1;
  }
  return (ScriptValue *)igi_guest_ptr((uint32_t)(0));

}
