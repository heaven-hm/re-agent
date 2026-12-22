/*
 * Project I.G.I. (2000) - decompiled function 004B80B0
 *
 * Name      : Script_Load
 * Module    : script
 * Signature : Script * Script_Load(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.875, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

Script * Script_Load(const char * text)
{
  char * path = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  int32_t compileScripts;
  uint32_t * extension;
  char * alloc;
  uint32_t uintValue5;
  uint32_t uintValue6;
  char * charPtr7;
  char * charPtr8;
  int32_t localVar_11c;
  int32_t localVar_118;
  uint32_t localVar_114;
  uint8_t localVar_110 [8];
  uint8_t localVar_108 [8];
  char localVar_100 [128];
  char localVar_80 [128];

  localVar_118 = 0;
  localVar_11c = 0;
  compileScripts = AppContext_GetCompileScripts();
  if (compileScripts != 0) {
    uintValue5 = 0xffffffff;
    charPtr7 = path;
    do {
      alloc = charPtr7;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      alloc = charPtr7 + 1;
      charValue1 = *charPtr7;
      charPtr7 = alloc;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr7 = alloc + -uintValue5;
    alloc = localVar_100;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)alloc = *(uint32_t *)charPtr7;
      charPtr7 = charPtr7 + 4;
      alloc = alloc + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *alloc = *charPtr7;
      charPtr7 = charPtr7 + 1;
      alloc = alloc + 1;
    }
    extension = (uint32_t *)Path_GetExtension(0,0,localVar_100);
    *extension = globalData_00547290;
    *(uint8_t *)(extension + 1) = globalData_00547294;
    compileScripts = AppContext_GetQvmOnly();
    if (compileScripts != 0) {
      compileScripts = Resource_Exists((const char *)(uintptr_t)(localVar_100));
      if (compileScripts == 0) {
        return (Script *)((char *)0x0);
      }
      localVar_11c = ((char * (*)())Script_Load)(localVar_100,0,0);
      if (localVar_11c == 0) {
        return (Script *)((char *)0x0);
      }
      goto label_004b81e9;
    }
    compileScripts = Resource_Exists((const char *)(uintptr_t)(localVar_100));
    if (compileScripts != 0) {
      Resource_GetTime((int *)(uintptr_t)(localVar_108), (const char *)(uintptr_t)(localVar_100));
      Resource_GetTime((int *)(uintptr_t)(localVar_110), (const char *)(uintptr_t)(path));
      compileScripts = Resource_CompareTime((const int *)(uintptr_t)(localVar_108), (const int *)(uintptr_t)(localVar_110));
      if ((-1 < compileScripts) && (localVar_11c = ((char * (*)())Script_Load)(localVar_100,0,0), localVar_11c != 0))
      goto label_004b81e9;
    }
  }
  compileScripts = Resource_Exists((const char *)(uintptr_t)(path));
  if (compileScripts == 0) {
    return (Script *)((char *)0x0);
  }
  localVar_118 = Resource_Load(path,&localVar_114);
  if (localVar_118 == 0) {
    return (Script *)((char *)0x0);
  }
label_004b81e9:
  alloc = (char *)Mem_Alloc(0x94,4);
  charPtr7 = alloc;
  for (compileScripts = 0x25; compileScripts != 0; compileScripts = compileScripts + -1) {
    charPtr7[0] = '\0';
    charPtr7[1] = '\0';
    charPtr7[2] = '\0';
    charPtr7[3] = '\0';
    charPtr7 = charPtr7 + 4;
  }
  Script_SetBreakEnabled((int)(0));
  if (localVar_11c == 0) {
    *(int32_t *)(alloc + 0x80) = localVar_118;
    uintValue5 = 0xffffffff;
    *(uint32_t *)(alloc + 0x84) = localVar_114;
    alloc[0x88] = '\0';
    alloc[0x89] = '\0';
    alloc[0x8a] = '\0';
    alloc[0x8b] = '\0';
    charPtr7 = path;
    do {
      charPtr8 = charPtr7;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr8 = charPtr7 + 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr8;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr7 = charPtr8 + -uintValue5;
    charPtr8 = alloc;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr7;
      charPtr7 = charPtr7 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr8 = *charPtr7;
      charPtr7 = charPtr7 + 1;
      charPtr8 = charPtr8 + 1;
    }
    compileScripts = AppContext_GetCompileScripts();
    if (compileScripts == 0) {
      return (Script *)(alloc);
    }
    uintValue5 = 0xffffffff;
    charPtr7 = path;
    do {
      charPtr8 = charPtr7;
      if (uintValue5 == 0) break;
      uintValue5 = uintValue5 - 1;
      charPtr8 = charPtr7 + 1;
      charValue1 = *charPtr7;
      charPtr7 = charPtr8;
    } while (charValue1 != '\0');
    uintValue5 = ~uintValue5;
    charPtr7 = charPtr8 + -uintValue5;
    charPtr8 = localVar_80;
    for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *(uint32_t *)charPtr8 = *(uint32_t *)charPtr7;
      charPtr7 = charPtr7 + 4;
      charPtr8 = charPtr8 + 4;
    }
    for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *charPtr8 = *charPtr7;
      charPtr7 = charPtr7 + 1;
      charPtr8 = charPtr8 + 1;
    }
    extension = (uint32_t *)Path_GetExtension(0,0,localVar_80);
    *extension = globalData_00547288;
    *(uint8_t *)(extension + 1) = globalData_0054728c;
    File_Delete((const char *)(uintptr_t)(localVar_100));
    File_Delete((const char *)(uintptr_t)(localVar_80));
    compileScripts = QscGen_Compile((const char *)(uintptr_t)(localVar_80), (QscScript *)(uintptr_t)(alloc));
    if (compileScripts != 0) {
      Script_Free((Script *)(uintptr_t)(alloc));
      Script_Error(string_An_error_occured_when_compiling_f_00547240,path);
      return (Script *)((char *)0x0);
    }
    compileScripts = QvmAsm_Assemble((const char *)(uintptr_t)(localVar_100), (const char *)(uintptr_t)(localVar_80));
    if (compileScripts != 0) {
      Script_Error(string_An_error_occured_when_compiling_f_00547240,path);
      return (Script *)(alloc);
    }
    File_Delete((const char *)(uintptr_t)(localVar_80));
    Script_Free((Script *)(uintptr_t)(alloc));
    alloc = (char *)Mem_Alloc(0x94,4);
    charPtr7 = alloc;
    for (compileScripts = 0x25; compileScripts != 0; compileScripts = compileScripts + -1) {
      charPtr7[0] = '\0';
      charPtr7[1] = '\0';
      charPtr7[2] = '\0';
      charPtr7[3] = '\0';
      charPtr7 = charPtr7 + 4;
    }
    localVar_11c = ((char * (*)())Script_Load)(localVar_100,0,0);
    if (localVar_11c == 0) {
      Script_Error(string_Failed_to_load_QVM_file_s_0054726c,localVar_100);
      Mem_Free((void *)(uintptr_t)(alloc));
      return (Script *)((char *)0x0);
    }
  }
  alloc[0x90] = '\x01';
  *(int32_t *)(alloc + 0x8c) = localVar_11c;
  uintValue5 = 0xffffffff;
  charPtr7 = localVar_100;
  do {
    charPtr8 = charPtr7;
    if (uintValue5 == 0) break;
    uintValue5 = uintValue5 - 1;
    charPtr8 = charPtr7 + 1;
    charValue1 = *charPtr7;
    charPtr7 = charPtr8;
  } while (charValue1 != '\0');
  uintValue5 = ~uintValue5;
  charPtr7 = charPtr8 + -uintValue5;
  charPtr8 = alloc;
  for (uintValue6 = uintValue5 >> 2; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr7;
    charPtr7 = charPtr7 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue5 = uintValue5 & 3; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *charPtr8 = *charPtr7;
    charPtr7 = charPtr7 + 1;
    charPtr8 = charPtr8 + 1;
  }
  return (Script *)(alloc);

}
