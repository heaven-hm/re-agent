/*
 * Project I.G.I. (2000) - decompiled function 005235A0
 *
 * Name      : LightmapInfo_MakeName
 * Module    : fx
 * Signature : uint32_t LightmapInfo_MakeName(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.75, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t LightmapInfo_MakeName(int32_t arg1)
{
  bool bVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  int32_t iVal5;
  uint8_t local_100 [256];

  iVal4 = 0;
  do {
    bVal1 = false;
    Game_DataSymbolLoad(local_100,string_s_05d_0054f090,&globalPointer_globalData_0054f098,iVal4);
    globalData_00a83b24 = local_100;
    globalData_00a83978 = 0;
    uVal2 = Lightmap_GetDir(WeatherWaterSky_Invoke6,0);
    File_ScanDir(uVal2);
    iVal5 = 0;
    if (0 < globalData_00a83a08) {
      do {
        iVal3 = Unresolved_004A5BB0(*(int32_t *)(*(int32_t *)(globalData_00a83a04 + iVal5 * 4) * globalData_00a83a10 +
                                            globalData_00a83a00) + 0x78,local_100);
        if (iVal3 != 0) {
          bVal1 = true;
          break;
        }
        iVal5 = iVal5 + 1;
      } while (iVal5 < globalData_00a83a08);
    }
    if ((globalData_00a83978 == 0) && (!bVal1)) {
      Game_DataSymbolLoad(arg1 + 0x78,string_s_05d_0054f090,&globalPointer_globalData_0054f098,iVal4);
      return;
    }
    iVal4 = iVal4 + 1;
  } while( true );
}
