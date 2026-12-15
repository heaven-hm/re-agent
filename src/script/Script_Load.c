/*
 * Project I.G.I. (2000) - decompiled function 004B80B0
 *
 * Name      : Script_Load
 * Module    : script
 * Signature : char * Script_Load(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

char * Script_Load(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  char *codePointer4;
  uint32_t unsignedValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  char *codePointer8;
  int32_t localValue_11c;
  int32_t localValue_118;
  uint32_t localValue_114;
  uint8_t localValue_110 [8];
  uint8_t localValue_108 [8];
  char localValue_100 [128];
  char localValue_80 [128];

  localValue_118 = 0;
  localValue_11c = 0;
  integerValue2 = AppContext_GetCompileScripts();
  if (integerValue2 != 0) {
    unsignedValue5 = 0xffffffff;
    codePointer7 = parameter1;
    do {
      codePointer4 = codePointer7;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer4 = codePointer7 + 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer4;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer7 = codePointer4 + -unsignedValue5;
    codePointer4 = localValue_100;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer4 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer4 = codePointer4 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer4 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer4 = codePointer4 + 1;
    }
    unsignedPointer3 = (uint32_t *)Path_GetExtension(0,0,localValue_100);
    *unsignedPointer3 = globalData_00547290;
    *(uint8_t *)(unsignedPointer3 + 1) = globalData_00547294;
    integerValue2 = AppContext_GetQvmOnly();
    if (integerValue2 != 0) {
      integerValue2 = Resource_Exists(localValue_100);
      if (integerValue2 == 0) {
        return (char *)0x0;
      }
      localValue_11c = Qvm_Load_004BD220(localValue_100,0,0);
      if (localValue_11c == 0) {
        return (char *)0x0;
      }
      goto label_004b81e9;
    }
    integerValue2 = Resource_Exists(localValue_100);
    if (integerValue2 != 0) {
      Resource_GetTime(localValue_108,localValue_100);
      Resource_GetTime(localValue_110,parameter1);
      integerValue2 = Resource_CompareTime(localValue_108,localValue_110);
      if ((-1 < integerValue2) && (localValue_11c = Qvm_Load_004BD220(localValue_100,0,0), localValue_11c != 0))
      goto label_004b81e9;
    }
  }
  integerValue2 = Resource_Exists(parameter1);
  if (integerValue2 == 0) {
    return (char *)0x0;
  }
  localValue_118 = Resource_Load(parameter1,&localValue_114);
  if (localValue_118 == 0) {
    return (char *)0x0;
  }
label_004b81e9:
  codePointer4 = (char *)Mem_Alloc(0x94,4);
  codePointer7 = codePointer4;
  for (integerValue2 = 0x25; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    codePointer7[0] = '\0';
    codePointer7[1] = '\0';
    codePointer7[2] = '\0';
    codePointer7[3] = '\0';
    codePointer7 = codePointer7 + 4;
  }
  Script_SetBreakEnabled(0);
  if (localValue_11c == 0) {
    *(int32_t *)(codePointer4 + 0x80) = localValue_118;
    unsignedValue5 = 0xffffffff;
    *(uint32_t *)(codePointer4 + 0x84) = localValue_114;
    codePointer4[0x88] = '\0';
    codePointer4[0x89] = '\0';
    codePointer4[0x8a] = '\0';
    codePointer4[0x8b] = '\0';
    codePointer7 = parameter1;
    do {
      codePointer8 = codePointer7;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer8 = codePointer7 + 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer7 = codePointer8 + -unsignedValue5;
    codePointer8 = codePointer4;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer8 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer8 = codePointer8 + 1;
    }
    integerValue2 = AppContext_GetCompileScripts();
    if (integerValue2 == 0) {
      return codePointer4;
    }
    unsignedValue5 = 0xffffffff;
    codePointer7 = parameter1;
    do {
      codePointer8 = codePointer7;
      if (unsignedValue5 == 0) break;
      unsignedValue5 = unsignedValue5 - 1;
      codePointer8 = codePointer7 + 1;
      characterValue1 = *codePointer7;
      codePointer7 = codePointer8;
    } while (characterValue1 != '\0');
    unsignedValue5 = ~unsignedValue5;
    codePointer7 = codePointer8 + -unsignedValue5;
    codePointer8 = localValue_80;
    for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
      codePointer7 = codePointer7 + 4;
      codePointer8 = codePointer8 + 4;
    }
    for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
      *codePointer8 = *codePointer7;
      codePointer7 = codePointer7 + 1;
      codePointer8 = codePointer8 + 1;
    }
    unsignedPointer3 = (uint32_t *)Path_GetExtension(0,0,localValue_80);
    *unsignedPointer3 = globalData_00547288;
    *(uint8_t *)(unsignedPointer3 + 1) = globalData_0054728c;
    QScript_Cleanup(localValue_100);
    QScript_Cleanup(localValue_80);
    integerValue2 = QScript_ParseAndAssemble(localValue_80,codePointer4);
    if (integerValue2 != 0) {
      Qvm_Cleanup(codePointer4);
      Script_Error(string_An_error_occured_when_compiling_f_00547240,parameter1);
      return (char *)0x0;
    }
    integerValue2 = QScript_Assemble(localValue_100,localValue_80);
    if (integerValue2 != 0) {
      Script_Error(string_An_error_occured_when_compiling_f_00547240,parameter1);
      return codePointer4;
    }
    QScript_Cleanup(localValue_80);
    Qvm_Cleanup(codePointer4);
    codePointer4 = (char *)Mem_Alloc(0x94,4);
    codePointer7 = codePointer4;
    for (integerValue2 = 0x25; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
      codePointer7[0] = '\0';
      codePointer7[1] = '\0';
      codePointer7[2] = '\0';
      codePointer7[3] = '\0';
      codePointer7 = codePointer7 + 4;
    }
    localValue_11c = Qvm_Load_004BD220(localValue_100,0,0);
    if (localValue_11c == 0) {
      Script_Error(string_Failed_to_load_QVM_file_s_0054726c,localValue_100);
      Mem_Free(codePointer4);
      return (char *)0x0;
    }
  }
  codePointer4[0x90] = '\x01';
  *(int32_t *)(codePointer4 + 0x8c) = localValue_11c;
  unsignedValue5 = 0xffffffff;
  codePointer7 = localValue_100;
  do {
    codePointer8 = codePointer7;
    if (unsignedValue5 == 0) break;
    unsignedValue5 = unsignedValue5 - 1;
    codePointer8 = codePointer7 + 1;
    characterValue1 = *codePointer7;
    codePointer7 = codePointer8;
  } while (characterValue1 != '\0');
  unsignedValue5 = ~unsignedValue5;
  codePointer7 = codePointer8 + -unsignedValue5;
  codePointer8 = codePointer4;
  for (unsignedValue6 = unsignedValue5 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
    *(uint32_t *)codePointer8 = *(uint32_t *)codePointer7;
    codePointer7 = codePointer7 + 4;
    codePointer8 = codePointer8 + 4;
  }
  for (unsignedValue5 = unsignedValue5 & 3; unsignedValue5 != 0; unsignedValue5 = unsignedValue5 - 1) {
    *codePointer8 = *codePointer7;
    codePointer7 = codePointer7 + 1;
    codePointer8 = codePointer8 + 1;
  }
  return codePointer4;
}
