/*
 * Project I.G.I. (2000) - decompiled function 00405C90
 *
 * Name      : Config_WritePlayer
 * Module    : config
 * Signature : void Config_WritePlayer(void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_WritePlayer(void * dataPtr, int intValue)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t index = (int32_t)(intValue);
  uint32_t uintValue1;
  uint8_t localVar_100 [256];

  uintValue1 = Game_DataSymbolLoad(localVar_100,string_s_s_00538364,"GOPlayer",
                              &globalData_00bc28c8 + index * 0x564);
  File_Write(filePtr,localVar_100,uintValue1);
  uintValue1 = Game_DataSymbolLoad(localVar_100,string_s_d_00538358,"GOActiveMission",
                              *((uint32_t *)igi_ptr((uintptr_t)((&globalData_00bc28e8 + index * 0x564)))));
  File_Write(filePtr,localVar_100,uintValue1);
  Config_WriteInput((void *)(uintptr_t)(filePtr), (int)(index));
  Config_WriteGfx((void *)(uintptr_t)(filePtr), (int)(index));
  Config_WriteGame((void *)(uintptr_t)(filePtr), (int)(index));
  Config_WriteSound((void *)(uintptr_t)(filePtr), (int)(index));
  return;

}
