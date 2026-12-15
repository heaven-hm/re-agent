/*
 * Project I.G.I. (2000) - decompiled function 004B80B0
 *
 * Name      : Script_Load
 * Module    : script
 * Signature : char * Script_Load(char *arg1)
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

char * Script_Load(char *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  char * cPtr4;
  uint32_t uVal5;
  uint32_t uVal6;
  char * cPtr7;
  char * cPtr8;
  int32_t local_11c;
  int32_t local_118;
  uint32_t local_114;
  uint8_t local_110 [8];
  uint8_t local_108 [8];
  char local_100 [128];
  char local_80 [128];

  local_118 = 0;
  local_11c = 0;
  iVal2 = AppContext_GetCompileScripts();
  if (iVal2 != 0) {
    uVal5 = 0xffffffff;
    cPtr7 = arg1;
    do {
      cPtr4 = cPtr7;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr4 = cPtr7 + 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr4;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr7 = cPtr4 + -uVal5;
    cPtr4 = local_100;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr4 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr4 = cPtr4 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr4 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr4 = cPtr4 + 1;
    }
    uPtr3 = (uint32_t *)Path_GetExtension(0,0,local_100);
    *uPtr3 = globalData_00547290;
    *(uint8_t *)(uPtr3 + 1) = globalData_00547294;
    iVal2 = AppContext_GetQvmOnly();
    if (iVal2 != 0) {
      iVal2 = Resource_Exists(local_100);
      if (iVal2 == 0) {
        return (char *)0x0;
      }
      local_11c = ((char * (*)())Script_Load)(local_100,0,0);
      if (local_11c == 0) {
        return (char *)0x0;
      }
      goto label_004b81e9;
    }
    iVal2 = Resource_Exists(local_100);
    if (iVal2 != 0) {
      Resource_GetTime(local_108,local_100);
      Resource_GetTime(local_110,arg1);
      iVal2 = Resource_CompareTime(local_108,local_110);
      if ((-1 < iVal2) && (local_11c = ((char * (*)())Script_Load)(local_100,0,0), local_11c != 0))
      goto label_004b81e9;
    }
  }
  iVal2 = Resource_Exists(arg1);
  if (iVal2 == 0) {
    return (char *)0x0;
  }
  local_118 = Resource_Load(arg1,&local_114);
  if (local_118 == 0) {
    return (char *)0x0;
  }
label_004b81e9:
  cPtr4 = (char *)Mem_Alloc(0x94,4);
  cPtr7 = cPtr4;
  for (iVal2 = 0x25; iVal2 != 0; iVal2 = iVal2 + -1) {
    cPtr7[0] = '\0';
    cPtr7[1] = '\0';
    cPtr7[2] = '\0';
    cPtr7[3] = '\0';
    cPtr7 = cPtr7 + 4;
  }
  Script_SetBreakEnabled(0);
  if (local_11c == 0) {
    *(int32_t *)(cPtr4 + 0x80) = local_118;
    uVal5 = 0xffffffff;
    *(uint32_t *)(cPtr4 + 0x84) = local_114;
    cPtr4[0x88] = '\0';
    cPtr4[0x89] = '\0';
    cPtr4[0x8a] = '\0';
    cPtr4[0x8b] = '\0';
    cPtr7 = arg1;
    do {
      cPtr8 = cPtr7;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr8 = cPtr7 + 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr8;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr7 = cPtr8 + -uVal5;
    cPtr8 = cPtr4;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr8 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr8 = cPtr8 + 1;
    }
    iVal2 = AppContext_GetCompileScripts();
    if (iVal2 == 0) {
      return cPtr4;
    }
    uVal5 = 0xffffffff;
    cPtr7 = arg1;
    do {
      cPtr8 = cPtr7;
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cPtr8 = cPtr7 + 1;
      cVal1 = *cPtr7;
      cPtr7 = cPtr8;
    } while (cVal1 != '\0');
    uVal5 = ~uVal5;
    cPtr7 = cPtr8 + -uVal5;
    cPtr8 = local_80;
    for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
      cPtr7 = cPtr7 + 4;
      cPtr8 = cPtr8 + 4;
    }
    for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
      *cPtr8 = *cPtr7;
      cPtr7 = cPtr7 + 1;
      cPtr8 = cPtr8 + 1;
    }
    uPtr3 = (uint32_t *)Path_GetExtension(0,0,local_80);
    *uPtr3 = globalData_00547288;
    *(uint8_t *)(uPtr3 + 1) = globalData_0054728c;
    QScript_Cleanup(local_100);
    QScript_Cleanup(local_80);
    iVal2 = QscGen_Compile(local_80,cPtr4);
    if (iVal2 != 0) {
      Script_Free(cPtr4);
      Script_Error(string_An_error_occured_when_compiling_f_00547240,arg1);
      return (char *)0x0;
    }
    iVal2 = QvmAsm_Assemble(local_100,local_80);
    if (iVal2 != 0) {
      Script_Error(string_An_error_occured_when_compiling_f_00547240,arg1);
      return cPtr4;
    }
    QScript_Cleanup(local_80);
    Script_Free(cPtr4);
    cPtr4 = (char *)Mem_Alloc(0x94,4);
    cPtr7 = cPtr4;
    for (iVal2 = 0x25; iVal2 != 0; iVal2 = iVal2 + -1) {
      cPtr7[0] = '\0';
      cPtr7[1] = '\0';
      cPtr7[2] = '\0';
      cPtr7[3] = '\0';
      cPtr7 = cPtr7 + 4;
    }
    local_11c = ((char * (*)())Script_Load)(local_100,0,0);
    if (local_11c == 0) {
      Script_Error(string_Failed_to_load_QVM_file_s_0054726c,local_100);
      Mem_Free(cPtr4);
      return (char *)0x0;
    }
  }
  cPtr4[0x90] = '\x01';
  *(int32_t *)(cPtr4 + 0x8c) = local_11c;
  uVal5 = 0xffffffff;
  cPtr7 = local_100;
  do {
    cPtr8 = cPtr7;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr8 = cPtr7 + 1;
    cVal1 = *cPtr7;
    cPtr7 = cPtr8;
  } while (cVal1 != '\0');
  uVal5 = ~uVal5;
  cPtr7 = cPtr8 + -uVal5;
  cPtr8 = cPtr4;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr8 = *(uint32_t *)cPtr7;
    cPtr7 = cPtr7 + 4;
    cPtr8 = cPtr8 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr8 = *cPtr7;
    cPtr7 = cPtr7 + 1;
    cPtr8 = cPtr8 + 1;
  }
  return cPtr4;
}
