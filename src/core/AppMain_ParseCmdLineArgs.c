/*
 * Project I.G.I. (2000) - decompiled function 0048F360
 *
 * Name      : AppMain_ParseCmdLineArgs
 * Module    : core
 * Signature : uint32_t AppMain_ParseCmdLineArgs(char *arg1, CodePointer *arg2)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t AppMain_ParseCmdLineArgs(char *arg1, CodePointer *arg2)
{
  bool bVal1;
  char cVal2;
  char * cPtr3;
  char cVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  char * cPtr7;
  int32_t iVal8;
  char * cPtr9;
  char local_200 [512];

  cPtr3 = (char *)AppContext_GetCmdLine();
  uVal5 = 0xffffffff;
  do {
    cPtr7 = cPtr3;
    if (uVal5 == 0) break;
    uVal5 = uVal5 - 1;
    cPtr7 = cPtr3 + 1;
    cVal2 = *cPtr3;
    cPtr3 = cPtr7;
  } while (cVal2 != '\0');
  uVal5 = ~uVal5;
  cPtr3 = cPtr7 + -uVal5;
  cPtr7 = local_200;
  for (uVal6 = uVal5 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
    *(uint32_t *)cPtr7 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr7 = cPtr7 + 4;
  }
  for (uVal5 = uVal5 & 3; uVal5 != 0; uVal5 = uVal5 - 1) {
    *cPtr7 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr7 = cPtr7 + 1;
  }
  cPtr3 = (char *)Unresolved_004A5A0C(local_200,&globalData_00541d6c);
  do {
    if (cPtr3 == (char *)0x0) {
      return;
    }
    uVal5 = 0xffffffff;
    cPtr7 = cPtr3;
    do {
      if (uVal5 == 0) break;
      uVal5 = uVal5 - 1;
      cVal2 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal2 != '\0');
    uVal6 = 0xffffffff;
    cPtr7 = arg1;
    do {
      if (uVal6 == 0) break;
      uVal6 = uVal6 - 1;
      cVal2 = *cPtr7;
      cPtr7 = cPtr7 + 1;
    } while (cVal2 != '\0');
    if (~uVal6 - 1 <= ~uVal5 - 1) {
      uVal5 = 0xffffffff;
      iVal8 = 0;
      bVal1 = true;
      cPtr7 = arg1;
      do {
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cVal2 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal2 != '\0');
      if (0 < (int32_t)(~uVal5 - 1)) {
        cPtr7 = arg1;
        do {
          if (!bVal1) goto label_0048f458;
          cVal2 = cPtr7[(int32_t)cPtr3 - (int32_t)arg1];
          cVal4 = *cPtr7;
          if (('`' < cVal2) && (cVal2 < '{')) {
            cVal2 = cVal2 + -0x20;
          }
          if (('`' < cVal4) && (cVal4 < '{')) {
            cVal4 = cVal4 + -0x20;
          }
          if (cVal2 != cVal4) {
            bVal1 = false;
          }
          iVal8 = iVal8 + 1;
          uVal5 = 0xffffffff;
          cPtr7 = cPtr7 + 1;
          cPtr9 = arg1;
          do {
            if (uVal5 == 0) break;
            uVal5 = uVal5 - 1;
            cVal2 = *cPtr9;
            cPtr9 = cPtr9 + 1;
          } while (cVal2 != '\0');
        } while (iVal8 < (int32_t)(~uVal5 - 1));
        if (!bVal1) goto label_0048f458;
      }
      uVal5 = 0xffffffff;
      cPtr7 = arg1;
      do {
        if (uVal5 == 0) break;
        uVal5 = uVal5 - 1;
        cVal2 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal2 != '\0');
      (*arg2)(cPtr3 + (~uVal5 - 1));
    }
label_0048f458:
    cPtr3 = (char *)Unresolved_004A5A0C(0,&globalData_00541d6c);
  } while( true );
}
