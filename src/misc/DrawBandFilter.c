/*
 * Project I.G.I. (2000) - decompiled function 004A3940
 *
 * Name      : DrawBandFilter
 * Module    : misc
 * Signature : uint32_t DrawBandFilter(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t DrawBandFilter(int32_t param1)
{
  float floatValue1;
  uint8_t mode;
  int32_t intValue3;
  float ** floatPtrPtr4;
  float * floatPtr5;
  uint32_t uintValue6;
  int32_t intValue7;
  float * floatPtr8;
  uint32_t stackUint_398;
  int32_t * piStack_394;
  float * stackFloatPtr_390;
  int32_t stackInt_38c;
  uint32_t stackUint_388;
  int32_t * piStack_384;
  uint32_t stackUint_380;
  float stackFloat_37c;
  int32_t * piStack_378;
  uint32_t stackUint_374;
  float * stackFloatPtr_370;
  uint64_t stackUint_36c;
  float * stackFloatPtr_364;
  int32_t stackInt_360;
  uint32_t stackUint_35c;
  float * stackFloatPtr_358;
  uint32_t stackUint_354;
  uint64_t stackUint_350;
  uint32_t stackUint_348;
  uint64_t stackUint_344;
  float stackFloat_33c;
  uint32_t stackUint_338;
  uint32_t stackUint_334;
  float * stackFloatPtr_330;
  float afStack_32c [3];
  float * stackFloatPtr_320;
  uint32_t stackUint_31c;
  uint32_t stackUint_318;
  uint32_t stackUint_314;
  float * stackFloatPtr_310;
  uint32_t stackUint_30c;
  uint32_t stackUint_308;
  uint32_t stackUint_304;
  float * stackFloatPtr_300;
  uint32_t stackUint_2fc;
  uint32_t stackUint_2f8;
  uint32_t stackUint_2f4;
  float * apfStack_2f0 [5];
  uint32_t stackUint_2dc;
  float afStack_2d8 [2];
  float * apfStack_2d0 [5];
  uint32_t stackUint_2bc;
  uint32_t stackUint_2b8;
  uint32_t stackUint_2b4;
  float * stackFloatPtr_2b0;
  uint32_t stackUint_2ac;
  uint32_t stackUint_2a8;
  uint32_t stackUint_2a4;
  float * stackFloatPtr_2a0;
  uint32_t stackUint_29c;
  uint32_t stackUint_298;
  float * stackFloatPtr_294;
  uint32_t stackUint_290;
  uint32_t stackUint_28c;
  float * stackFloatPtr_288;
  uint32_t stackUint_284;
  uint32_t stackUint_280;
  float * stackFloatPtr_27c;
  uint32_t stackUint_278;
  uint32_t stackUint_274;
  float * stackFloatPtr_270;
  uint32_t stackUint_26c;
  uint32_t stackUint_268;
  float * stackFloatPtr_264;
  uint32_t stackUint_260;
  uint32_t stackUint_25c;
  float * stackFloatPtr_258;
  uint32_t stackUint_254;
  uint32_t stackUint_250;
  float * stackFloatPtr_24c;
  uint32_t stackUint_248;
  uint32_t stackUint_244;
  float * stackFloatPtr_240;
  uint32_t stackUint_23c;
  uint32_t stackUint_238;
  float * stackFloatPtr_234;
  uint32_t stackUint_230;
  uint32_t stackUint_22c;
  float * stackFloatPtr_228;
  uint32_t stackUint_224;
  uint8_t * stackUintPtr_220;
  uint8_t stackBytes_1d0 [464];

  if (*(float *)(param1 + 0x28) != 0.0) {
    stackUintPtr_220 = stackBytes_1d0;
    stackUint_224 = 3;
    stackFloatPtr_228 = globalData_005ca114;
    stackUint_22c = 0x4a3999;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x30))();
    stackUint_22c = 0;
    stackUint_230 = 0x2f;
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
    stackFloatPtr_234 = globalData_005ca114;
    stackUint_238 = 0x4a3a10;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_238 = 0;
    stackUint_23c = 0x1c;
    stackFloatPtr_240 = globalData_005ca114;
    stackUint_244 = 0x4a3a1e;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_244 = 0;
    stackUint_248 = 0x1d;
    stackFloatPtr_24c = globalData_005ca114;
    stackUint_250 = 0x4a3a2c;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_250 = 1;
    stackUint_254 = 0x16;
    stackFloatPtr_258 = globalData_005ca114;
    stackUint_25c = 0x4a3a3b;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_25c = 0;
    stackUint_260 = 0x89;
    stackFloatPtr_264 = globalData_005ca114;
    stackUint_268 = 0x4a3a4c;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_268 = 1;
    stackUint_26c = 0x1a;
    stackFloatPtr_270 = globalData_005ca114;
    stackUint_274 = 0x4a3a5b;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_274 = 0;
    stackUint_278 = 0xf;
    stackFloatPtr_27c = globalData_005ca114;
    stackUint_280 = 0x4a3a69;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_280 = 4;
    stackUint_284 = 0x17;
    stackFloatPtr_288 = globalData_005ca114;
    stackUint_28c = 0x4a3a78;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_28c = 0;
    stackUint_290 = 7;
    stackFloatPtr_294 = globalData_005ca114;
    stackUint_298 = 0x4a3a86;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_298 = 0;
    stackUint_29c = 0xe;
    stackFloatPtr_2a0 = globalData_005ca114;
    stackUint_2a4 = 0x4a3a94;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_2a4 = 1;
    stackUint_2a8 = 0xc;
    stackUint_2ac = 0;
    stackFloatPtr_2b0 = globalData_005ca114;
    stackUint_2b4 = 0x4a3aa7;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_2b4 = 1;
    stackUint_2b8 = 0x12;
    stackUint_2bc = 0;
    apfStack_2d0[4] = globalData_005ca114;
    apfStack_2d0[3] = (float *)0x4a3aba;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    apfStack_2d0[3] = (float *)0x0;
    apfStack_2d0[2] = (float *)0xb;
    apfStack_2d0[1] = (float *)0x0;
    apfStack_2d0[0] = globalData_005ca114;
    afStack_2d8[1] = 6.816919e-39;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    afStack_2d8[1] = 2.8026e-45;
    afStack_2d8[0] = 5.60519e-45;
    stackUint_2dc = 0;
    apfStack_2f0[4] = globalData_005ca114;
    apfStack_2f0[3] = (float *)0x4a3adf;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    apfStack_2f0[3] = (float *)0x2;
    apfStack_2f0[2] = (float *)0x5;
    apfStack_2f0[1] = (float *)0x0;
    apfStack_2f0[0] = globalData_005ca114;
    stackUint_2f4 = 0x4a3af2;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_2f4 = 0;
    stackUint_2f8 = 6;
    stackUint_2fc = 0;
    stackFloatPtr_300 = globalData_005ca114;
    stackUint_304 = 0x4a3b04;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_304 = 2;
    stackUint_308 = 1;
    stackUint_30c = 0;
    stackFloatPtr_310 = globalData_005ca114;
    stackUint_314 = 0x4a3b17;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_314 = 2;
    stackUint_318 = 2;
    stackUint_31c = 0;
    stackFloatPtr_320 = globalData_005ca114;
    afStack_32c[2] = 6.817051e-39;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    afStack_32c[2] = 0.0;
    afStack_32c[1] = 4.2039e-45;
    afStack_32c[0] = 0.0;
    stackFloatPtr_330 = globalData_005ca114;
    stackUint_334 = 0x4a3b3c;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_334 = 1;
    stackUint_338 = 1;
    stackFloat_33c = 1.4013e-45;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_344))){(const void *)&(stackUint_344)}), 0, 6.817104e-39);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_344))){(const void *)&(stackUint_344)}), 4, globalData_005ca114);
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x94))();
    stackUint_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_344), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
    stackUint_348 = 3.78351e-44;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_350))){(const void *)&(stackUint_350)}), 0, 0x4a3b5f);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_350))){(const void *)&(stackUint_350)}), 4, globalData_005ca114);
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_350), 4)) << 32) | ((uint64_t)(9) & 0xFFFFFFFFULL)));
    stackUint_354 = 0x13;
    stackFloatPtr_358 = globalData_005ca114;
    stackUint_35c = 0x4a3b6e;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackUint_35c = 1;
    stackInt_360 = 0x14;
    stackFloatPtr_364 = globalData_005ca114;
    stackUint_36c = ((uint64_t)(((uint64_t)(0x4a3b7d) << 32) | ((uint64_t)((int32_t)stackUint_36c) & 0xFFFFFFFFULL)));
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x50))();
    stackFloat_33c = _globalData_00bcabc4 * 0.05;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_350))){(const void *)&(stackUint_350)}), 0, (int32_t)(int64_t)ROUND(globalData_00bcabbc));
    afStack_2d8[0] = (float)(int32_t)stackUint_350;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_350))){(const void *)&(stackUint_350)}), 4, (float *)(uintptr_t)(int64_t)(((uint64_t)(int64_t)ROUND(globalData_00bcabbc) >> 0x20)));
    stackUint_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_350), 4)) << 32) | ((uint64_t)(afStack_2d8[0]) & 0xFFFFFFFFULL)));
    afStack_2d8[1] = afStack_2d8[0];
    if (45.0 < (double)*(int32_t *)(param1 + 0x50)) {
      afStack_2d8[1] = stackFloat_33c * 0.5 + afStack_2d8[0];
    }
    floatPtr8 = (float *)(uintptr_t)(int64_t)((afStack_2d8[1] + stackFloat_33c));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_344))){(const void *)&(stackUint_344)}), 0, (float)(int64_t)ROUND(_globalData_00bcabc4));
    uintValue6 = 2;
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_344))){(const void *)&(stackUint_344)}), 4, (float *)(uintptr_t)(int64_t)(((uint64_t)(int64_t)ROUND(_globalData_00bcabc4) >> 0x20)));
    stackUint_338 = 2;
    floatValue1 = (float)(int32_t)(float)stackUint_344 + afStack_2d8[0];
    stackUint_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_344), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    if (igi_pointer_float(floatPtr8) < floatValue1) {
      floatPtrPtr4 = apfStack_2d0;
      do {
        *floatPtrPtr4 = floatPtr8;
        floatPtr8 = (float *)(uintptr_t)(int64_t)((igi_pointer_float(floatPtr8) + stackFloat_33c));
        uintValue6 = uintValue6 + 1;
        floatPtrPtr4 = floatPtrPtr4 + 1;
      } while (igi_pointer_float(floatPtr8) < floatValue1);
      stackUint_338 = uintValue6;
    }
    uintValue6 = stackUint_338;
    afStack_2d8[stackUint_338] = floatValue1;
    stackUint_36c = ((uint64_t)(((uint64_t)(0x4a3c39) << 32) | ((uint64_t)((int32_t)stackUint_36c) & 0xFFFFFFFFULL)));
    mode = Mem_GetMode();
    stackUint_348 = (float)((uint32_t)(((uint64_t)(mode) << 24) | ((uint64_t)((uint32_t)stackUint_348) & 0xFFFFFFULL)));
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_36c))){(const void *)&(stackUint_36c)}), 0, 0x4a3c43);
    igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackUint_36c))){(const void *)&(stackUint_36c)}), 4, param1);
    BandFilter_FillStripes((BandFilter *)(uintptr_t)((BandFilter *)0));
    stackUint_36c = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUint_36c), 4)) << 32) | ((uint64_t)(param1) & 0xFFFFFFFFULL)));
    stackFloatPtr_370 = (float *)0x4a3c49;
    BandFilter_AddNoise((BandFilter *)(uintptr_t)((BandFilter *)0));
    if (igi_subpiece8((const void *)&(stackUint_348), 3) == '\0') {
      stackUint_36c = ((uint64_t)(((uint64_t)(0x4a3c59) << 32) | ((uint64_t)((int32_t)stackUint_36c) & 0xFFFFFFFFULL)));
      Mem_SetDefaultMode();
    }
    stackUint_36c = 0x935c1000000003;
    stackFloatPtr_370 = (float *)0x10;
    stackUint_374 = 0x10;
    stackUint_380 = (int32_t *)(param1 + 0x2c);
    piStack_378 = (int32_t *)0x40;
    stackFloat_37c = 0.0;
    piStack_384 = (int32_t *)0x4a3c70;
    Texture_Download();
    if (igi_subpiece8((const void *)&(stackUint_348), 3) == '\0') {
      stackUint_36c = ((uint64_t)(((uint64_t)(0x4a3c80) << 32) | ((uint64_t)((int32_t)stackUint_36c) & 0xFFFFFFFFULL)));
      Mem_ClearMode();
    }
    stackUint_36c = (uint64_t)*(uint32_t *)(param1 + 0x4c) << 0x20;
    stackFloatPtr_370 = globalData_005ca114;
    stackUint_374 = 0x4a3c93;
    (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
    piStack_378 = &stackInt_360;
    stackInt_360 = 0;
    stackUint_374 = 0;
    if (globalData_00bcad04 < globalData_00bcad08 + 100) {
      stackFloat_37c = 1.15243e-41;
      stackUint_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cf9;
      intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
      stackInt_360 = 0;
      globalData_00bcad08 = 100;
      intValue7 = globalData_00bcad08;
    }
    else {
      stackFloat_37c = 5.78456e-42;
      stackUint_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cbf;
      intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))();
      stackFloatPtr_370 = stackFloatPtr_370 + globalData_00bcad08 * 7;
      intValue7 = globalData_00bcad08 + 100;
      stackInt_360 = globalData_00bcad08;
    }
    globalData_00bcad08 = intValue7;
    if ((intValue3 == 0) && (stackFloatPtr_370 != (float *)0x0)) {
      intValue7 = 0;
      if (1 < (int32_t)uintValue6) {
        floatValue1 = igi_pointer_float(stackFloatPtr_358) * 0.0625;
        uintValue6 = uintValue6 >> 1;
        intValue7 = uintValue6 * 6;
        floatPtrPtr4 = apfStack_2f0;
        do {
          *stackFloatPtr_370 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPtr_370[1] = igi_pointer_float(*floatPtrPtr4);
          stackFloatPtr_370[2] = stackUint_348;
          stackFloatPtr_370[3] = (float)stackUint_344;
          stackFloatPtr_370[5] = 0.0;
          stackFloatPtr_370[6] = 0.0;
          stackFloatPtr_370[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPtr_370[8] = igi_pointer_float(*floatPtrPtr4);
          stackFloatPtr_370[9] = stackUint_348;
          stackFloatPtr_370[10] = (float)stackUint_344;
          stackFloatPtr_370[0xc] = _globalData_00bcabc0 * 0.0625;
          stackFloatPtr_370[0xd] = 0.0;
          stackFloatPtr_370[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPtr_370[0xf] = igi_pointer_float(floatPtrPtr4[1]);
          stackFloatPtr_370[0x10] = stackUint_348;
          stackFloatPtr_370[0x11] = (float)stackUint_344;
          stackFloatPtr_370[0x13] = _globalData_00bcabc0 * 0.0625;
          stackFloatPtr_370[0x14] = floatValue1;
          stackFloatPtr_370[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPtr_370[0x16] = igi_pointer_float(floatPtrPtr4[1]);
          stackFloatPtr_370[0x17] = stackUint_348;
          stackFloatPtr_370[0x18] = (float)stackUint_344;
          stackFloatPtr_370[0x1a] = 0.0;
          stackFloatPtr_370[0x1b] = floatValue1;
          stackFloatPtr_370[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPtr_370[0x1d] = igi_pointer_float(floatPtrPtr4[1]);
          stackFloatPtr_370[0x1e] = stackUint_348;
          stackFloatPtr_370[0x1f] = (float)stackUint_344;
          stackFloatPtr_370[0x21] = _globalData_00bcabc0 * 0.0625;
          stackFloatPtr_370[0x22] = floatValue1;
          stackUint_36c = (int64_t)ROUND(globalData_00bcabb8);
          stackFloatPtr_370[0x23] = (float)(int32_t)stackUint_36c;
          stackFloatPtr_370[0x24] = igi_pointer_float(*floatPtrPtr4);
          stackFloatPtr_370[0x25] = stackUint_348;
          stackFloatPtr_370[0x26] = (float)stackUint_344;
          stackFloatPtr_370[0x28] = 0.0;
          stackFloatPtr_370[0x29] = 0.0;
          stackFloatPtr_370 = stackFloatPtr_370 + 0x2a;
          uintValue6 = uintValue6 - 1;
          floatPtrPtr4 = floatPtrPtr4 + 2;
        } while (uintValue6 != 0);
        uintValue6 = stackUint_354;
      }
      piStack_384 = globalData_00bcad00;
      stackUint_388 = 0x4a3f7d;
      (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))();
      stackUint_388 = 0;
      stackFloatPtr_390 = stackFloatPtr_364;
      piStack_394 = globalData_00bcad00;
      stackUint_398 = 4;
      stackInt_38c = intValue7;
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114);
      mode = Mem_GetMode();
      stackUint_380 = (int32_t *)((uint32_t)(((uint64_t)(mode) << 24) | ((uint64_t)((uint32_t)stackUint_380) & 0xFFFFFFULL)));
      BandFilter_FillSolid((BandFilter *)(uintptr_t)((BandFilter *)0));
      BandFilter_AddNoise((BandFilter *)(uintptr_t)(param1));
      if (igi_subpiece8((const void *)&(stackUint_380), 3) == '\0') {
        Mem_SetDefaultMode();
      }
      Texture_Download(param1 + 0x2c,0,0x40,0x10,0x10,3,&globalData_00935c10);
      if (igi_subpiece8((const void *)&(stackUint_380), 3) == '\0') {
        Mem_ClearMode();
      }
      floatPtr8 = globalData_005ca114;
      (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,0,*(uint32_t *)(param1 + 0x4c));
      stackUint_398 = 0;
      if (globalData_00bcad04 < globalData_00bcad08 + 100) {
        intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x2020,&stackUint_398,0);
        globalData_00bcad08 = 100;
        intValue7 = 0;
      }
      else {
        intValue3 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0xc))(globalData_00bcad00,0x1020);
        floatPtr8 = floatPtr8 + globalData_00bcad08 * 7;
        intValue7 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 100;
      }
      if ((intValue3 == 0) && (floatPtr8 != (float *)0x0)) {
        intValue3 = 0;
        if (0 < (int32_t)uintValue6) {
          floatValue1 = igi_pointer_float(stackFloatPtr_390) * 0.0625;
          uintValue6 = uintValue6 + 1 >> 1;
          intValue3 = uintValue6 * 6;
          floatPtr5 = afStack_32c;
          do {
            *floatPtr8 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPtr8[1] = *floatPtr5;
            floatPtr8[2] = (float)stackUint_380;
            floatPtr8[3] = stackFloat_37c;
            floatPtr8[5] = 0.0;
            floatPtr8[6] = 0.0;
            floatPtr8[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPtr8[8] = *floatPtr5;
            floatPtr8[9] = (float)stackUint_380;
            floatPtr8[10] = stackFloat_37c;
            floatPtr8[0xc] = _globalData_00bcabc0 * 0.0625;
            floatPtr8[0xd] = 0.0;
            floatPtr8[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPtr8[0xf] = floatPtr5[1];
            floatPtr8[0x10] = (float)stackUint_380;
            floatPtr8[0x11] = stackFloat_37c;
            floatPtr8[0x13] = _globalData_00bcabc0 * 0.0625;
            floatPtr8[0x14] = floatValue1;
            floatPtr8[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPtr8[0x16] = floatPtr5[1];
            floatPtr8[0x17] = (float)stackUint_380;
            floatPtr8[0x18] = stackFloat_37c;
            floatPtr8[0x1a] = 0.0;
            floatPtr8[0x1b] = floatValue1;
            floatPtr8[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPtr8[0x1d] = floatPtr5[1];
            floatPtr8[0x1e] = (float)stackUint_380;
            floatPtr8[0x1f] = stackFloat_37c;
            floatPtr8[0x21] = _globalData_00bcabc0 * 0.0625;
            floatPtr8[0x22] = floatValue1;
            floatPtr8[0x23] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPtr8[0x24] = *floatPtr5;
            floatPtr8[0x25] = (float)stackUint_380;
            floatPtr8[0x26] = stackFloat_37c;
            floatPtr8[0x28] = 0.0;
            floatPtr8[0x29] = 0.0;
            floatPtr8 = floatPtr8 + 0x2a;
            uintValue6 = uintValue6 - 1;
            floatPtr5 = floatPtr5 + 2;
          } while (uintValue6 != 0);
        }
        (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_00bcad00)) + 0x10))(globalData_00bcad00);
        (**(CodePointer **)((int32_t)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x7c))(globalData_005ca114,4,globalData_00bcad00,intValue7,intValue3,0);
      }
    }
  }
  return 0;
}
