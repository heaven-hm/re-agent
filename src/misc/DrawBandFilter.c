/*
 * Project I.G.I. (2000) - decompiled function 004A3940
 *
 * Name      : DrawBandFilter
 * Module    : misc
 * Signature : uint32_t DrawBandFilter(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t DrawBandFilter(int32_t arg1)
{
  float fVal1;
  uint8_t uVal2;
  int32_t iVal3;
  float ** fPtrPtr4;
  float * fPtr5;
  uint32_t uVal6;
  int32_t iVal7;
  float * fPtr8;
  uint32_t stackU_398;
  int32_t * piStack_394;
  float * stackFPtr_390;
  int32_t stackI_38c;
  uint32_t stackU_388;
  int32_t * piStack_384;
  uint32_t stackU_380;
  float stackF_37c;
  int32_t * piStack_378;
  uint32_t stackU_374;
  float * stackFPtr_370;
  uint64_t stackU_36c;
  float * stackFPtr_364;
  int32_t stackI_360;
  uint32_t stackU_35c;
  float * stackFPtr_358;
  uint32_t stackU_354;
  uint64_t stackU_350;
  uint32_t stackU_348;
  uint64_t stackU_344;
  float stackF_33c;
  uint32_t stackU_338;
  uint32_t stackU_334;
  float * stackFPtr_330;
  float afStack_32c [3];
  float * stackFPtr_320;
  uint32_t stackU_31c;
  uint32_t stackU_318;
  uint32_t stackU_314;
  float * stackFPtr_310;
  uint32_t stackU_30c;
  uint32_t stackU_308;
  uint32_t stackU_304;
  float * stackFPtr_300;
  uint32_t stackU_2fc;
  uint32_t stackU_2f8;
  uint32_t stackU_2f4;
  float * apfStack_2f0 [5];
  uint32_t stackU_2dc;
  float afStack_2d8 [2];
  float * apfStack_2d0 [5];
  uint32_t stackU_2bc;
  uint32_t stackU_2b8;
  uint32_t stackU_2b4;
  float * stackFPtr_2b0;
  uint32_t stackU_2ac;
  uint32_t stackU_2a8;
  uint32_t stackU_2a4;
  float * stackFPtr_2a0;
  uint32_t stackU_29c;
  uint32_t stackU_298;
  float * stackFPtr_294;
  uint32_t stackU_290;
  uint32_t stackU_28c;
  float * stackFPtr_288;
  uint32_t stackU_284;
  uint32_t stackU_280;
  float * stackFPtr_27c;
  uint32_t stackU_278;
  uint32_t stackU_274;
  float * stackFPtr_270;
  uint32_t stackU_26c;
  uint32_t stackU_268;
  float * stackFPtr_264;
  uint32_t stackU_260;
  uint32_t stackU_25c;
  float * stackFPtr_258;
  uint32_t stackU_254;
  uint32_t stackU_250;
  float * stackFPtr_24c;
  uint32_t stackU_248;
  uint32_t stackU_244;
  float * stackFPtr_240;
  uint32_t stackU_23c;
  uint32_t stackU_238;
  float * stackFPtr_234;
  uint32_t stackU_230;
  uint32_t stackU_22c;
  float * stackFPtr_228;
  uint32_t stackU_224;
  uint8_t * stackUPtr_220;
  uint8_t stackArr_1d0 [464];

  if (*(float *)(arg1 + 0x28) != 0.0) {
    stackUPtr_220 = stackArr_1d0;
    stackU_224 = 3;
    stackFPtr_228 = globalData_005ca114;
    stackU_22c = 0x4a3999;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
    stackU_22c = 0;
    stackU_230 = 0x2f;
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
    stackFPtr_234 = globalData_005ca114;
    stackU_238 = 0x4a3a10;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_238 = 0;
    stackU_23c = 0x1c;
    stackFPtr_240 = globalData_005ca114;
    stackU_244 = 0x4a3a1e;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_244 = 0;
    stackU_248 = 0x1d;
    stackFPtr_24c = globalData_005ca114;
    stackU_250 = 0x4a3a2c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_250 = 1;
    stackU_254 = 0x16;
    stackFPtr_258 = globalData_005ca114;
    stackU_25c = 0x4a3a3b;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_25c = 0;
    stackU_260 = 0x89;
    stackFPtr_264 = globalData_005ca114;
    stackU_268 = 0x4a3a4c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_268 = 1;
    stackU_26c = 0x1a;
    stackFPtr_270 = globalData_005ca114;
    stackU_274 = 0x4a3a5b;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_274 = 0;
    stackU_278 = 0xf;
    stackFPtr_27c = globalData_005ca114;
    stackU_280 = 0x4a3a69;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_280 = 4;
    stackU_284 = 0x17;
    stackFPtr_288 = globalData_005ca114;
    stackU_28c = 0x4a3a78;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_28c = 0;
    stackU_290 = 7;
    stackFPtr_294 = globalData_005ca114;
    stackU_298 = 0x4a3a86;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_298 = 0;
    stackU_29c = 0xe;
    stackFPtr_2a0 = globalData_005ca114;
    stackU_2a4 = 0x4a3a94;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_2a4 = 1;
    stackU_2a8 = 0xc;
    stackU_2ac = 0;
    stackFPtr_2b0 = globalData_005ca114;
    stackU_2b4 = 0x4a3aa7;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_2b4 = 1;
    stackU_2b8 = 0x12;
    stackU_2bc = 0;
    apfStack_2d0[4] = globalData_005ca114;
    apfStack_2d0[3] = (float *)0x4a3aba;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    apfStack_2d0[3] = (float *)0x0;
    apfStack_2d0[2] = (float *)0xb;
    apfStack_2d0[1] = (float *)0x0;
    apfStack_2d0[0] = globalData_005ca114;
    afStack_2d8[1] = 6.816919e-39;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    afStack_2d8[1] = 2.8026e-45;
    afStack_2d8[0] = 5.60519e-45;
    stackU_2dc = 0;
    apfStack_2f0[4] = globalData_005ca114;
    apfStack_2f0[3] = (float *)0x4a3adf;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    apfStack_2f0[3] = (float *)0x2;
    apfStack_2f0[2] = (float *)0x5;
    apfStack_2f0[1] = (float *)0x0;
    apfStack_2f0[0] = globalData_005ca114;
    stackU_2f4 = 0x4a3af2;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_2f4 = 0;
    stackU_2f8 = 6;
    stackU_2fc = 0;
    stackFPtr_300 = globalData_005ca114;
    stackU_304 = 0x4a3b04;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_304 = 2;
    stackU_308 = 1;
    stackU_30c = 0;
    stackFPtr_310 = globalData_005ca114;
    stackU_314 = 0x4a3b17;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_314 = 2;
    stackU_318 = 2;
    stackU_31c = 0;
    stackFPtr_320 = globalData_005ca114;
    afStack_32c[2] = 6.817051e-39;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    afStack_32c[2] = 0.0;
    afStack_32c[1] = 4.2039e-45;
    afStack_32c[0] = 0.0;
    stackFPtr_330 = globalData_005ca114;
    stackU_334 = 0x4a3b3c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_334 = 1;
    stackU_338 = 1;
    stackF_33c = 1.4013e-45;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_344))){(const void *)&(stackU_344)}), 0, 6.817104e-39);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_344))){(const void *)&(stackU_344)}), 4, globalData_005ca114);
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackU_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_344), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
    stackU_348 = 3.78351e-44;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_350))){(const void *)&(stackU_350)}), 0, 0x4a3b5f);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_350))){(const void *)&(stackU_350)}), 4, globalData_005ca114);
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_350), 4)) << 32) | ((uint64_t)(9) & 0xFFFFFFFFULL)));
    stackU_354 = 0x13;
    stackFPtr_358 = globalData_005ca114;
    stackU_35c = 0x4a3b6e;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackU_35c = 1;
    stackI_360 = 0x14;
    stackFPtr_364 = globalData_005ca114;
    stackU_36c = ((uint64_t)(((uint64_t)(0x4a3b7d) << 32) | ((uint64_t)((int32_t)stackU_36c) & 0xFFFFFFFFULL)));
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackF_33c = _globalData_00bcabc4 * 0.05;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_350))){(const void *)&(stackU_350)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcabbc));
    afStack_2d8[0] = (float)(int32_t)stackU_350;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_350))){(const void *)&(stackU_350)}), 4, (float *)(uintptr_t)(int64_t)(((uint64_t)(int64_t)ROUND(globalData_00bcabbc) >> 0x20)));
    stackU_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_350), 4)) << 32) | ((uint64_t)(afStack_2d8[0]) & 0xFFFFFFFFULL)));
    afStack_2d8[1] = afStack_2d8[0];
    if (45.0 < (double)*(int32_t *)(arg1 + 0x50)) {
      afStack_2d8[1] = stackF_33c * 0.5 + afStack_2d8[0];
    }
    fPtr8 = (float *)(uintptr_t)(int64_t)((afStack_2d8[1] + stackF_33c));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_344))){(const void *)&(stackU_344)}), 0, (float)(int64_t)ROUND(_globalData_00bcabc4));
    uVal6 = 2;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_344))){(const void *)&(stackU_344)}), 4, (float *)(uintptr_t)(int64_t)(((uint64_t)(int64_t)ROUND(_globalData_00bcabc4) >> 0x20)));
    stackU_338 = 2;
    fVal1 = (float)(int32_t)(float)stackU_344 + afStack_2d8[0];
    stackU_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_344), 4)) << 32) | ((uint64_t)(fVal1) & 0xFFFFFFFFULL)));
    if (igi_pointer_float(fPtr8) < fVal1) {
      fPtrPtr4 = apfStack_2d0;
      do {
        *fPtrPtr4 = fPtr8;
        fPtr8 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(fPtr8) + stackF_33c));
        uVal6 = uVal6 + 1;
        fPtrPtr4 = fPtrPtr4 + 1;
      } while (igi_pointer_float(fPtr8) < fVal1);
      stackU_338 = uVal6;
    }
    uVal6 = stackU_338;
    afStack_2d8[stackU_338] = fVal1;
    stackU_36c = ((uint64_t)(((uint64_t)(0x4a3c39) << 32) | ((uint64_t)((int32_t)stackU_36c) & 0xFFFFFFFFULL)));
    uVal2 = Mem_GetMode();
    stackU_348 = (float)((uint32_t)(((uint64_t)(uVal2) << 24) | ((uint64_t)((uint32_t)stackU_348) & 0xFFFFFFULL)));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_36c))){(const void *)&(stackU_36c)}), 0, 0x4a3c43);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackU_36c))){(const void *)&(stackU_36c)}), 4, arg1);
    BandFilter_FillStripes();
    stackU_36c = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackU_36c), 4)) << 32) | ((uint64_t)(arg1) & 0xFFFFFFFFULL)));
    stackFPtr_370 = (float *)0x4a3c49;
    BandFilter_AddNoise();
    if (igi_subpiece8((const void *)&(stackU_348), 3) == '\0') {
      stackU_36c = ((uint64_t)(((uint64_t)(0x4a3c59) << 32) | ((uint64_t)((int32_t)stackU_36c) & 0xFFFFFFFFULL)));
      Mem_SetDefaultMode();
    }
    stackU_36c = 0x935c1000000003;
    stackFPtr_370 = (float *)0x10;
    stackU_374 = 0x10;
    stackU_380 = (int32_t *)(arg1 + 0x2c);
    piStack_378 = (int32_t *)0x40;
    stackF_37c = 0.0;
    piStack_384 = (int32_t *)0x4a3c70;
    Texture_Download();
    if (igi_subpiece8((const void *)&(stackU_348), 3) == '\0') {
      stackU_36c = ((uint64_t)(((uint64_t)(0x4a3c80) << 32) | ((uint64_t)((int32_t)stackU_36c) & 0xFFFFFFFFULL)));
      Mem_ClearMode();
    }
    stackU_36c = (uint64_t)*(uint32_t *)(arg1 + 0x4c) << 0x20;
    stackFPtr_370 = globalData_005ca114;
    stackU_374 = 0x4a3c93;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
    piStack_378 = &stackI_360;
    stackI_360 = 0;
    stackU_374 = 0;
    if (globalData_00bcad04 < globalData_00bcad08 + 100) {
      stackF_37c = 1.15243e-41;
      stackU_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cf9;
      iVal3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))();
      stackI_360 = 0;
      globalData_00bcad08 = 100;
      iVal7 = globalData_00bcad08;
    }
    else {
      stackF_37c = 5.78456e-42;
      stackU_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cbf;
      iVal3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))();
      stackFPtr_370 = stackFPtr_370 + globalData_00bcad08 * 7;
      iVal7 = globalData_00bcad08 + 100;
      stackI_360 = globalData_00bcad08;
    }
    globalData_00bcad08 = iVal7;
    if ((iVal3 == 0) && (stackFPtr_370 != (float *)0x0)) {
      iVal7 = 0;
      if (1 < (int32_t)uVal6) {
        fVal1 = igi_pointer_float(stackFPtr_358) * 0.0625;
        uVal6 = uVal6 >> 1;
        iVal7 = uVal6 * 6;
        fPtrPtr4 = apfStack_2f0;
        do {
          *stackFPtr_370 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFPtr_370[1] = igi_pointer_float(*fPtrPtr4);
          stackFPtr_370[2] = stackU_348;
          stackFPtr_370[3] = (float)stackU_344;
          stackFPtr_370[5] = 0.0;
          stackFPtr_370[6] = 0.0;
          stackFPtr_370[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFPtr_370[8] = igi_pointer_float(*fPtrPtr4);
          stackFPtr_370[9] = stackU_348;
          stackFPtr_370[10] = (float)stackU_344;
          stackFPtr_370[0xc] = _globalData_00bcabc0 * 0.0625;
          stackFPtr_370[0xd] = 0.0;
          stackFPtr_370[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFPtr_370[0xf] = igi_pointer_float(fPtrPtr4[1]);
          stackFPtr_370[0x10] = stackU_348;
          stackFPtr_370[0x11] = (float)stackU_344;
          stackFPtr_370[0x13] = _globalData_00bcabc0 * 0.0625;
          stackFPtr_370[0x14] = fVal1;
          stackFPtr_370[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFPtr_370[0x16] = igi_pointer_float(fPtrPtr4[1]);
          stackFPtr_370[0x17] = stackU_348;
          stackFPtr_370[0x18] = (float)stackU_344;
          stackFPtr_370[0x1a] = 0.0;
          stackFPtr_370[0x1b] = fVal1;
          stackFPtr_370[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFPtr_370[0x1d] = igi_pointer_float(fPtrPtr4[1]);
          stackFPtr_370[0x1e] = stackU_348;
          stackFPtr_370[0x1f] = (float)stackU_344;
          stackFPtr_370[0x21] = _globalData_00bcabc0 * 0.0625;
          stackFPtr_370[0x22] = fVal1;
          stackU_36c = (int64_t)ROUND(globalData_00bcabb8);
          stackFPtr_370[0x23] = (float)(int32_t)stackU_36c;
          stackFPtr_370[0x24] = igi_pointer_float(*fPtrPtr4);
          stackFPtr_370[0x25] = stackU_348;
          stackFPtr_370[0x26] = (float)stackU_344;
          stackFPtr_370[0x28] = 0.0;
          stackFPtr_370[0x29] = 0.0;
          stackFPtr_370 = stackFPtr_370 + 0x2a;
          uVal6 = uVal6 - 1;
          fPtrPtr4 = fPtrPtr4 + 2;
        } while (uVal6 != 0);
        uVal6 = stackU_354;
      }
      piStack_384 = globalData_00bcad00;
      stackU_388 = 0x4a3f7d;
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))();
      stackU_388 = 0;
      stackFPtr_390 = stackFPtr_364;
      piStack_394 = globalData_00bcad00;
      stackU_398 = 4;
      stackI_38c = iVal7;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114);
      uVal2 = Mem_GetMode();
      stackU_380 = (int32_t *)((uint32_t)(((uint64_t)(uVal2) << 24) | ((uint64_t)((uint32_t)stackU_380) & 0xFFFFFFULL)));
      BandFilter_FillSolid();
      BandFilter_AddNoise(arg1);
      if (igi_subpiece8((const void *)&(stackU_380), 3) == '\0') {
        Mem_SetDefaultMode();
      }
      Texture_Download(arg1 + 0x2c,0,0x40,0x10,0x10,3,&globalData_00935c10);
      if (igi_subpiece8((const void *)&(stackU_380), 3) == '\0') {
        Mem_ClearMode();
      }
      fPtr8 = globalData_005ca114;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))(globalData_005ca114,0,*(uint32_t *)(arg1 + 0x4c));
      stackU_398 = 0;
      if (globalData_00bcad04 < globalData_00bcad08 + 100) {
        iVal3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackU_398,0);
        globalData_00bcad08 = 100;
        iVal7 = 0;
      }
      else {
        iVal3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
        fPtr8 = fPtr8 + globalData_00bcad08 * 7;
        iVal7 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 100;
      }
      if ((iVal3 == 0) && (fPtr8 != (float *)0x0)) {
        iVal3 = 0;
        if (0 < (int32_t)uVal6) {
          fVal1 = igi_pointer_float(stackFPtr_390) * 0.0625;
          uVal6 = uVal6 + 1 >> 1;
          iVal3 = uVal6 * 6;
          fPtr5 = afStack_32c;
          do {
            *fPtr8 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            fPtr8[1] = *fPtr5;
            fPtr8[2] = (float)stackU_380;
            fPtr8[3] = stackF_37c;
            fPtr8[5] = 0.0;
            fPtr8[6] = 0.0;
            fPtr8[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            fPtr8[8] = *fPtr5;
            fPtr8[9] = (float)stackU_380;
            fPtr8[10] = stackF_37c;
            fPtr8[0xc] = _globalData_00bcabc0 * 0.0625;
            fPtr8[0xd] = 0.0;
            fPtr8[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            fPtr8[0xf] = fPtr5[1];
            fPtr8[0x10] = (float)stackU_380;
            fPtr8[0x11] = stackF_37c;
            fPtr8[0x13] = _globalData_00bcabc0 * 0.0625;
            fPtr8[0x14] = fVal1;
            fPtr8[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            fPtr8[0x16] = fPtr5[1];
            fPtr8[0x17] = (float)stackU_380;
            fPtr8[0x18] = stackF_37c;
            fPtr8[0x1a] = 0.0;
            fPtr8[0x1b] = fVal1;
            fPtr8[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            fPtr8[0x1d] = fPtr5[1];
            fPtr8[0x1e] = (float)stackU_380;
            fPtr8[0x1f] = stackF_37c;
            fPtr8[0x21] = _globalData_00bcabc0 * 0.0625;
            fPtr8[0x22] = fVal1;
            fPtr8[0x23] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            fPtr8[0x24] = *fPtr5;
            fPtr8[0x25] = (float)stackU_380;
            fPtr8[0x26] = stackF_37c;
            fPtr8[0x28] = 0.0;
            fPtr8[0x29] = 0.0;
            fPtr8 = fPtr8 + 0x2a;
            uVal6 = uVal6 - 1;
            fPtr5 = fPtr5 + 2;
          } while (uVal6 != 0);
        }
        (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
        (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad00,iVal7,iVal3,0);
      }
    }
  }
  return;
}
