/*
 * Project I.G.I. (2000) - decompiled function 005235A0
 *
 * Name      : LightmapInfo_MakeName
 * Module    : fx
 * Signature : void LightmapInfo_MakeName(LightmapInfo * lightmapInfo)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void LightmapInfo_MakeName(LightmapInfo * lightmapInfo)
{
  int32_t listItem = (int32_t)igi_guest_addr((const void *)(lightmapInfo));
  bool byteValue1;
  uint32_t dir;
  int32_t intValue3;
  int32_t intValue4;
  int32_t intValue5;
  uint8_t localVar_100 [256];

  intValue4 = 0;
  do {
    byteValue1 = false;
    Game_DataSymbolLoad(localVar_100,string_s_05d_0054f090,&globalPointer_globalData_0054f098,intValue4);
    globalData_00a83b24 = localVar_100;
    globalData_00a83978 = 0;
    dir = Lightmap_GetDir();
    File_ScanDir(dir);
    intValue5 = 0;
    if (0 < globalData_00a83a08) {
      do {
        intValue3 = Crt_StringSearch(*((int32_t *)igi_ptr((uintptr_t)((*((int32_t *)igi_ptr((uintptr_t)((globalData_00a83a04 + intValue5 * 4)))) * globalData_00a83a10 +
                                            globalData_00a83a00)))) + 0x78,localVar_100);
        if (intValue3 != 0) {
          byteValue1 = true;
          break;
        }
        intValue5 = intValue5 + 1;
      } while (intValue5 < globalData_00a83a08);
    }
    if ((globalData_00a83978 == 0) && (!byteValue1)) {
      Game_DataSymbolLoad(listItem + 0x78,string_s_05d_0054f090,&globalPointer_globalData_0054f098,intValue4);
      return;
    }
    intValue4 = intValue4 + 1;
  } while( true );

}
