/*
 * Project I.G.I. (2000) - decompiled function 004B1020
 *
 * Name      : QFile_AliasResolve
 * Module    : misc
 * Signature : int32_t QFile_AliasResolve(char *arg1, char *arg2, int32_t arg3)
 * Evidence  : CFG gate FAIL, structural score 0.333, confidence 4/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t QFile_AliasResolve(char *arg1, char *arg2, int32_t arg3)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t uVal5;
  char * cPtr6;
  int32_t iVal7;
  char * cPtr8;
  char * cPtr9;
  int32_t local_4;

  iVal7 = 0;
  cPtr8 = &globalData_00942330;
label_004b1034:
  if (*(int32_t *)(cPtr8 + 0x90) != 0) {
    uVal4 = 0xffffffff;
    cPtr6 = cPtr8;
    do {
      if (uVal4 == 0) break;
      uVal4 = uVal4 - 1;
      cVal1 = *cPtr6;
      cPtr6 = cPtr6 + 1;
    } while (cVal1 != '\0');
    iVal2 = Unresolved_004AAD10(arg2,cPtr8,~uVal4 - 1);
    if (iVal2 == 0) {
      cPtr8 = &globalData_00942340 + iVal7 * 0x94;
      for (iVal2 = arg3; iVal2 != 0; iVal2 = iVal2 + -1) {
        iVal3 = Unresolved_004AA0A0(cPtr8,0x3b);
        if (iVal3 == 0) {
          Error_Show(string_Error_in_alias_path_s_00546f1c,&globalData_00942340 + iVal7 * 0x94);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        cPtr8 = (char *)(iVal3 + 1);
      }
      iVal7 = Unresolved_004AA0A0(cPtr8,0x3b);
      if (iVal7 == 0) {
        local_4 = 0;
      }
      else {
        local_4 = arg3 + 1;
      }
      cVal1 = *cPtr8;
      cPtr6 = arg1;
      while ((cVal1 != ';' && (cVal1 != '\0'))) {
        *cPtr6 = cVal1;
        cPtr9 = cPtr8 + 1;
        cPtr6 = cPtr6 + 1;
        cPtr8 = cPtr8 + 1;
        cVal1 = *cPtr9;
      }
      uVal5 = 0xffffffff;
      cPtr8 = arg2 + (~uVal4 - 1);
      do {
        cPtr9 = cPtr8;
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cPtr9 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr9;
      } while (cVal1 != '\0');
      uVal5 = ~uVal5;
      cPtr8 = cPtr9 + -uVal5;
      for (uVal4 = uVal5 >> 2; uVal4 != 0; uVal4 = uVal4 - 1) {
        *(uint32_t *)cPtr6 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr6 = cPtr6 + 4;
      }
      for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
        *cPtr6 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr6 = cPtr6 + 1;
      }
      uVal4 = 0xffffffff;
      do {
        cPtr8 = arg1;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr8 = arg1 + 1;
        cVal1 = *arg1;
        arg1 = cPtr8;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      cPtr8 = cPtr8 + -uVal4;
      cPtr6 = (char *)&globalData_00943a18;
      for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
        *(uint32_t *)cPtr6 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr6 = cPtr6 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr6 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr6 = cPtr6 + 1;
      }
      return local_4;
    }
  }
  cPtr8 = cPtr8 + 0x94;
  iVal7 = iVal7 + 1;
  if (0x9435af < (int32_t)cPtr8) goto code_r0x004b106e;
  goto label_004b1034;
code_r0x004b106e:
  uVal4 = 0xffffffff;
  cPtr8 = arg2;
  do {
    cPtr6 = cPtr8;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr6 = cPtr8 + 1;
    cVal1 = *cPtr8;
    cPtr8 = cPtr6;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr8 = cPtr6 + -uVal4;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)arg1 = *(uint32_t *)cPtr8;
    cPtr8 = cPtr8 + 4;
    arg1 = arg1 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *arg1 = *cPtr8;
    cPtr8 = cPtr8 + 1;
    arg1 = arg1 + 1;
  }
  uVal4 = 0xffffffff;
  do {
    cPtr8 = arg2;
    if (uVal4 == 0) break;
    uVal4 = uVal4 - 1;
    cPtr8 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr8;
  } while (cVal1 != '\0');
  uVal4 = ~uVal4;
  cPtr8 = cPtr8 + -uVal4;
  cPtr6 = (char *)&globalData_00943a18;
  for (uVal5 = uVal4 >> 2; uVal5 != 0; uVal5 = uVal5 - 1) {
    *(uint32_t *)cPtr6 = *(uint32_t *)cPtr8;
    cPtr8 = cPtr8 + 4;
    cPtr6 = cPtr6 + 4;
  }
  for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
    *cPtr6 = *cPtr8;
    cPtr8 = cPtr8 + 1;
    cPtr6 = cPtr6 + 1;
  }
  return 0;
}
