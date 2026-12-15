/*
 * Project I.G.I. (2000) - decompiled function 004EE6B0
 *
 * Name      : ScreenGrab_Save
 * Module    : render
 * Signature : void ScreenGrab_Save(char *parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_Save(char *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  char *codePointer7;
  uint8_t localValue_800 [1024];
  uint8_t localValue_400 [1024];

  characterValue1 = ScreenGrab_IsActive();
  if (characterValue1 != '\0') {
    if (globalData_00a70c5a != '\0') {
      globalData_00a70c5a = '\0';
    }
    if (globalData_0054dcbc == 100000) {
      globalData_00a70c64 = (globalData_00a70c64 / 100000) * 100000;
    }
    if (parameter1 == (char *)0x0) {
      parameter1 = string_LOCAL_grab_0054dccc;
    }
    else {
      unsignedValue6 = 0xffffffff;
      codePointer7 = parameter1;
      do {
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        characterValue1 = *codePointer7;
        codePointer7 = codePointer7 + 1;
      } while (characterValue1 != '\0');
      characterValue1 = parameter1[~unsignedValue6 - 1];
      if ((characterValue1 == '\\') || (characterValue1 == '/')) {
        parameter1[~unsignedValue6 - 1] = '\0';
      }
    }
    Game_DataSymbolLoad(localValue_800,&globalData_0053f730,parameter1);
    Game_DataSymbolLoad(localValue_400,string_s_empty_dat_0054dcfc,localValue_800);
    integerValue2 = QFile_ReadWrite(localValue_400,&globalData_00538354);
    if (integerValue2 == 0) {
      Warning_Show(string_s_DOESN_T_EXIST_0054dce8,localValue_800);
      return;
    }
    File_Close(integerValue2);
    do {
      Game_DataSymbolLoad(localValue_400,string_s_A_07d_tga_0054dcd8,localValue_800,globalData_00a70c64);
      integerValue2 = QFile_ReadWrite(localValue_400,&globalData_0053b604);
      if (integerValue2 == 0) {
        globalData_0054dcbc = 1;
      }
      else {
        File_Close(integerValue2);
      }
      globalData_00a70c64 = globalData_00a70c64 + globalData_0054dcbc;
    } while (integerValue2 != 0);
    characterValue1 = QHash_ValueGet();
    if (characterValue1 == '\0') {
      QHash_ValueSet();
    }
    integerValue2 = Display_GetActiveMode(4);
    integerValue3 = Display_GetActiveMode();
    integerValue2 = Mem_Alloc(*(int32_t *)(integerValue2 + 8) * *(int32_t *)(integerValue3 + 4) * 3);
    if (characterValue1 == '\0') {
      Mem_ClearMode();
    }
    if (integerValue2 != 0) {
      integerValue3 = QFile_ReadWrite(localValue_400,&globalData_00538354);
      if (integerValue3 != 0) {
        Display_Snapshot(integerValue2);
        integerValue4 = Display_GetActiveMode();
        integerValue4 = Display_GetActiveMode(*(uint32_t *)(integerValue4 + 8));
        Tga_WriteHeader(integerValue3,&globalData_00a70c48,*(uint32_t *)(integerValue4 + 4));
        integerValue4 = Display_GetActiveMode();
        integerValue5 = Display_GetActiveMode();
        File_Write(integerValue3,integerValue2,*(int32_t *)(integerValue4 + 8) * *(int32_t *)(integerValue5 + 4) * 3);
        File_Flush(integerValue3);
        File_Close(integerValue3);
      }
      Mem_Free(integerValue2);
    }
  }
  return;
}
