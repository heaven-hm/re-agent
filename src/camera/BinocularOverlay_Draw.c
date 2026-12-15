/*
 * Project I.G.I. (2000) - decompiled function 00471480
 *
 * Name      : BinocularOverlay_Draw
 * Module    : camera
 * Signature : uint32_t BinocularOverlay_Draw(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

uint32_t BinocularOverlay_Draw(int32_t arg1)
{
  float fVal1;
  double dVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t uVal10;
  char * cPtr11;
  int32_t iVal12;
  uint8_t * uPtr13;
  uint32_t * uPtr14;
  double * dPtr15;
  int32_t iVal16;
  char * cPtr17;
  int32_t iVal18;
  uint32_t uVal19;
  uint8_t * uPtr20;
  int32_t iVal21;
  float local_164;
  double local_15c;
  double local_13c;
  double local_134;
  double local_12c;
  uint8_t local_124 [4];
  uint8_t local_120 [4];
  int32_t local_11c;
  int32_t local_118;
  uint32_t local_114;
  uint32_t local_110;
  uint8_t local_10c [4];
  double local_108;
  double local_100;
  double local_f8;
  uint8_t local_f0 [88];
  int32_t local_98;
  double local_90;
  uint8_t local_80 [128];

  iVal8 = Display_GetMode();
  iVal8 = *(int32_t *)(iVal8 + 4);
  iVal9 = Display_GetMode();
  iVal9 = *(int32_t *)(iVal9 + 8);
  local_11c = arg1;
  local_118 = *(int32_t *)(arg1 + 0x14);
  fVal1 = *(float *)(arg1 + 0x7c);
  local_114 = *(uint32_t *)(local_118 + 0x14);
  uPtr14 = (uint32_t *)(arg1 + 0x60);
  dPtr15 = &local_108;
  for (iVal12 = 6; iVal12 != 0; iVal12 = iVal12 + -1) {
    *(uint32_t *)dPtr15 = *uPtr14;
    uPtr14 = uPtr14 + 1;
    dPtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr15 + 4));
  }
  local_13c = (double)fVal1;
  local_134 = (double)*(float *)(arg1 + 0x80);
  local_12c = (double)*(float *)(arg1 + 0x84);
  local_110 = 0x3f800000;
  iVal12 = AppContext_IsUSA();
  if (iVal12 == 0) {
    dVal2 = 1000.0;
  }
  else {
    dVal2 = 914.4000000000001;
  }
  local_13c = dVal2 * local_13c * 4096.0;
  iVal12 = AppContext_IsUSA();
  if (iVal12 == 0) {
    dVal2 = 1000.0;
  }
  else {
    dVal2 = 914.4000000000001;
  }
  local_134 = dVal2 * local_134 * 4096.0;
  iVal12 = AppContext_IsUSA();
  if (iVal12 == 0) {
    dVal2 = 1000.0;
  }
  else {
    dVal2 = 914.4000000000001;
  }
  uPtr20 = local_120;
  uVal19 = 0xffffffff;
  local_13c = local_108 + local_13c;
  local_134 = local_100 + local_134;
  local_12c = local_f8 + dVal2 * local_12c * 4096.0;
  uVal10 = Game_GetEvent7();
  uVal10 = Game_GetWorld(local_f0,&local_108,&local_13c,1,uVal10,uPtr20,uVal19);
  Coll_Lines(uVal10);
  iVal12 = Resource_Find(string_weapons_strings_Binoculars_range_005402d8);
  if (iVal12 == 0) {
    cPtr11 = string_RANGE_005402d0;
  }
  else {
    cPtr11 = (char *)Resource_Load();
  }
  if (local_98 == 0) {
    iVal12 = AppContext_IsUSA();
    uPtr13 = &globalData_005402cc;
    if (iVal12 == 0) {
      uPtr13 = &globalData_005402c8;
    }
    iVal12 = AppContext_IsUSA(uPtr13);
    local_15c = (double)((-(uint32_t)(iVal12 != 0) & 2000) + 1000);
    cPtr17 = string_s_0_f_s_005402b0;
  }
  else {
    local_15c = local_90 * 0.000244140625;
    iVal12 = AppContext_IsUSA();
    uPtr13 = &globalData_005402cc;
    if (iVal12 == 0) {
      uPtr13 = &globalData_005402c8;
    }
    iVal12 = AppContext_IsUSA();
    if (iVal12 != 0) {
      local_15c = local_15c * 3.280839895;
    }
    cPtr17 = string_s_0_f_s_005402bc;
  }
  Game_DataSymbolLoad(local_80,cPtr17,cPtr11,local_15c,uPtr13);
  uVal10 = *(uint32_t *)(arg1 + 0x20);
  uPtr20 = local_80;
  Text_SetString();
  fVal1 = (float)iVal8;
  *(float *)(*(int32_t *)(arg1 + 0x20) + 4) = fVal1 * 0.378125;
  fVal3 = (float)iVal9;
  iVal12 = Text_GetHeight(*(uint32_t *)(arg1 + 0x20),uVal10,uPtr20);
  *(float *)(*(int32_t *)(arg1 + 0x20) + 8) = fVal3 * 0.55 - (float)iVal12;
  Text_DrawAlt(*(uint32_t *)(arg1 + 0x20));
  Vec3_ToAngles(arg1 + 0x7c,local_124,local_10c);
  BinocularOverlay_DrawCompass(arg1);
  local_164 = fVal1 * 0.125;
  iVal12 = arg1 + 0x2b54;
  iVal16 = 0xc;
  fVal4 = fVal1 * 0.1875 * 0.083333336;
  do {
    iVal21 = arg1 + 0x138;
    iVal18 = iVal12;
    Weapon_CycleFireMode();
    VUMeter_Draw(iVal12,local_164,fVal3 * 0.7625,fVal4 - fVal1 * 0.009375,fVal3 * 0.125,0,0,
                     iVal18,iVal21);
    local_164 = fVal4 + local_164;
    iVal12 = iVal12 + 0x14;
    iVal16 = iVal16 + -1;
  } while (iVal16 != 0);
  iVal12 = Sprite_Width(globalData_005be344 + 0x18);
  fVal4 = fVal1 / (float)iVal12;
  fVal5 = fVal3 + fVal4;
  fVal6 = fVal1 * 0.5;
  fVal7 = -fVal4;
  QVertex_DrawQuad(globalData_005be344 + 0x18,fVal7,fVal7,fVal6,fVal7,fVal7,fVal5,fVal6,fVal5,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be344 + 0x18,fVal1 + fVal4,fVal7,fVal6,fVal7,fVal1 + fVal4,fVal5,fVal6,
                   fVal5,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  fVal4 = (float)(iVal9 / 2);
  fVal5 = (float)(iVal8 / 2);
  QVertex_DrawPolyline
            (&globalData_00534070,4,fVal5 - fVal1 * 0.09375,fVal4,0x3f800000,0,0x42c80000,0,0x3f000000,0,
             fVal1 * 0.015625,fVal3 * 0.020833334,0x80000,0);
  QVertex_DrawPolyline
            (&globalData_00534070,4,fVal1 * 0.09375 + fVal5,fVal4,0x3f800000,0,0x42c80000,0,0x3f000000,0,
             fVal1 * -0.015625,fVal3 * -0.020833334,0x80000,0);
  QVertex_DrawLine(0,fVal4,0x3f800000,fVal1,fVal4,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  QVertex_DrawLine(fVal5,0,0x3f800000,fVal5,fVal3,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  BinocularOverlay_TrackMovement(arg1);
  return;
}
