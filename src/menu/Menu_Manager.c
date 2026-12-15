/*
 * Project I.G.I. (2000) - decompiled function 00418B00
 *
 * Name      : Menu_Manager
 * Module    : menu
 * Signature : int32_t Menu_Manager(uint32_t arg1, char *arg2, int32_t arg3, int32_t arg4, uint32_t arg5)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t Menu_Manager(uint32_t arg1, char *arg2, int32_t arg3, int32_t arg4, uint32_t arg5)
{
  char cVal1;
  int32_t iVal2;
  char * cPtr3;
  char * cPtr4;
  uint32_t uVal5;
  int32_t iVal6;
  int32_t iVal7;
  uint32_t uVal8;
  uint32_t uVal9;
  uint32_t * uPtr10;
  char * cPtr11;
  uint8_t local_11d;
  uint32_t local_11c [5];
  uint8_t local_108;
  uint8_t local_106;
  uint32_t local_104;
  char local_100 [128];
  char local_80 [128];

  if (arg3 != '\0') {
    iVal2 = Profile_GetActive();
    uPtr10 = local_11c;
    for (iVal7 = 0x47; iVal7 != 0; iVal7 = iVal7 + -1) {
      *uPtr10 = 0;
      uPtr10 = uPtr10 + 1;
    }
    local_104 = Direct3D_GetRenderMode();
    local_106 = 1;
    local_11c[1] = 0x280;
    local_11c[2] = 0x1e0;
    local_11c[4] = 0x10;
    local_11c[3] = 1;
    local_104 = Direct3D_GetRenderMode();
    cPtr3 = (char *)(iVal2 + 0x11f);
    local_106 = 1;
    local_108 = 1;
    if (cPtr3 == (char *)0x0) {
      cPtr3 = &globalData_00567c74;
    }
    uVal8 = 0xffffffff;
    do {
      cPtr11 = cPtr3;
      if (uVal8 == 0) break;
      uVal8 = uVal8 - 1;
      cPtr11 = cPtr3 + 1;
      cVal1 = *cPtr3;
      cPtr3 = cPtr11;
    } while (cVal1 != '\0');
    uVal8 = ~uVal8;
    cPtr3 = cPtr11 + -uVal8;
    cPtr11 = local_80;
    for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr3;
      cPtr3 = cPtr3 + 4;
      cPtr11 = cPtr11 + 4;
    }
    cPtr4 = (char *)(iVal2 + 0x1f);
    for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
      *cPtr11 = *cPtr3;
      cPtr3 = cPtr3 + 1;
      cPtr11 = cPtr11 + 1;
    }
    if (cPtr4 == (char *)0x0) {
      cPtr4 = &globalData_00567c74;
    }
    uVal8 = 0xffffffff;
    do {
      cPtr3 = cPtr4;
      if (uVal8 == 0) break;
      uVal8 = uVal8 - 1;
      cPtr3 = cPtr4 + 1;
      cVal1 = *cPtr4;
      cPtr4 = cPtr3;
    } while (cVal1 != '\0');
    uVal8 = ~uVal8;
    cPtr3 = cPtr3 + -uVal8;
    cPtr11 = local_100;
    for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr3;
      cPtr3 = cPtr3 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
      *cPtr11 = *cPtr3;
      cPtr3 = cPtr3 + 1;
      cPtr11 = cPtr11 + 1;
    }
    Screen_RequestMode(local_11c,0);
    Display_SetMode(local_11c);
  }
  iVal2 = Script_Load(arg2);
  if (iVal2 == 0) {
    Error_Show(string_Failed_to_load_menumanager_s_00539a7c,arg2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ScriptInit(arg2,1,0,0);
  Script_SetSymbolContext(string_Task_New_00539abc,arg1);
  Script_Run(iVal2);
  Script_Free(iVal2);
  uVal5 = MenuManager_GetType();
  iVal2 = Task_FindChild(arg1,uVal5);
  uVal8 = 0xffffffff;
  do {
    cPtr3 = arg2;
    if (uVal8 == 0) break;
    uVal8 = uVal8 - 1;
    cPtr3 = arg2 + 1;
    cVal1 = *arg2;
    arg2 = cPtr3;
  } while (cVal1 != '\0');
  uVal8 = ~uVal8;
  cPtr3 = cPtr3 + -uVal8;
  cPtr11 = (char *)(iVal2 + 0x26c5);
  for (uVal9 = uVal8 >> 2; uVal9 != 0; uVal9 = uVal9 - 1) {
    *(uint32_t *)cPtr11 = *(uint32_t *)cPtr3;
    cPtr3 = cPtr3 + 4;
    cPtr11 = cPtr11 + 4;
  }
  for (uVal8 = uVal8 & 3; uVal8 != 0; uVal8 = uVal8 - 1) {
    *cPtr11 = *cPtr3;
    cPtr3 = cPtr3 + 1;
    cPtr11 = cPtr11 + 1;
  }
  local_11d = 1;
  uVal5 = Param_GetChangedEvent(&local_11d);
  Task_Broadcast(arg1,uVal5);
  local_11d = 0;
  *(uint32_t *)(iVal2 + 0x28) = (-(uint32_t)(arg4 != '\0') & 0xfffffff7) + 9;
  if (globalData_00539828 == 0) {
    *(uint32_t *)(iVal2 + 0x20) = 900;
  }
  globalData_00539828 = 0;
  if (arg3 == '\0') {
    *(uint32_t *)(iVal2 + 0x26b8) = 0xffffffff;
    *(uint8_t *)(iVal2 + 0x282c) = 0;
  }
  else {
    uVal5 = BackgroundFX_New(iVal2);
    *(uint32_t *)(uintptr_t)(int64_t)((iVal2 + 0x27e0)) = uVal5;
    uVal5 = Flow_GetFps();
    *(uint32_t *)(iVal2 + 0x26b8) = uVal5;
    FramesSet(0x3c);
    *(uint8_t *)(iVal2 + 0x282c) = 1;
  }
  *(uint32_t *)(iVal2 + 0x2838) = 0;
  *(uint8_t *)(iVal2 + 0x26c3) = arg5;
  iVal7 = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
  if (iVal7 != 0) {
    Unresolved_004A52A4(iVal7,0,0);
    iVal6 = Unresolved_004A528A(iVal7);
    Unresolved_004A5234(iVal7);
    if (iVal6 == 0x40) {
      return iVal2;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000004_00539aa0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
