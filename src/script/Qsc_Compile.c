/*
 * Project I.G.I. (2000) - decompiled function 004B8410
 *
 * Name      : Qsc_Compile
 * Module    : script
 * Signature : uint32_t Qsc_Compile(char *arg1)
 * Evidence  : CFG gate PASS, structural score 0.778, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

uint32_t Qsc_Compile(char *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t uVal3;
  char * cPtr4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  char * cPtr8;
  char * cPtr9;
  uint32_t local_104;
  char local_100 [128];
  char local_80 [128];

  iVal2 = Resource_Exists(arg1);
  if (iVal2 != 0) {
    uVal3 = Resource_Load(arg1,&local_104);
    cPtr4 = (char *)Mem_Alloc(0x94,4);
    cPtr8 = cPtr4;
    for (iVal2 = 0x25; iVal2 != 0; iVal2 = iVal2 + -1) {
      cPtr8[0] = '\0';
      cPtr8[1] = '\0';
      cPtr8[2] = '\0';
      cPtr8[3] = '\0';
      cPtr8 = cPtr8 + 4;
    }
    *(uint32_t *)(cPtr4 + 0x80) = uVal3;
    *(uint32_t *)(cPtr4 + 0x84) = local_104;
    uVal6 = 0xffffffff;
    cPtr4[0x88] = '\0';
    cPtr4[0x89] = '\0';
    cPtr4[0x8a] = '\0';
    cPtr4[0x8b] = '\0';
    cPtr8 = arg1;
    do {
      cPtr9 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr9 + -uVal6;
    cPtr9 = cPtr4;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr9 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr9 = cPtr9 + 1;
    }
    uVal6 = 0xffffffff;
    cPtr8 = arg1;
    do {
      cPtr9 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr9 + -uVal6;
    cPtr9 = local_80;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr9 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr9 = cPtr9 + 1;
    }
    uPtr5 = (uint32_t *)Path_GetExtension(0,0,local_80);
    *uPtr5 = globalData_00547290;
    *(uint8_t *)(uPtr5 + 1) = globalData_00547294;
    uVal6 = 0xffffffff;
    cPtr8 = arg1;
    do {
      cPtr9 = cPtr8;
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cPtr9 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr9;
    } while (cVal1 != '\0');
    uVal6 = ~uVal6;
    cPtr8 = cPtr9 + -uVal6;
    cPtr9 = local_100;
    for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
      *(uint32_t *)cPtr9 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr9 = cPtr9 + 4;
    }
    for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
      *cPtr9 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr9 = cPtr9 + 1;
    }
    uPtr5 = (uint32_t *)Path_GetExtension(0,0,local_100);
    *uPtr5 = globalData_00547288;
    *(uint8_t *)(uPtr5 + 1) = globalData_0054728c;
    QScript_Cleanup(local_80);
    QScript_Cleanup(local_100);
    iVal2 = QscGen_Compile(local_100,cPtr4);
    if (iVal2 == 0) {
      iVal2 = QvmAsm_Assemble(local_80,local_100);
      if (iVal2 == 0) {
        QScript_Cleanup(local_100);
        Script_Free(cPtr4);
        return;
      }
      Script_Error(string_An_error_occured_when_compiling_f_00547240,arg1);
      return;
    }
    Script_Free(cPtr4);
    Script_Error(string_An_error_occured_when_compiling_f_00547240,arg1);
  }
  return;
}
