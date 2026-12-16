/*
 * Project I.G.I. (2000) - decompiled function 00418B00
 *
 * Name      : MenuManager_New
 * Module    : menu
 * Signature : int32_t MenuManager_New(uint32_t parent, char * script, int32_t ownsDisplay, int32_t start, uint32_t idleTimeout)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t MenuManager_New(uint32_t parent, char * script, int32_t ownsDisplay, int32_t start, uint32_t idleTimeout)
{
  char charValue1;
  int32_t active;
  char * charPtr3;
  char * charPtr4;
  uint32_t type;
  int32_t intValue6;
  int32_t open;
  uint32_t uintValue8;
  uint32_t uintValue9;
  uint32_t * uintPtr10;
  char * charPtr11;
  uint8_t localVar_11d;
  uint32_t localVar_11c [5];
  uint8_t localVar_108;
  uint8_t localVar_106;
  uint32_t renderMode;
  char localVar_100 [128];
  char localVar_80 [128];

  if (ownsDisplay != '\0') {
    active = Profile_GetActive();
    uintPtr10 = localVar_11c;
    for (open = 0x47; open != 0; open = open + -1) {
      *uintPtr10 = 0;
      uintPtr10 = uintPtr10 + 1;
    }
    renderMode = Direct3D_GetRenderMode();
    localVar_106 = 1;
    localVar_11c[1] = 0x280;
    localVar_11c[2] = 0x1e0;
    localVar_11c[4] = 0x10;
    localVar_11c[3] = 1;
    renderMode = Direct3D_GetRenderMode();
    charPtr3 = (char *)(active + 0x11f);
    localVar_106 = 1;
    localVar_108 = 1;
    if (charPtr3 == (char *)0x0) {
      charPtr3 = &globalData_00567c74;
    }
    uintValue8 = 0xffffffff;
    do {
      charPtr11 = charPtr3;
      if (uintValue8 == 0) break;
      uintValue8 = uintValue8 - 1;
      charPtr11 = charPtr3 + 1;
      charValue1 = *charPtr3;
      charPtr3 = charPtr11;
    } while (charValue1 != '\0');
    uintValue8 = ~uintValue8;
    charPtr3 = charPtr11 + -uintValue8;
    charPtr11 = localVar_80;
    for (uintValue9 = uintValue8 >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr3;
      charPtr3 = charPtr3 + 4;
      charPtr11 = charPtr11 + 4;
    }
    charPtr4 = (char *)(active + 0x1f);
    for (uintValue8 = uintValue8 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
      *charPtr11 = *charPtr3;
      charPtr3 = charPtr3 + 1;
      charPtr11 = charPtr11 + 1;
    }
    if (charPtr4 == (char *)0x0) {
      charPtr4 = &globalData_00567c74;
    }
    uintValue8 = 0xffffffff;
    do {
      charPtr3 = charPtr4;
      if (uintValue8 == 0) break;
      uintValue8 = uintValue8 - 1;
      charPtr3 = charPtr4 + 1;
      charValue1 = *charPtr4;
      charPtr4 = charPtr3;
    } while (charValue1 != '\0');
    uintValue8 = ~uintValue8;
    charPtr3 = charPtr3 + -uintValue8;
    charPtr11 = localVar_100;
    for (uintValue9 = uintValue8 >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
      *(uint32_t *)charPtr11 = *(uint32_t *)charPtr3;
      charPtr3 = charPtr3 + 4;
      charPtr11 = charPtr11 + 4;
    }
    for (uintValue8 = uintValue8 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
      *charPtr11 = *charPtr3;
      charPtr3 = charPtr3 + 1;
      charPtr11 = charPtr11 + 1;
    }
    Screen_RequestMode(localVar_11c,0);
    Display_SetMode((DisplayMode *)(uintptr_t)(localVar_11c));
  }
  active = Script_Load((const char *)(uintptr_t)(script));
  if (active == 0) {
    Error_Show((const char *)(uintptr_t)(string_Failed_to_load_menumanager_s_00539a7c), script);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ScriptInit(script,1,0,0);
  Script_SetSymbolContext((const char *)(uintptr_t)(string_Task_New_00539abc), (void *)(uintptr_t)(parent));
  Script_Run((Script *)(uintptr_t)(active));
  Script_Free((Script *)(uintptr_t)(active));
  type = MenuManager_GetType();
  active = Task_FindChild((Task *)(uintptr_t)(parent), (uint16_t)(type));
  uintValue8 = 0xffffffff;
  do {
    charPtr3 = script;
    if (uintValue8 == 0) break;
    uintValue8 = uintValue8 - 1;
    charPtr3 = script + 1;
    charValue1 = *script;
    script = charPtr3;
  } while (charValue1 != '\0');
  uintValue8 = ~uintValue8;
  charPtr3 = charPtr3 + -uintValue8;
  charPtr11 = (char *)(active + 0x26c5);
  for (uintValue9 = uintValue8 >> 2; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
    *(uint32_t *)charPtr11 = *(uint32_t *)charPtr3;
    charPtr3 = charPtr3 + 4;
    charPtr11 = charPtr11 + 4;
  }
  for (uintValue8 = uintValue8 & 3; uintValue8 != 0; uintValue8 = uintValue8 - 1) {
    *charPtr11 = *charPtr3;
    charPtr3 = charPtr3 + 1;
    charPtr11 = charPtr11 + 1;
  }
  localVar_11d = 1;
  type = Param_GetChangedEvent(&localVar_11d);
  Task_Broadcast((Task *)(uintptr_t)((Task *)(parent)), (uint8_t)((uint8_t)(type)), (void *)(uintptr_t)((void *)0));
  localVar_11d = 0;
  *(uint32_t *)(active + 0x28) = (-(uint32_t)(start != '\0') & 0xfffffff7) + 9;
  if (globalData_00539828 == 0) {
    *(uint32_t *)(active + 0x20) = 900;
  }
  globalData_00539828 = 0;
  if (ownsDisplay == '\0') {
    *(uint32_t *)(active + 0x26b8) = 0xffffffff;
    *(uint8_t *)(active + 0x282c) = 0;
  }
  else {
    type = BackgroundFX_New((Task *)(uintptr_t)(active));
    *(uint32_t *)(uintptr_t)(int64_t)((active + 0x27e0)) = type;
    type = Flow_GetFps();
    *(uint32_t *)(active + 0x26b8) = type;
    FramesSet((int)(0x3c));
    *(uint8_t *)(active + 0x282c) = 1;
  }
  *(uint32_t *)(active + 0x2838) = 0;
  *(uint8_t *)(active + 0x26c3) = idleTimeout;
  open = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
  if (open != 0) {
    Crt_FileSeek(open,0,0);
    intValue6 = Crt_FileGetChar(open);
    Crt_FileClose(open);
    if (intValue6 == 0x40) {
      return active;
    }
  }
  Error_Show((const char *)(uintptr_t)(string_EXCEPTION_FAULT_0x000004_00539aa0));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
