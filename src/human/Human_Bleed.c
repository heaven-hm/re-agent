/*
 * Project I.G.I. (2000) - decompiled function 00463AD0
 *
 * Name      : Human_Bleed
 * Module    : human
 * Signature : uint32_t Human_Bleed(int32_t human, float * direction, int32_t source)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_Bleed(int32_t human, float * direction, int32_t source)
{
  uint32_t * uintPtr1;
  float floatValue2;
  int32_t active;
  uint32_t event8;
  uint32_t event;
  int32_t intValue6;
  uint32_t * uintPtr7;
  double * doublePtr8;
  long double floatValue9;
  float localVar_f4;
  float localVar_f0;
  float localVar_ec;
  uint32_t localVar_e8;
  uint32_t localVar_e4;
  uint32_t localVar_e0;
  uint32_t localVar_dc;
  uint32_t localVar_d8;
  float localVar_d4;
  uint32_t localVar_d0;
  uint32_t localVar_cc;
  uint32_t localVar_c8;
  double localVar_c4;
  double localVar_bc;
  double localVar_b4;
  uint32_t stackUint_ac;
  uint32_t stackUint_a8;
  uint32_t stackUint_a4;
  int32_t * localVar_a0;
  uint32_t localVar_9c;
  float localVar_98;
  float localVar_94;
  double localVar_90;
  double localVar_88;
  double localVar_80;
  uint8_t localVar_78 [4];
  int32_t localVar_74;
  int32_t localVar_70 [19];
  int32_t localVar_24;
  int32_t localVar_20;
  int32_t localVar_18;

  active = Profile_GetActive();
  if (*(char *)(active + 8) != '\0') {
    localVar_f4 = *direction;
    localVar_f0 = direction[1];
    localVar_ec = direction[2];
    if (((localVar_f4 != 0.0) || (localVar_f0 != 0.0)) || (localVar_ec != 0.0)) {
      floatValue2 = 1.0 / SQRT(localVar_ec * localVar_ec + localVar_f0 * localVar_f0 + localVar_f4 * localVar_f4);
      localVar_f4 = localVar_f4 * floatValue2;
      localVar_f0 = localVar_f0 * floatValue2;
      localVar_ec = localVar_ec * floatValue2;
    }
    uintPtr1 = (uint32_t *)(source + 8);
    uintPtr7 = uintPtr1;
    doublePtr8 = &localVar_90;
    for (active = 6; active != 0; active = active + -1) {
      *(uint32_t *)doublePtr8 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
    }
    localVar_74 = human;
    localVar_c4 = (double)((float)localVar_90 + localVar_f4 * 12288.0);
    localVar_bc = localVar_88 + (double)localVar_f0 * 12288.0;
    localVar_b4 = localVar_80 + (double)localVar_ec * 12288.0;
    event8 = Game_GetEvent8(localVar_78,0x20000000);
    event8 = Game_GetWorld(localVar_70,&localVar_90,&localVar_c4,1,event8);
    Coll_Lines(event8);
    if (((localVar_18 != 0) && (localVar_24 != 0)) &&
       ((localVar_20 == 0 && (*(int32_t *)(*(int32_t *)(localVar_24 + 600) + 0x58) != 0)))) {
      event8 = Game_GetRandom();
      floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(event8));
      localVar_d4 = (float)((floatValue9 + (long double)1.0) * (long double)614.4);
      event8 = Game_GetRandom();
      active = Random_Int(event8);
      if (active == 0) {
        localVar_98 = (float)(globalData_005bdb08 + 0x18);
      }
      else if (active == 1) {
        localVar_98 = (float)(globalData_005bdb10 + 0x18);
      }
      else {
        localVar_98 = localVar_d4;
      }
      localVar_a0 = localVar_70;
      localVar_9c = 0;
      localVar_94 = localVar_d4;
      event = BulletHole_GetEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_70[0] + 0x1c)] !=
          (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(localVar_70[0] + 0x1c)])
                  (localVar_70[0],&localVar_a0);
      }
    }
    localVar_e8 = 0;
    localVar_e4 = 0;
    localVar_e0 = 0;
    localVar_d0 = 0x42fe0000;
    localVar_cc = 0x42fe0000;
    localVar_c8 = 0x42fe0000;
    localVar_dc = 0x4499999a;
    localVar_d8 = 0x4499999a;
    if ((*(int32_t **)(human + 0x838) == (int32_t *)0x0) ||
       (active = **(int32_t **)(human + 0x838), active == 0)) {
      event8 = Game_GetWorld(globalData_005bdad4 + 0x18,&localVar_e8,&localVar_d0,&localVar_dc,0x48c80000,0x1080000,
                            (int32_t)(0xf / (int64_t)(int32_t)*(int16_t *)(*(int32_t *)(globalData_005bdad4 + 0x24) + 4)
                                 ),0,0,2,0);
      event8 = Level_GetDynamic(event8);
      active = Particle2D_New(event8);
      if (*(int32_t *)(human + 0x838) != 0) {
        TaskRef_Remove((Task **)(uintptr_t)(*(int32_t *)(human + 0x838)));
      }
      event8 = TaskRef_Add((Task *)(uintptr_t)(active));
      *(uint32_t *)(human + 0x838) = event8;
    }
    uintPtr7 = uintPtr1;
    doublePtr8 = &localVar_90;
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *(uint32_t *)doublePtr8 = *uintPtr7;
      uintPtr7 = uintPtr7 + 1;
      doublePtr8 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr8 + 4));
    }
    stackUint_ac = 0;
    stackUint_a8 = 0;
    stackUint_a4 = 0;
    Particle2D_Add((Particle2DTask *)(uintptr_t)(active), (const Vec3d *)(uintptr_t)(&localVar_90), (const float *)(uintptr_t)(&stackUint_ac), (float)(0x3f800000), (float)(0), (float)(0), (float)(0x3f800000), (int)(0xf), (int)(0));
    localVar_e8 = 0;
    localVar_e4 = 0;
    localVar_e0 = 0xc16ddf15;
    localVar_d0 = 0x42fe0000;
    localVar_cc = 0x42fe0000;
    localVar_c8 = 0x42fe0000;
    localVar_dc = 0x42cccccd;
    localVar_d8 = 0x42cccccd;
    if ((*(int32_t **)(human + 0x83c) == (int32_t *)0x0) ||
       (active = **(int32_t **)(human + 0x83c), active == 0)) {
      event8 = Game_GetWorld(globalData_005bdad0 + 0x18,&localVar_e8,&localVar_d0,&localVar_dc,0x48c80000,0x80000,0,0
                            ,0,10,Human_BloodDrop);
      event8 = Level_GetDynamic(event8);
      active = Particle2D_New(event8);
      if (*(int32_t *)(human + 0x83c) != 0) {
        TaskRef_Remove((Task **)(uintptr_t)(*(int32_t *)(human + 0x83c)));
      }
      event8 = TaskRef_Add((Task *)(uintptr_t)(active));
      *(uint32_t *)(human + 0x83c) = event8;
    }
    event8 = Game_GetRandom();
    intValue6 = Random_Int(event8);
    intValue6 = intValue6 + 3;
    if (0 < intValue6) {
      do {
        event8 = Game_GetRandom();
        floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(event8));
        Particle2D_Emit(active,uintPtr1,&localVar_f4,0x3e32b8c3,0x43bd8000,0x44178000,0x3f800000,
                        (float)(((floatValue9 - (long double)0.5) + (floatValue9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
    }
    localVar_f4 = *direction;
    localVar_f0 = direction[1];
    localVar_ec = direction[2];
    if (((localVar_f4 != 0.0) || (localVar_f0 != 0.0)) || (localVar_ec != 0.0)) {
      floatValue2 = 1.0 / SQRT(localVar_ec * localVar_ec + localVar_f0 * localVar_f0 + localVar_f4 * localVar_f4);
      localVar_f4 = localVar_f4 * floatValue2;
      localVar_f0 = localVar_f0 * floatValue2;
      localVar_ec = localVar_ec * floatValue2;
    }
    localVar_f4 = -localVar_f4;
    localVar_f0 = -localVar_f0;
    localVar_ec = -localVar_ec;
    localVar_e8 = 0;
    localVar_e4 = 0;
    localVar_e0 = 0xc232674f;
    event8 = Game_GetRandom();
    intValue6 = Random_Int(event8);
    intValue6 = intValue6 + 2;
    if (0 < intValue6) {
      do {
        event8 = Game_GetRandom();
        floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(event8));
        Particle2D_Emit(active,uintPtr1,&localVar_f4,0x3f9c61aa,0x42140000,0x42e20000,0x3f800000,
                        (float)(((floatValue9 - (long double)0.5) + (floatValue9 - (long double)0.5)) *
                                (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0x1e,7);
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
    }
  }
  return 0;
}
