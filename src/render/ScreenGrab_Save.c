/*
 * Project I.G.I. (2000) - decompiled function 004EE6B0
 *
 * Name      : ScreenGrab_Save
 * Module    : render
 * Signature : void ScreenGrab_Save(char * dir)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "render.h"

void ScreenGrab_Save(char * dir)
{
  rt_native_method_enter(0x004EE6B0u, "ScreenGrab_Save", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(dir)));
  char * direction = (char *)igi_ptr((uintptr_t)(dir));
  char active;
  int32_t open_004B1510;
  int32_t mode;
  int32_t mode2;
  int32_t mode3;
  uint32_t uintValue6;
  char * charPtr7;
  uint8_t * localVar_800;
  uint8_t * localVar_400;
  localVar_800 = (uint8_t *)igi_ptr(scratch_alloc(1024u, 4u));
  localVar_400 = (uint8_t *)igi_ptr(scratch_alloc(1024u, 4u));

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
      charPtr7 = ((char *)igi_ptr((uintptr_t)(direction)));
      do {
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        active = *charPtr7;
        charPtr7 = ((char *)igi_ptr((uintptr_t)((charPtr7 + 1))));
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
      Warning_Show(((const char *)igi_ptr((uintptr_t)((string_s_DOESN_T_EXIST_0054dce8)))), localVar_800);
      return;
    }
    File_Close(((File *)igi_ptr((uintptr_t)((open_004B1510)))));
    do {
      Game_DataSymbolLoad(localVar_400,string_s_A_07d_tga_0054dcd8,localVar_800);
      open_004B1510 = File_Open_004B1510(localVar_400,&globalData_0053b604);
      if (open_004B1510 == 0) {
        globalData_0054dcbc = 1;
      }
      else {
        File_Close(((File *)igi_ptr((uintptr_t)((open_004B1510)))));
      }
      globalData_00a70c64 = globalData_00a70c64 + globalData_0054dcbc;
    } while (open_004B1510 != 0);
    active = Mem_GetMode();
    if (active == '\0') {
      Mem_SetDefaultMode();
    }
    open_004B1510 = Display_GetMode();
    mode = Display_GetMode();
    {
      int32_t grab_width = *((int32_t *)igi_ptr((uintptr_t)((open_004B1510 + 8))));
      int32_t grab_height = *((int32_t *)igi_ptr((uintptr_t)((mode + 4))));
      open_004B1510 = Mem_Alloc(grab_width * grab_height * 3, 4);
    }
    if (active == '\0') {
      Mem_ClearMode();
    }
    if (open_004B1510 != 0) {
      mode = File_Open_004B1510(localVar_400,&globalData_00538354);
      if (mode != 0) {
        Display_Snapshot(((void *)igi_ptr((uintptr_t)((open_004B1510)))));
        mode2 = Display_GetMode();
        mode2 = Display_GetMode();
        Tga_WriteHeader(((void *)igi_ptr((uintptr_t)((((void *)igi_ptr((uintptr_t)((mode)))))))), (TgaHeader *)igi_ptr((uintptr_t)0x00A70C48u), (uint16_t)((uint16_t)(*((uint32_t *)igi_ptr((uintptr_t)((mode2 + 4)))))), (uint16_t)((uint16_t)0));
        mode2 = Display_GetMode();
        mode3 = Display_GetMode();
        {
          int32_t write_width = *((int32_t *)igi_ptr((uintptr_t)((mode2 + 8))));
          int32_t write_height = *((int32_t *)igi_ptr((uintptr_t)((mode3 + 4))));
          File_Write(((void *)igi_ptr((uintptr_t)(mode))),open_004B1510,write_width * write_height * 3);
        }
        File_Flush(((void *)igi_ptr((uintptr_t)(mode))));
        File_Close(((File *)igi_ptr((uintptr_t)((mode)))));
      }
      Mem_Free(((void *)igi_ptr((uintptr_t)((open_004B1510)))));
    }
  }
  return;

}
