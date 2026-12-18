/*
 * Project I.G.I. (2000) - decompiled function 00471480
 *
 * Name      : BinocularOverlay_Draw
 * Module    : camera
 * Signature : void BinocularOverlay_Draw(BinocularOverlay * binocularOverlay)
 * Evidence  : CFG gate PASS, structural score 0.818, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_Draw(BinocularOverlay * binocularOverlay)
{
  int32_t overlap = (int32_t)igi_guest_addr((const void *)(binocularOverlay));
  float floatValue1;
  double doubleValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  int32_t mode;
  int32_t mode2;
  uint32_t event7;
  char * charPtr11;
  int32_t uSA;
  uint8_t * uintPtr13;
  uint32_t * uintPtr14;
  double * doublePtr15;
  int32_t intValue16;
  char * charPtr17;
  int32_t intValue18;
  uint32_t uintValue19;
  uint8_t * uintPtr20;
  int32_t intValue21;
  float localVar_164;
  double localVar_15c;
  double localVar_13c;
  double localVar_134;
  double localVar_12c;
  uint8_t localVar_124 [4];
  uint8_t localVar_120 [4];
  int32_t localVar_11c;
  int32_t localVar_118;
  uint32_t localVar_114;
  uint32_t localVar_110;
  uint8_t localVar_10c [4];
  double localVar_108;
  double localVar_100;
  double localVar_f8;
  uint8_t localVar_f0 [88];
  int32_t localVar_98;
  double localVar_90;
  uint8_t localVar_80 [128];

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  mode2 = *(int32_t *)(mode2 + 8);
  localVar_11c = overlap;
  localVar_118 = *(int32_t *)(overlap + 0x14);
  floatValue1 = *(float *)(overlap + 0x7c);
  localVar_114 = *(uint32_t *)(localVar_118 + 0x14);
  uintPtr14 = (uint32_t *)(overlap + 0x60);
  doublePtr15 = &localVar_108;
  for (uSA = 6; uSA != 0; uSA = uSA + -1) {
    *(uint32_t *)doublePtr15 = *uintPtr14;
    uintPtr14 = uintPtr14 + 1;
    doublePtr15 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr15 + 4));
  }
  localVar_13c = (double)floatValue1;
  localVar_134 = (double)*(float *)(overlap + 0x80);
  localVar_12c = (double)*(float *)(overlap + 0x84);
  localVar_110 = 0x3f800000;
  uSA = AppContext_IsUSA();
  if (uSA == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  localVar_13c = doubleValue2 * localVar_13c * 4096.0;
  uSA = AppContext_IsUSA();
  if (uSA == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  localVar_134 = doubleValue2 * localVar_134 * 4096.0;
  uSA = AppContext_IsUSA();
  if (uSA == 0) {
    doubleValue2 = 1000.0;
  }
  else {
    doubleValue2 = 914.4000000000001;
  }
  uintPtr20 = localVar_120;
  uintValue19 = 0xffffffff;
  localVar_13c = localVar_108 + localVar_13c;
  localVar_134 = localVar_100 + localVar_134;
  localVar_12c = localVar_f8 + doubleValue2 * localVar_12c * 4096.0;
  event7 = Game_GetEvent7();
  event7 = Game_GetWorld(localVar_f0,&localVar_108,&localVar_13c,1,event7,uintPtr20,uintValue19);
  Coll_Lines(event7);
  uSA = Resource_Find(string_weapons_strings_Binoculars_range_005402d8);
  if (uSA == 0) {
    charPtr11 = string_RANGE_005402d0;
  }
  else {
    charPtr11 = (char *)Resource_Load();
  }
  if (localVar_98 == 0) {
    uSA = AppContext_IsUSA();
    uintPtr13 = &globalData_005402cc;
    if (uSA == 0) {
      uintPtr13 = &globalData_005402c8;
    }
    uSA = AppContext_IsUSA();
    localVar_15c = (double)((-(uint32_t)(uSA != 0) & 2000) + 1000);
    charPtr17 = string_s_0_f_s_005402b0;
  }
  else {
    localVar_15c = localVar_90 * 0.000244140625;
    uSA = AppContext_IsUSA();
    uintPtr13 = &globalData_005402cc;
    if (uSA == 0) {
      uintPtr13 = &globalData_005402c8;
    }
    uSA = AppContext_IsUSA();
    if (uSA != 0) {
      localVar_15c = localVar_15c * 3.280839895;
    }
    charPtr17 = string_s_0_f_s_005402bc;
  }
  Game_DataSymbolLoad(localVar_80,charPtr17,charPtr11,localVar_15c,uintPtr13);
  event7 = *(uint32_t *)(overlap + 0x20);
  uintPtr20 = localVar_80;
  Text_SetString((Text *)(uintptr_t)((Text *)0), (const char *)(uintptr_t)((const char *)0));
  floatValue1 = (float)mode;
  *(float *)(*(int32_t *)(overlap + 0x20) + 4) = floatValue1 * 0.378125;
  floatValue3 = (float)mode2;
  uSA = Text_GetHeight((Text *)(uintptr_t)((Text *)(*(uint32_t *)(overlap + 0x20))));
  *(float *)(*(int32_t *)(overlap + 0x20) + 8) = floatValue3 * 0.55 - (float)uSA;
  Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(overlap + 0x20)));
  Vec3_ToAngles((const float *)(uintptr_t)(overlap + 0x7c), (float *)(uintptr_t)(localVar_124), (float *)(uintptr_t)(localVar_10c));
  BinocularOverlay_DrawCompass((BinocularOverlay *)(uintptr_t)(overlap));
  localVar_164 = floatValue1 * 0.125;
  uSA = overlap + 0x2b54;
  intValue16 = 0xc;
  floatValue4 = floatValue1 * 0.1875 * 0.083333336;
  do {
    intValue21 = overlap + 0x138;
    intValue18 = uSA;
    VUMeter_Update((VUMeter *)(uintptr_t)((VUMeter *)0), (void *)(uintptr_t)((void *)0));
    VUMeter_Draw((VUMeter *)(uintptr_t)((VUMeter *)(uSA)), (float)((float)(localVar_164)), (float)((float)(floatValue3 * 0.7625)), (float)((float)(floatValue4 - floatValue1 * 0.009375)), (float)((float)(floatValue3 * 0.125)), (int)((int)(0)), (int)((int)(0)));
    localVar_164 = floatValue4 + localVar_164;
    uSA = uSA + 0x14;
    intValue16 = intValue16 + -1;
  } while (intValue16 != 0);
  uSA = Sprite_Width((Sprite *)(uintptr_t)(globalData_005be344 + 0x18));
  floatValue4 = floatValue1 / (float)uSA;
  floatValue5 = floatValue3 + floatValue4;
  floatValue6 = floatValue1 * 0.5;
  floatValue7 = -floatValue4;
  QVertex_DrawQuad(globalData_005be344 + 0x18,floatValue7,floatValue7,floatValue6,floatValue7,floatValue7,floatValue5,floatValue6,floatValue5,0x43000000,
                   0x43000000,0x43000000,0,0x1000000,0);
  QVertex_DrawQuad(globalData_005be344 + 0x18,floatValue1 + floatValue4,floatValue7,floatValue6,floatValue7,floatValue1 + floatValue4,floatValue5,floatValue6,
                   floatValue5,0x43000000,0x43000000,0x43000000,0,0x1000000,0);
  floatValue4 = (float)(mode2 / 2);
  floatValue5 = (float)(mode / 2);
  QVertex_DrawPolyline
            ((const float *)(uintptr_t)(&globalData_00534070), (int)(4), (float)(floatValue5 - floatValue1 * 0.09375), (float)(floatValue4), (float)(0x3f800000), (float)(0), (float)(0x42c80000), (float)(0), (float)(0x3f000000), (float)(0), (float)(floatValue1 * 0.015625), (float)(floatValue3 * 0.020833334), (unsigned int)(0x80000), (int)(0));
  QVertex_DrawPolyline
            ((const float *)(uintptr_t)(&globalData_00534070), (int)(4), (float)(floatValue1 * 0.09375 + floatValue5), (float)(floatValue4), (float)(0x3f800000), (float)(0), (float)(0x42c80000), (float)(0), (float)(0x3f000000), (float)(0), (float)(floatValue1 * -0.015625), (float)(floatValue3 * -0.020833334), (unsigned int)(0x80000), (int)(0));
  QVertex_DrawLine(0,floatValue4,0x3f800000,floatValue1,floatValue4,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  QVertex_DrawLine(floatValue5,0,0x3f800000,floatValue5,floatValue3,0x3f800000,0,0x42000000,0,0,0x42000000,0,
                   0x3f000000,0x80000,0);
  BinocularOverlay_TrackMovement((BinocularOverlay *)(uintptr_t)(overlap));
  return;

}
