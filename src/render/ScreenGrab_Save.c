/*
 * Project I.G.I. (2000) - decompiled function 004EE6B0
 *
 * Name      : ScreenGrab_Save
 * Module    : render
 * Signature : uint32_t ScreenGrab_Save(char *arg1)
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

uint32_t ScreenGrab_Save(char *arg1)
{
  char cVal1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t uVal6;
  char * cPtr7;
  uint8_t local_800 [1024];
  uint8_t local_400 [1024];

  cVal1 = ScreenGrab_IsActive();
  if (cVal1 != '\0') {
    if (globalData_00a70c5a != '\0') {
      globalData_00a70c5a = '\0';
    }
    if (globalData_0054dcbc == 100000) {
      globalData_00a70c64 = (globalData_00a70c64 / 100000) * 100000;
    }
    if (arg1 == (char *)0x0) {
      arg1 = string_LOCAL_grab_0054dccc;
    }
    else {
      uVal6 = 0xffffffff;
      cPtr7 = arg1;
      do {
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cVal1 = *cPtr7;
        cPtr7 = cPtr7 + 1;
      } while (cVal1 != '\0');
      cVal1 = arg1[~uVal6 - 1];
      if ((cVal1 == '\\') || (cVal1 == '/')) {
        arg1[~uVal6 - 1] = '\0';
      }
    }
    Game_DataSymbolLoad(local_800,&globalData_0053f730,arg1);
    Game_DataSymbolLoad(local_400,string_s_empty_dat_0054dcfc,local_800);
    iVal2 = QFile_ReadWrite(local_400,&globalData_00538354);
    if (iVal2 == 0) {
      Warning_Show(string_s_DOESN_T_EXIST_0054dce8,local_800);
      return;
    }
    File_Close(iVal2);
    do {
      Game_DataSymbolLoad(local_400,string_s_A_07d_tga_0054dcd8,local_800,globalData_00a70c64);
      iVal2 = QFile_ReadWrite(local_400,&globalData_0053b604);
      if (iVal2 == 0) {
        globalData_0054dcbc = 1;
      }
      else {
        File_Close(iVal2);
      }
      globalData_00a70c64 = globalData_00a70c64 + globalData_0054dcbc;
    } while (iVal2 != 0);
    cVal1 = Mem_GetMode();
    if (cVal1 == '\0') {
      Mem_SetDefaultMode();
    }
    iVal2 = Display_GetMode(4);
    iVal3 = Display_GetMode();
    iVal2 = Mem_Alloc(*(int32_t *)(iVal2 + 8) * *(int32_t *)(iVal3 + 4) * 3);
    if (cVal1 == '\0') {
      Mem_ClearMode();
    }
    if (iVal2 != 0) {
      iVal3 = QFile_ReadWrite(local_400,&globalData_00538354);
      if (iVal3 != 0) {
        Display_Snapshot(iVal2);
        iVal4 = Display_GetMode();
        iVal4 = Display_GetMode(*(uint32_t *)(iVal4 + 8));
        Tga_WriteHeader(iVal3,&globalData_00a70c48,*(uint32_t *)(iVal4 + 4));
        iVal4 = Display_GetMode();
        iVal5 = Display_GetMode();
        File_Write(iVal3,iVal2,*(int32_t *)(iVal4 + 8) * *(int32_t *)(iVal5 + 4) * 3);
        File_Flush(iVal3);
        File_Close(iVal3);
      }
      Mem_Free(iVal2);
    }
  }
  return;
}
