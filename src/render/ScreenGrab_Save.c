/*
 * Project I.G.I. (2000) - decompiled function 004EE6B0
 *
 * Name      : ScreenGrab_Save
 * Module    : render
 * Signature : uint32_t ScreenGrab_Save(char * direction)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

uint32_t ScreenGrab_Save(char * direction)
{
  char active;
  int32_t open_004B1510;
  int32_t mode;
  int32_t mode2;
  int32_t mode3;
  uint32_t uintValue6;
  char * charPtr7;
  uint8_t localVar_800 [1024];
  uint8_t localVar_400 [1024];

  active = ScreenGrab_IsActive();
  if (active != '\0') {
    if (globalData_00a70c5a != '\0') {
      globalData_00a70c5a = '\0';
    }
    if (globalData_0054dcbc == 100000) {
      globalData_00a70c64 = (globalData_00a70c64 / 100000) * 100000;
    }
    if (direction == (char *)0x0) {
      direction = string_LOCAL_grab_0054dccc;
    }
    else {
      uintValue6 = 0xffffffff;
      charPtr7 = direction;
      do {
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        active = *charPtr7;
        charPtr7 = charPtr7 + 1;
      } while (active != '\0');
      active = direction[~uintValue6 - 1];
      if ((active == '\\') || (active == '/')) {
        direction[~uintValue6 - 1] = '\0';
      }
    }
    Game_DataSymbolLoad(localVar_800,&globalData_0053f730,direction);
    Game_DataSymbolLoad(localVar_400,string_s_empty_dat_0054dcfc,localVar_800);
    open_004B1510 = File_Open_004B1510(localVar_400,&globalData_00538354);
    if (open_004B1510 == 0) {
      Warning_Show(string_s_DOESN_T_EXIST_0054dce8,localVar_800);
      return 0;
    }
    File_Close(open_004B1510);
    do {
      Game_DataSymbolLoad(localVar_400,string_s_A_07d_tga_0054dcd8,localVar_800,globalData_00a70c64);
      open_004B1510 = File_Open_004B1510(localVar_400,&globalData_0053b604);
      if (open_004B1510 == 0) {
        globalData_0054dcbc = 1;
      }
      else {
        File_Close(open_004B1510);
      }
      globalData_00a70c64 = globalData_00a70c64 + globalData_0054dcbc;
    } while (open_004B1510 != 0);
    active = Mem_GetMode();
    if (active == '\0') {
      Mem_SetDefaultMode();
    }
    open_004B1510 = Display_GetMode(4);
    mode = Display_GetMode();
    open_004B1510 = Mem_Alloc(*(int32_t *)(open_004B1510 + 8) * *(int32_t *)(mode + 4) * 3);
    if (active == '\0') {
      Mem_ClearMode();
    }
    if (open_004B1510 != 0) {
      mode = File_Open_004B1510(localVar_400,&globalData_00538354);
      if (mode != 0) {
        Display_Snapshot(open_004B1510);
        mode2 = Display_GetMode();
        mode2 = Display_GetMode(*(uint32_t *)(mode2 + 8));
        Tga_WriteHeader(mode,&globalData_00a70c48,*(uint32_t *)(mode2 + 4));
        mode2 = Display_GetMode();
        mode3 = Display_GetMode();
        File_Write(mode,open_004B1510,*(int32_t *)(mode2 + 8) * *(int32_t *)(mode3 + 4) * 3);
        File_Flush(mode);
        File_Close(mode);
      }
      Mem_Free(open_004B1510);
    }
  }
  return 0;
}
