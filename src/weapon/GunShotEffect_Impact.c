/*
 * Project I.G.I. (2000) - decompiled function 00438440
 *
 * Name      : GunShotEffect_Impact
 * Module    : weapon
 * Signature : uint32_t GunShotEffect_Impact(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

uint32_t GunShotEffect_Impact(uint32_t arg1, int32_t *arg2)
{
  float fVal1;
  int32_t * ptrVal2;
  char * cPtr3;
  char cVal4;
  uint32_t uVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  uint16_t extraOutVar;
  int32_t iVal9;
  double * dPtr10;
  uint32_t * uPtr11;
  long double fVal12;
  float afStack_6c [2];
  int32_t stackI_64;
  int32_t stackI_60;
  float stackF_5c;
  uint32_t stackU_58;
  uint32_t stackU_54;
  uint32_t stackU_50;
  int32_t stackI_4c;
  int32_t stackI_48;
  int32_t stackI_44;
  int32_t * piStack_40;
  uint32_t stackU_3c;
  int32_t stackI_38;
  uint32_t stackU_34;
  double stackD_30;
  double stackD_28;
  double stackD_20;
  uint32_t stackArr_18 [4];
  double stackD_8;

  ptrVal2 = (int32_t *)*arg2;
  cPtr3 = (char *)arg2[1];
  if (*ptrVal2 == 0) {
    iVal9 = 0;
  }
  else {
    uVal5 = BoneDynCubeObj_GetType();
    cVal4 = TaskType_IsA(((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(*(uint16_t *)(*ptrVal2 + 0x1c)) & 0xFFFFULL))),uVal5);
    iVal9 = (int32_t)cVal4;
  }
  if ((cPtr3[1] != '\0') && (iVal9 == 0)) {
    uVal5 = Game_GetRandom(3);
    iVal6 = Random_Int(uVal5);
    Explosion_New(*arg2 + 8,1,0,0,0x45000000,0,0,iVal6 + 2,0,0,cPtr3 + 0x32,&globalData_00567c74,
                   0xffffffff,2,0x46a00000,arg2 + 2,0x3f060a92,0x43aa0000,0x442a0000,0);
  }
  if ((*ptrVal2 != 0) &&
     (((arg2[5] != 0 && (iVal6 = *(int32_t *)(cPtr3 + 0x58), iVal6 != 0)) ||
      (iVal6 = *(int32_t *)(cPtr3 + 0x5c), iVal6 != 0)))) {
    uVal7 = BulletHole_GetEvent();
    if ((&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*ptrVal2 + 0x1c)] != 0) {
      stackU_34 = *(uint32_t *)(cPtr3 + 0x54);
      stackI_38 = iVal6 + 0x18;
      iVal6 = *ptrVal2;
      stackU_3c = 0;
      piStack_40 = ptrVal2;
      uVal7 = BulletHole_GetEvent();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal6 + 0x1c)])
                (iVal6,&piStack_40);
    }
  }
  if ((*cPtr3 != '\0') && (iVal9 == 0)) {
    uVal5 = Game_GetRandom();
    uVal7 = Random_Next(uVal5);
    if ((uVal7 & 1) != 0) {
      stackU_58 = 0x42fe0000;
      stackU_54 = 0x42fe0000;
      stackU_50 = 0x42fe0000;
      afStack_6c[0] = 163.84;
      afStack_6c[1] = 163.84;
      stackI_4c = iVal9;
      stackI_48 = iVal9;
      stackI_44 = iVal9;
      uVal5 = Game_GetWorld(globalData_0057be7c + 0x18,&stackI_4c,&stackU_58,afStack_6c,0x48c80000,
                            0x1080000,0,0x3db60b61,0,2,0);
      uVal5 = Level_GetDynamic(uVal5);
      uVal5 = Particle2D_New(uVal5);
      stackD_30 = (double)(float)ptrVal2[0xe];
      stackD_28 = (double)(float)ptrVal2[0xf];
      stackD_20 = (double)(float)ptrVal2[0x10];
      Vec3d_Normalize(&stackD_30);
      fVal1 = afStack_6c[0] * 3.0;
      stackD_30 = (double)(fVal1 * (float)stackD_30) + *(double *)(ptrVal2 + 2);
      stackD_28 = (double)(fVal1 * (float)stackD_28) + *(double *)(ptrVal2 + 4);
      stackD_20 = (double)(fVal1 * (float)stackD_20) + *(double *)(ptrVal2 + 6);
      dPtr10 = &stackD_30;
      uPtr11 = stackArr_18;
      for (iVal6 = 6; iVal6 != 0; iVal6 = iVal6 + -1) {
        *uPtr11 = *(uint32_t *)dPtr10;
        dPtr10 = (double *)(uintptr_t)(int64_t)(((int32_t)dPtr10 + 4));
        uPtr11 = uPtr11 + 1;
      }
      stackD_8 = (double)afStack_6c[0] * 0.25 + stackD_20;
      stackI_64 = iVal9;
      stackI_60 = iVal9;
      stackF_5c = (float)iVal9;
      uVal8 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal8);
      stackF_5c = (float)((fVal12 * (long double)0.75 + (long double)0.15) * (long double)4.096e+06 *
                         (long double)9.259259e-06);
      uVal8 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal8);
      fVal1 = (float)(fVal12 * (long double)0.25 + (long double)0.75);
      uVal8 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal8);
      Particle2D_Add(uVal5,&stackD_30,&stackI_64,fVal1,
                     (float)(((fVal12 - (long double)0.5) + (fVal12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0xf,0x1e);
      stackF_5c = stackF_5c * 1.25;
      uVal8 = Game_GetRandom();
      fVal12 = (long double)Random_Float(uVal8);
      Particle2D_Add(uVal5,stackArr_18,&stackI_64,fVal1,
                     (float)(((fVal12 - (long double)0.5) + (fVal12 - (long double)0.5)) *
                             (long double)0.05235988 + (long double)0.012799081),0,0x3f800000,0xf,0x1e);
    }
  }
  return;
}
