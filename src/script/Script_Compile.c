/*
 * Project I.G.I. (2000) - decompiled function 004B8410
 *
 * Name      : Script_Compile
 * Module    : script
 * Signature : void Script_Compile(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

void Script_Compile(const char * text)
{
  char * path = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  int32_t intValue2;
  uint32_t uintValue3;
  char * alloc;
  uint32_t * extension;
  uint32_t uintValue6;
  uint32_t uintValue7;
  char * charPtr8;
  char * charPtr9;
  uint32_t localVar_104;
  char localVar_100 [128];
  char localVar_80 [128];

  intValue2 = Resource_Exists((const char *)(uintptr_t)(path));
  if (intValue2 != 0) {
    uintValue3 = Resource_Load(path,&localVar_104);
    alloc = (char *)Mem_Alloc(0x94,4);
    charPtr8 = alloc;
    for (intValue2 = 0x25; intValue2 != 0; intValue2 = intValue2 + -1) {
      charPtr8[0] = '\0';
      charPtr8[1] = '\0';
      charPtr8[2] = '\0';
      charPtr8[3] = '\0';
      charPtr8 = charPtr8 + 4;
    }
    *(uint32_t *)(alloc + 0x80) = uintValue3;
    *(uint32_t *)(alloc + 0x84) = localVar_104;
    uintValue6 = 0xffffffff;
    alloc[0x88] = '\0';
    alloc[0x89] = '\0';
    alloc[0x8a] = '\0';
    alloc[0x8b] = '\0';
    charPtr8 = path;
    do {
      charPtr9 = charPtr8;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr8 = charPtr9 + -uintValue6;
    charPtr9 = alloc;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr9 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr9 = charPtr9 + 1;
    }
    uintValue6 = 0xffffffff;
    charPtr8 = path;
    do {
      charPtr9 = charPtr8;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr8 = charPtr9 + -uintValue6;
    charPtr9 = localVar_80;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr9 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr9 = charPtr9 + 1;
    }
    extension = (uint32_t *)Path_GetExtension(0,0,localVar_80);
    *extension = globalData_00547290;
    *(uint8_t *)(extension + 1) = globalData_00547294;
    uintValue6 = 0xffffffff;
    charPtr8 = path;
    do {
      charPtr9 = charPtr8;
      if (uintValue6 == 0) break;
      uintValue6 = uintValue6 - 1;
      charPtr9 = charPtr8 + 1;
      charValue1 = *charPtr8;
      charPtr8 = charPtr9;
    } while (charValue1 != '\0');
    uintValue6 = ~uintValue6;
    charPtr8 = charPtr9 + -uintValue6;
    charPtr9 = localVar_100;
    for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
      *(uint32_t *)charPtr9 = *(uint32_t *)charPtr8;
      charPtr8 = charPtr8 + 4;
      charPtr9 = charPtr9 + 4;
    }
    for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
      *charPtr9 = *charPtr8;
      charPtr8 = charPtr8 + 1;
      charPtr9 = charPtr9 + 1;
    }
    extension = (uint32_t *)Path_GetExtension(0,0,localVar_100);
    *extension = globalData_00547288;
    *(uint8_t *)(extension + 1) = globalData_0054728c;
    File_Delete((const char *)(uintptr_t)(localVar_80));
    File_Delete((const char *)(uintptr_t)(localVar_100));
    intValue2 = QscGen_Compile((const char *)(uintptr_t)(localVar_100), (QscScript *)(uintptr_t)(alloc));
    if (intValue2 == 0) {
      intValue2 = QvmAsm_Assemble((const char *)(uintptr_t)(localVar_80), (const char *)(uintptr_t)(localVar_100));
      if (intValue2 == 0) {
        File_Delete((const char *)(uintptr_t)(localVar_100));
        Script_Free((Script *)(uintptr_t)(alloc));
        return;
      }
      Script_Error(string_An_error_occured_when_compiling_f_00547240,path);
      return;
    }
    Script_Free((Script *)(uintptr_t)(alloc));
    Script_Error(string_An_error_occured_when_compiling_f_00547240,path);
  }
  return;

}
