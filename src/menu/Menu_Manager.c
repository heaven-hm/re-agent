/*
 * Project I.G.I. (2000) - decompiled function 00418B00
 *
 * Name      : Menu_Manager
 * Module    : menu
 * Signature : int32_t Menu_Manager(uint32_t parameter1,char *parameter2,char parameter3,char parameter4,uint8_t parameter5)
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

int32_t Menu_Manager(uint32_t parameter1,char *parameter2,char parameter3,char parameter4,uint8_t parameter5)
{
  char characterValue1;
  int32_t integerValue2;
  char *codePointer3;
  char *codePointer4;
  uint32_t unsignedValue5;
  int32_t integerValue6;
  int32_t integerValue7;
  uint32_t unsignedValue8;
  uint32_t unsignedValue9;
  uint32_t *unsignedPointer10;
  char *codePointer11;
  uint8_t localValue_11d;
  uint32_t localValue_11c [5];
  uint8_t localValue_108;
  uint8_t localValue_106;
  uint32_t localValue_104;
  char localValue_100 [128];
  char localValue_80 [128];

  if (parameter3 != '\0') {
    integerValue2 = Config_GetActivePlayerProfileRecord();
    unsignedPointer10 = localValue_11c;
    for (integerValue7 = 0x47; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
      *unsignedPointer10 = 0;
      unsignedPointer10 = unsignedPointer10 + 1;
    }
    localValue_104 = Direct3D_GetRenderMode();
    localValue_106 = 1;
    localValue_11c[1] = 0x280;
    localValue_11c[2] = 0x1e0;
    localValue_11c[4] = 0x10;
    localValue_11c[3] = 1;
    localValue_104 = Direct3D_GetRenderMode();
    codePointer3 = (char *)(integerValue2 + 0x11f);
    localValue_106 = 1;
    localValue_108 = 1;
    if (codePointer3 == (char *)0x0) {
      codePointer3 = &globalData_00567c74;
    }
    unsignedValue8 = 0xffffffff;
    do {
      codePointer11 = codePointer3;
      if (unsignedValue8 == 0) break;
      unsignedValue8 = unsignedValue8 - 1;
      codePointer11 = codePointer3 + 1;
      characterValue1 = *codePointer3;
      codePointer3 = codePointer11;
    } while (characterValue1 != '\0');
    unsignedValue8 = ~unsignedValue8;
    codePointer3 = codePointer11 + -unsignedValue8;
    codePointer11 = localValue_80;
    for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer3;
      codePointer3 = codePointer3 + 4;
      codePointer11 = codePointer11 + 4;
    }
    codePointer4 = (char *)(integerValue2 + 0x1f);
    for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
      *codePointer11 = *codePointer3;
      codePointer3 = codePointer3 + 1;
      codePointer11 = codePointer11 + 1;
    }
    if (codePointer4 == (char *)0x0) {
      codePointer4 = &globalData_00567c74;
    }
    unsignedValue8 = 0xffffffff;
    do {
      codePointer3 = codePointer4;
      if (unsignedValue8 == 0) break;
      unsignedValue8 = unsignedValue8 - 1;
      codePointer3 = codePointer4 + 1;
      characterValue1 = *codePointer4;
      codePointer4 = codePointer3;
    } while (characterValue1 != '\0');
    unsignedValue8 = ~unsignedValue8;
    codePointer3 = codePointer3 + -unsignedValue8;
    codePointer11 = localValue_100;
    for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer3;
      codePointer3 = codePointer3 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
      *codePointer11 = *codePointer3;
      codePointer3 = codePointer3 + 1;
      codePointer11 = codePointer11 + 1;
    }
    Screen_Process(localValue_11c,0);
    Display_SetMode(localValue_11c);
  }
  integerValue2 = Qvm_Load(parameter2);
  if (integerValue2 == 0) {
    Error_Show(string_Failed_to_load_menumanager_s_00539a7c,parameter2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Script_Init(parameter2,1,0,0);
  Script_SetSymbolContext(string_Task_New_00539abc,parameter1);
  Qvm_Execute(integerValue2);
  Qvm_Cleanup(integerValue2);
  unsignedValue5 = MenuManager_GetType();
  integerValue2 = Task_FindChild(parameter1,unsignedValue5);
  unsignedValue8 = 0xffffffff;
  do {
    codePointer3 = parameter2;
    if (unsignedValue8 == 0) break;
    unsignedValue8 = unsignedValue8 - 1;
    codePointer3 = parameter2 + 1;
    characterValue1 = *parameter2;
    parameter2 = codePointer3;
  } while (characterValue1 != '\0');
  unsignedValue8 = ~unsignedValue8;
  codePointer3 = codePointer3 + -unsignedValue8;
  codePointer11 = (char *)(integerValue2 + 0x26c5);
  for (unsignedValue9 = unsignedValue8 >> 2; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
    *(uint32_t *)codePointer11 = *(uint32_t *)codePointer3;
    codePointer3 = codePointer3 + 4;
    codePointer11 = codePointer11 + 4;
  }
  for (unsignedValue8 = unsignedValue8 & 3; unsignedValue8 != 0; unsignedValue8 = unsignedValue8 - 1) {
    *codePointer11 = *codePointer3;
    codePointer3 = codePointer3 + 1;
    codePointer11 = codePointer11 + 1;
  }
  localValue_11d = 1;
  unsignedValue5 = Param_GetChangedEvent(&localValue_11d);
  Task_Broadcast(parameter1,unsignedValue5);
  localValue_11d = 0;
  *(uint32_t *)(integerValue2 + 0x28) = (-(uint32_t)(parameter4 != '\0') & 0xfffffff7) + 9;
  if (globalData_00539828 == 0) {
    *(uint32_t *)(integerValue2 + 0x20) = 900;
  }
  globalData_00539828 = 0;
  if (parameter3 == '\0') {
    *(uint32_t *)(integerValue2 + 0x26b8) = 0xffffffff;
    *(uint8_t *)(integerValue2 + 0x282c) = 0;
  }
  else {
    unsignedValue5 = BackgroundFX_New(integerValue2);
    *(uint32_t *)(integerValue2 + 0x27e0) = unsignedValue5;
    unsignedValue5 = Frames_Get();
    *(uint32_t *)(integerValue2 + 0x26b8) = unsignedValue5;
    Frames_Set(0x3c);
    *(uint8_t *)(integerValue2 + 0x282c) = 1;
  }
  *(uint32_t *)(integerValue2 + 0x2838) = 0;
  *(uint8_t *)(integerValue2 + 0x26c3) = parameter5;
  integerValue7 = File_Open(string_ymbe_afp_00536328,&globalData_00536298);
  if (integerValue7 != 0) {
    Unresolved_004A52A4(integerValue7,0,0);
    integerValue6 = Unresolved_004A528A(integerValue7);
    Unresolved_004A5234(integerValue7);
    if (integerValue6 == 0x40) {
      return integerValue2;
    }
  }
  Error_Show(string_EXCEPTION_FAULT_0x000004_00539aa0);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
