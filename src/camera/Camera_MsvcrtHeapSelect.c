/*
 * Project I.G.I. (2000) - decompiled function 004A663F
 *
 * Name      : Camera_MsvcrtHeapSelect
 * Module    : camera
 * Signature : int32_t Camera_MsvcrtHeapSelect(void)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

int32_t Camera_MsvcrtHeapSelect(void)
{
  char cVal1;
  BOOL BVar2;
  DWORD DVar3;
  int32_t iVal4;
  char * cPtr5;
  uint8_t unaffBL;
  char local_1230 [4240];
  char local_1a0 [260];
  DWORD local_9c;
  uint32_t local_98;
  DWORD local_8c;
  CHAR aCStackY_18 [4];

  Unresolved_004A54A0();
  local_9c = 0x94;
  BVar2 = GetVersionExA((LPOSVERSIONINFOA)&local_9c);
  if (((BVar2 == 0) || (local_8c != 2)) || (local_98 < 5)) {
    aCStackY_18[0] = -0x67;
    aCStackY_18[1] = 'f';
    aCStackY_18[2] = 'J';
    aCStackY_18[3] = '\0';
    DVar3 = GetEnvironmentVariableA("__MSVCRT_HEAP_SELECT",local_1230,0x1090);
    if (DVar3 != 0) {
      cPtr5 = local_1230;
      while (local_1230[0] != '\0') {
        cVal1 = *cPtr5;
        if (('`' < cVal1) && (cVal1 < '{')) {
          *cPtr5 = cVal1 + -0x20;
        }
        cPtr5 = cPtr5 + 1;
        local_1230[0] = *cPtr5;
      }
      aCStackY_18[0] = -0x29;
      aCStackY_18[1] = 'f';
      aCStackY_18[2] = 'J';
      aCStackY_18[3] = '\0';
      iVal4 = Unresolved_004AAD10("__GLOBAL_HEAP_SELECTED",local_1230,0x16);
      if (iVal4 == 0) {
        cPtr5 = local_1230;
      }
      else {
        aCStackY_18[0] = -7;
        aCStackY_18[1] = 'f';
        aCStackY_18[2] = 'J';
        aCStackY_18[3] = '\0';
        GetModuleFileNameA((HMODULE)0x0,local_1a0,0x104);
        cPtr5 = local_1a0;
        while (local_1a0[0] != '\0') {
          cVal1 = *cPtr5;
          if (('`' < cVal1) && (cVal1 < '{')) {
            *cPtr5 = cVal1 + -0x20;
          }
          cPtr5 = cPtr5 + 1;
          local_1a0[0] = *cPtr5;
        }
        cPtr5 = (char *)Unresolved_004A5BB0();
      }
      if ((cPtr5 != (char *)0x0) && (iVal4 = Unresolved_004AA0A0(), iVal4 != 0)) {
        cPtr5 = (char *)(iVal4 + 1);
        cVal1 = *cPtr5;
        while (cVal1 != '\0') {
          if (*cPtr5 == ';') {
            *cPtr5 = '\0';
          }
          else {
            cPtr5 = cPtr5 + 1;
          }
          cVal1 = *cPtr5;
        }
        builtin_memcpy(aCStackY_18,"_gJ",4);
        iVal4 = Unresolved_004AAAE5();
        if (iVal4 == 2) {
          return 2;
        }
        if (iVal4 == 3) {
          return 3;
        }
        if (iVal4 == 1) {
          return 1;
        }
      }
    }
    Unresolved_004A6612();
    iVal4 = 3 - (uint32_t)(unaffBL < 6);
  }
  else {
    iVal4 = 1;
  }
  return iVal4;
}
