/*
 * Project I.G.I. (2000) - decompiled function 00405F90
 *
 * Name      : Config_WriteInput
 * Module    : config
 * Signature : uint32_t Config_WriteInput(uint32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

uint32_t Config_WriteInput(uint32_t arg1, int32_t arg2)
{
  uint32_t uVal1;
  int32_t iVal2;
  int32_t * ptrVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint32_t * uPtr6;
  uint32_t unaffEBX;
  int32_t * ptrVal7;
  int32_t iVal8;
  uint32_t unaffEDI;
  uint8_t * uPtr9;
  char * cPtr10;
  char * cPtr11;
  uint64_t uVal12;
  int32_t local_104;
  uint8_t local_100 [256];

  iVal8 = arg2 * 0x564;
  uVal1 = Game_DataSymbolLoad(local_100,string_s_d_00538358,"GOInMouInv",
                              *(uint32_t *)(&globalData_00bc28c0 + iVal8));
  File_Write(arg1,local_100,uVal1);
  uVal1 = Game_DataSymbolLoad(local_100,string_s_f_0053839c,"GOInMouSens",
                              (double)*(float *)(&globalData_00bc28c4 + iVal8));
  File_Write(arg1,local_100,uVal1);
  local_104 = 0;
  if (0 < *(int32_t *)(&globalData_00bc28bc + iVal8)) {
    uVal12 = ((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
    ptrVal7 = &globalData_00bc25bc + arg2 * 0x159;
    do {
      iVal2 = Game_DataSymbolLoad(local_100,&globalData_005383d4,"GOInRemap",uVal12);
      cPtr11 = (char *)*ptrVal7;
      iVal4 = 0;
      ptrVal3 = &globalData_00536578;
      do {
        if ((char *)*ptrVal3 == cPtr11) break;
        ptrVal3 = ptrVal3 + 9;
        iVal4 = iVal4 + 1;
      } while ((int32_t)ptrVal3 < 0x536944);
      if (iVal4 == 0x1b) {
        uPtr9 = &globalData_005383cc;
      }
      else {
        cPtr11 = string_MoveLeft_00536558 + iVal4 * 0x24;
        uPtr9 = &globalData_005383d0;
      }
      iVal4 = Game_DataSymbolLoad(local_100 + iVal2,uPtr9,cPtr11,uVal12);
      cPtr11 = (char *)ptrVal7[1];
      iVal5 = 0;
      ptrVal3 = &globalData_00536948;
      do {
        if ((char *)*ptrVal3 == cPtr11) break;
        ptrVal3 = ptrVal3 + 9;
        iVal5 = iVal5 + 1;
      } while ((int32_t)ptrVal3 < 0x5369b4);
      if (iVal5 == 3) {
        uPtr9 = &globalData_005383cc;
      }
      else {
        cPtr11 = string_INPUTPORT_DEVICE_KEYBOARD_00536928 + iVal5 * 0x24;
        uPtr9 = &globalData_005383d0;
      }
      iVal5 = Game_DataSymbolLoad(local_100 + iVal2 + iVal4,uPtr9,cPtr11,uVal12);
      cPtr11 = (char *)ptrVal7[2];
      iVal5 = iVal2 + iVal4 + iVal5;
      iVal2 = 0;
      uPtr6 = &globalData_005369b8;
      do {
        if (*uPtr6 == (ptrVal7[1] << 0x1e | (uint32_t)cPtr11)) break;
        uPtr6 = uPtr6 + 9;
        iVal2 = iVal2 + 1;
      } while ((int32_t)uPtr6 < 0x537b94);
      if (iVal2 == 0x7f) {
        cPtr10 = string_d_005383bc;
      }
      else {
        cPtr11 = string_KEY_ANGLE_00536998 + iVal2 * 0x24;
        cPtr10 = string_s_005383c4;
      }
      iVal2 = Game_DataSymbolLoad(local_100 + iVal5,cPtr10,cPtr11);
      File_Write(arg1,local_100,iVal5 + iVal2);
      local_104 = local_104 + 1;
      ptrVal7 = ptrVal7 + 3;
    } while (local_104 < *(int32_t *)(&globalData_00bc28bc + iVal8));
  }
  return;
}
