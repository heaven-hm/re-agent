/*
 * Project I.G.I. (2000) - decompiled function 00438440
 *
 * Name      : GunShotEffect_Impact
 * Module    : weapon
 * Signature : void GunShotEffect_Impact(void * dataPtr, ImpactArg * impactArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShotEffect_Impact(void * dataPtr, ImpactArg * impactArg)
{
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * valueA = (int32_t *)igi_ptr((uintptr_t)(impactArg));
  float floatValue1;
  int32_t * ptrVal2;
  char * charPtr3;
  char charValue4;
  uint32_t type;
  int32_t intValue6;
  uint32_t event;
  uint32_t random;
  uint16_t extraOutVar;
  int32_t intValue9;
  double * doublePtr10;
  uint32_t * uintPtr11;
  long double floatValue12;
  float afStack_6c [2];
  int32_t stackInt_64;
  int32_t stackInt_60;
  float stackFloat_5c;
  uint32_t stackUint_58;
  uint32_t stackUint_54;
  uint32_t stackUint_50;
  int32_t stackInt_4c;
  int32_t stackInt_48;
  int32_t stackInt_44;
  int32_t * piStack_40;
  uint32_t stackUint_3c;
  int32_t stackInt_38;
  uint32_t stackUint_34;
  double stackDouble_30;
  double stackDouble_28;
  double stackDouble_20;
  uint32_t stackBytes_18 [4];
  double stackDouble_8;

  ptrVal2 = (int32_t *)*valueA;
  charPtr3 = (char *)valueA[1];
  if (*ptrVal2 == 0) {
    intValue9 = 0;
  }
  else {
    type = BoneDynCubeObj_GetType();
    charValue4 = TaskType_IsA((uint16_t)(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*ptrVal2 + 0x1c)) & 0xFFFFULL)))), (uint16_t)(type));
    intValue9 = (int32_t)charValue4;
  }
  if ((charPtr3[1] != '\0') && (intValue9 == 0)) {
    type = Game_GetRandom();
    intValue6 = Random_Int(type);
    Explosion_New(*valueA + 8,1,0,0,0x45000000,0,0,intValue6 + 2,0,0,charPtr3 + 0x32,&globalData_00567c74,
                   0xffffffff,2,0x46a00000,valueA + 2,0x3f060a92,0x43aa0000,0x442a0000,0);
  }
  if ((*ptrVal2 != 0) &&
     (((valueA[5] != 0 && (intValue6 = *(int32_t *)(charPtr3 + 0x58), intValue6 != 0)) ||
      (intValue6 = *(int32_t *)(charPtr3 + 0x5c), intValue6 != 0)))) {
    event = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*ptrVal2 + 0x1c)] != 0) {
      stackUint_34 = *(uint32_t *)(charPtr3 + 0x54);
      stackInt_38 = intValue6 + 0x18;
      intValue6 = *ptrVal2;
      stackUint_3c = 0;
      piStack_40 = ptrVal2;
      event = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue6 + 0x1c)])
                (intValue6,&piStack_40);
    }
  }
  if ((*charPtr3 != '\0') && (intValue9 == 0)) {
    type = Game_GetRandom();
    event = Random_Next((Random *)(uintptr_t)(type));
    if ((event & 1) != 0) {
      stackUint_58 = 0x42fe0000;
      stackUint_54 = 0x42fe0000;
      stackUint_50 = 0x42fe0000;
      afStack_6c[0] = 163.84;
      afStack_6c[1] = 163.84;
      stackInt_4c = intValue9;
      stackInt_48 = intValue9;
      stackInt_44 = intValue9;
      type = Game_GetWorld(globalData_0057be7c + 0x18,&stackInt_4c,&stackUint_58,afStack_6c,0x48c80000,
                            0x1080000,0,0x3db60b61,0,2,0);
      type = Level_GetDynamic(type);
      type = Particle2D_New(type);
      stackDouble_30 = (double)(float)ptrVal2[0xe];
      stackDouble_28 = (double)(float)ptrVal2[0xf];
      stackDouble_20 = (double)(float)ptrVal2[0x10];
      Vec3d_Normalize((Vec3d *)(uintptr_t)(&stackDouble_30));
      floatValue1 = afStack_6c[0] * 3.0;
      stackDouble_30 = (double)(floatValue1 * (float)stackDouble_30) + *(double *)(ptrVal2 + 2);
      stackDouble_28 = (double)(floatValue1 * (float)stackDouble_28) + *(double *)(ptrVal2 + 4);
      stackDouble_20 = (double)(floatValue1 * (float)stackDouble_20) + *(double *)(ptrVal2 + 6);
      doublePtr10 = &stackDouble_30;
      uintPtr11 = stackBytes_18;
      for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
        *uintPtr11 = *(uint32_t *)doublePtr10;
        doublePtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr10 + 4));
        uintPtr11 = uintPtr11 + 1;
      }
      stackDouble_8 = (double)afStack_6c[0] * 0.25 + stackDouble_20;
      stackInt_64 = intValue9;
      stackInt_60 = intValue9;
      stackFloat_5c = (float)intValue9;
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      stackFloat_5c = (float)((floatValue12 * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                         (long double)9.259259e-06);
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      floatValue1 = (float)(floatValue12 * (long double)0.25 + (long double)0.75);
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      Particle2D_Add((Particle2DTask *)(uintptr_t)(type), (const Vec3d *)(uintptr_t)(&stackDouble_30), (const float *)(uintptr_t)(&stackInt_64), (float)(floatValue1), (float)((float)(((floatValue12 - (long double)0.5) + (floatValue12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081)), (float)(0), (float)(0x3f800000), (int)(0xf), (int)(0x1e));
      stackFloat_5c = stackFloat_5c * 1.25;
      random = Game_GetRandom();
      floatValue12 = (long double)Random_Float((Random *)(uintptr_t)(random));
      Particle2D_Add((Particle2DTask *)(uintptr_t)(type), (const Vec3d *)(uintptr_t)(stackBytes_18), (const float *)(uintptr_t)(&stackInt_64), (float)(floatValue1), (float)((float)(((floatValue12 - (long double)0.5) + (floatValue12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081)), (float)(0), (float)(0x3f800000), (int)(0xf), (int)(0x1e));
    }
  }
  return;

}
