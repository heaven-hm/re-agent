/*
 * Project I.G.I. (2000) - decompiled function 004A3940
 *
 * Name      : DrawBandFilter
 * Module    : misc
 * Signature : void DrawBandFilter(int32_t parameter1)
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

void DrawBandFilter(int32_t parameter1)
{
  float floatValue1;
  uint8_t unsignedValue2;
  int32_t integerValue3;
  float **floatPointerPointer4;
  float *floatPointer5;
  uint32_t unsignedValue6;
  int32_t integerValue7;
  float *floatPointer8;
  uint32_t stackUnsignedValue_398;
  int32_t *piStack_394;
  float *stackFloatPointer_390;
  int32_t stackIntegerValue_38c;
  uint32_t stackUnsignedValue_388;
  int32_t *piStack_384;
  uint32_t stackUnsignedValue_380;
  float stackFloatValue_37c;
  int32_t *piStack_378;
  uint32_t stackUnsignedValue_374;
  float *stackFloatPointer_370;
  uint64_t stackUnsignedValue_36c;
  float *stackFloatPointer_364;
  int32_t stackIntegerValue_360;
  uint32_t stackUnsignedValue_35c;
  float *stackFloatPointer_358;
  uint32_t stackUnsignedValue_354;
  uint64_t stackUnsignedValue_350;
  uint32_t stackUnsignedValue_348;
  uint64_t stackUnsignedValue_344;
  float stackFloatValue_33c;
  uint32_t stackUnsignedValue_338;
  uint32_t stackUnsignedValue_334;
  float *stackFloatPointer_330;
  float afStack_32c [3];
  float *stackFloatPointer_320;
  uint32_t stackUnsignedValue_31c;
  uint32_t stackUnsignedValue_318;
  uint32_t stackUnsignedValue_314;
  float *stackFloatPointer_310;
  uint32_t stackUnsignedValue_30c;
  uint32_t stackUnsignedValue_308;
  uint32_t stackUnsignedValue_304;
  float *stackFloatPointer_300;
  uint32_t stackUnsignedValue_2fc;
  uint32_t stackUnsignedValue_2f8;
  uint32_t stackUnsignedValue_2f4;
  float *apfStack_2f0 [5];
  uint32_t stackUnsignedValue_2dc;
  float afStack_2d8 [2];
  float *apfStack_2d0 [5];
  uint32_t stackUnsignedValue_2bc;
  uint32_t stackUnsignedValue_2b8;
  uint32_t stackUnsignedValue_2b4;
  float *stackFloatPointer_2b0;
  uint32_t stackUnsignedValue_2ac;
  uint32_t stackUnsignedValue_2a8;
  uint32_t stackUnsignedValue_2a4;
  float *stackFloatPointer_2a0;
  uint32_t stackUnsignedValue_29c;
  uint32_t stackUnsignedValue_298;
  float *stackFloatPointer_294;
  uint32_t stackUnsignedValue_290;
  uint32_t stackUnsignedValue_28c;
  float *stackFloatPointer_288;
  uint32_t stackUnsignedValue_284;
  uint32_t stackUnsignedValue_280;
  float *stackFloatPointer_27c;
  uint32_t stackUnsignedValue_278;
  uint32_t stackUnsignedValue_274;
  float *stackFloatPointer_270;
  uint32_t stackUnsignedValue_26c;
  uint32_t stackUnsignedValue_268;
  float *stackFloatPointer_264;
  uint32_t stackUnsignedValue_260;
  uint32_t stackUnsignedValue_25c;
  float *stackFloatPointer_258;
  uint32_t stackUnsignedValue_254;
  uint32_t stackUnsignedValue_250;
  float *stackFloatPointer_24c;
  uint32_t stackUnsignedValue_248;
  uint32_t stackUnsignedValue_244;
  float *stackFloatPointer_240;
  uint32_t stackUnsignedValue_23c;
  uint32_t stackUnsignedValue_238;
  float *stackFloatPointer_234;
  uint32_t stackUnsignedValue_230;
  uint32_t stackUnsignedValue_22c;
  float *stackFloatPointer_228;
  uint32_t stackUnsignedValue_224;
  uint8_t *stackUnsignedPointer_220;
  uint8_t stackArray_1d0 [464];

  if (*(float *)(parameter1 + 0x28) != 0.0) {
    stackUnsignedPointer_220 = stackArray_1d0;
    stackUnsignedValue_224 = 3;
    stackFloatPointer_228 = globalData_005ca114;
    stackUnsignedValue_22c = 0x4a3999;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x30))();
    stackUnsignedValue_22c = 0;
    stackUnsignedValue_230 = 0x2f;
    *(uint32_t *)(globalData_00bcade8 + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcad7c + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadac + 4) = 0xffffffff;
    *(uint32_t *)(globalData_00bcadc4 + 4) = 0xffffffff;
    stackFloatPointer_234 = globalData_005ca114;
    stackUnsignedValue_238 = 0x4a3a10;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_238 = 0;
    stackUnsignedValue_23c = 0x1c;
    stackFloatPointer_240 = globalData_005ca114;
    stackUnsignedValue_244 = 0x4a3a1e;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_244 = 0;
    stackUnsignedValue_248 = 0x1d;
    stackFloatPointer_24c = globalData_005ca114;
    stackUnsignedValue_250 = 0x4a3a2c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_250 = 1;
    stackUnsignedValue_254 = 0x16;
    stackFloatPointer_258 = globalData_005ca114;
    stackUnsignedValue_25c = 0x4a3a3b;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_25c = 0;
    stackUnsignedValue_260 = 0x89;
    stackFloatPointer_264 = globalData_005ca114;
    stackUnsignedValue_268 = 0x4a3a4c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_268 = 1;
    stackUnsignedValue_26c = 0x1a;
    stackFloatPointer_270 = globalData_005ca114;
    stackUnsignedValue_274 = 0x4a3a5b;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_274 = 0;
    stackUnsignedValue_278 = 0xf;
    stackFloatPointer_27c = globalData_005ca114;
    stackUnsignedValue_280 = 0x4a3a69;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_280 = 4;
    stackUnsignedValue_284 = 0x17;
    stackFloatPointer_288 = globalData_005ca114;
    stackUnsignedValue_28c = 0x4a3a78;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_28c = 0;
    stackUnsignedValue_290 = 7;
    stackFloatPointer_294 = globalData_005ca114;
    stackUnsignedValue_298 = 0x4a3a86;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_298 = 0;
    stackUnsignedValue_29c = 0xe;
    stackFloatPointer_2a0 = globalData_005ca114;
    stackUnsignedValue_2a4 = 0x4a3a94;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_2a4 = 1;
    stackUnsignedValue_2a8 = 0xc;
    stackUnsignedValue_2ac = 0;
    stackFloatPointer_2b0 = globalData_005ca114;
    stackUnsignedValue_2b4 = 0x4a3aa7;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_2b4 = 1;
    stackUnsignedValue_2b8 = 0x12;
    stackUnsignedValue_2bc = 0;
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
    stackUnsignedValue_2dc = 0;
    apfStack_2f0[4] = globalData_005ca114;
    apfStack_2f0[3] = (float *)0x4a3adf;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    apfStack_2f0[3] = (float *)0x2;
    apfStack_2f0[2] = (float *)0x5;
    apfStack_2f0[1] = (float *)0x0;
    apfStack_2f0[0] = globalData_005ca114;
    stackUnsignedValue_2f4 = 0x4a3af2;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_2f4 = 0;
    stackUnsignedValue_2f8 = 6;
    stackUnsignedValue_2fc = 0;
    stackFloatPointer_300 = globalData_005ca114;
    stackUnsignedValue_304 = 0x4a3b04;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_304 = 2;
    stackUnsignedValue_308 = 1;
    stackUnsignedValue_30c = 0;
    stackFloatPointer_310 = globalData_005ca114;
    stackUnsignedValue_314 = 0x4a3b17;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_314 = 2;
    stackUnsignedValue_318 = 2;
    stackUnsignedValue_31c = 0;
    stackFloatPointer_320 = globalData_005ca114;
    afStack_32c[2] = 6.817051e-39;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    afStack_32c[2] = 0.0;
    afStack_32c[1] = 4.2039e-45;
    afStack_32c[0] = 0.0;
    stackFloatPointer_330 = globalData_005ca114;
    stackUnsignedValue_334 = 0x4a3b3c;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_334 = 1;
    stackUnsignedValue_338 = 1;
    stackFloatValue_33c = 1.4013e-45;
    igi_subpiece32((const void *)&(stackUnsignedValue_344), 0) = 6.817104e-39;
    igi_subpiece32((const void *)&(stackUnsignedValue_344), 4) = globalData_005ca114;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x94))();
    stackUnsignedValue_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_344), 4)) << 32) | ((uint64_t)(1) & 0xFFFFFFFFULL)));
    stackUnsignedValue_348 = 3.78351e-44;
    igi_subpiece32((const void *)&(stackUnsignedValue_350), 0) = 0x4a3b5f;
    igi_subpiece32((const void *)&(stackUnsignedValue_350), 4) = globalData_005ca114;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_350), 4)) << 32) | ((uint64_t)(9) & 0xFFFFFFFFULL)));
    stackUnsignedValue_354 = 0x13;
    stackFloatPointer_358 = globalData_005ca114;
    stackUnsignedValue_35c = 0x4a3b6e;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackUnsignedValue_35c = 1;
    stackIntegerValue_360 = 0x14;
    stackFloatPointer_364 = globalData_005ca114;
    stackUnsignedValue_36c = ((uint64_t)(((uint64_t)(0x4a3b7d) << 32) | ((uint64_t)((int32_t)stackUnsignedValue_36c) & 0xFFFFFFFFULL)));
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x50))();
    stackFloatValue_33c = _globalData_00bcabc4 * 0.05;
    igi_subpiece32((const void *)&(stackUnsignedValue_350), 0) = (int32_t)(int64_t)ROUND(globalData_00bcabbc);
    afStack_2d8[0] = (float)(int32_t)stackUnsignedValue_350;
    igi_subpiece32((const void *)&(stackUnsignedValue_350), 4) = (float *)((uint64_t)(int64_t)ROUND(globalData_00bcabbc) >> 0x20);
    stackUnsignedValue_350 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_350), 4)) << 32) | ((uint64_t)(afStack_2d8[0]) & 0xFFFFFFFFULL)));
    afStack_2d8[1] = afStack_2d8[0];
    if (45.0 < (double)*(int32_t *)(parameter1 + 0x50)) {
      afStack_2d8[1] = stackFloatValue_33c * 0.5 + afStack_2d8[0];
    }
    floatPointer8 = (float *)(afStack_2d8[1] + stackFloatValue_33c);
    igi_subpiece32((const void *)&(stackUnsignedValue_344), 0) = (float)(int64_t)ROUND(_globalData_00bcabc4);
    unsignedValue6 = 2;
    igi_subpiece32((const void *)&(stackUnsignedValue_344), 4) = (float *)((uint64_t)(int64_t)ROUND(_globalData_00bcabc4) >> 0x20);
    stackUnsignedValue_338 = 2;
    floatValue1 = (float)(int32_t)(float)stackUnsignedValue_344 + afStack_2d8[0];
    stackUnsignedValue_344 = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_344), 4)) << 32) | ((uint64_t)(floatValue1) & 0xFFFFFFFFULL)));
    if ((float)floatPointer8 < floatValue1) {
      floatPointerPointer4 = apfStack_2d0;
      do {
        *floatPointerPointer4 = floatPointer8;
        floatPointer8 = (float *)((float)floatPointer8 + stackFloatValue_33c);
        unsignedValue6 = unsignedValue6 + 1;
        floatPointerPointer4 = floatPointerPointer4 + 1;
      } while ((float)floatPointer8 < floatValue1);
      stackUnsignedValue_338 = unsignedValue6;
    }
    unsignedValue6 = stackUnsignedValue_338;
    afStack_2d8[stackUnsignedValue_338] = floatValue1;
    stackUnsignedValue_36c = ((uint64_t)(((uint64_t)(0x4a3c39) << 32) | ((uint64_t)((int32_t)stackUnsignedValue_36c) & 0xFFFFFFFFULL)));
    unsignedValue2 = Mem_GetMode();
    stackUnsignedValue_348 = (float)((uint32_t)(((uint64_t)(unsignedValue2) << 24) | ((uint64_t)((uint32_t)stackUnsignedValue_348) & 0xFFFFFFULL)));
    igi_subpiece32((const void *)&(stackUnsignedValue_36c), 0) = 0x4a3c43;
    igi_subpiece32((const void *)&(stackUnsignedValue_36c), 4) = parameter1;
    BandFilter_FillStripes();
    stackUnsignedValue_36c = ((uint64_t)(((uint64_t)(igi_subpiece32((const void *)&(stackUnsignedValue_36c), 4)) << 32) | ((uint64_t)(parameter1) & 0xFFFFFFFFULL)));
    stackFloatPointer_370 = (float *)0x4a3c49;
    BandFilter_AddNoise();
    if (igi_subpiece8((const void *)&(stackUnsignedValue_348), 3) == '\0') {
      stackUnsignedValue_36c = ((uint64_t)(((uint64_t)(0x4a3c59) << 32) | ((uint64_t)((int32_t)stackUnsignedValue_36c) & 0xFFFFFFFFULL)));
      Mem_SetDefaultMode();
    }
    stackUnsignedValue_36c = 0x935c1000000003;
    stackFloatPointer_370 = (float *)0x10;
    stackUnsignedValue_374 = 0x10;
    stackUnsignedValue_380 = (int32_t *)(parameter1 + 0x2c);
    piStack_378 = (int32_t *)0x40;
    stackFloatValue_37c = 0.0;
    piStack_384 = (int32_t *)0x4a3c70;
    Texture_Download();
    if (igi_subpiece8((const void *)&(stackUnsignedValue_348), 3) == '\0') {
      stackUnsignedValue_36c = ((uint64_t)(((uint64_t)(0x4a3c80) << 32) | ((uint64_t)((int32_t)stackUnsignedValue_36c) & 0xFFFFFFFFULL)));
      Mem_ClearMode();
    }
    stackUnsignedValue_36c = (uint64_t)*(uint32_t *)(parameter1 + 0x4c) << 0x20;
    stackFloatPointer_370 = globalData_005ca114;
    stackUnsignedValue_374 = 0x4a3c93;
    (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))();
    piStack_378 = &stackIntegerValue_360;
    stackIntegerValue_360 = 0;
    stackUnsignedValue_374 = 0;
    if (globalData_00bcad04 < globalData_00bcad08 + 100) {
      stackFloatValue_37c = 1.15243e-41;
      stackUnsignedValue_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cf9;
      integerValue3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))();
      stackIntegerValue_360 = 0;
      globalData_00bcad08 = 100;
      integerValue7 = globalData_00bcad08;
    }
    else {
      stackFloatValue_37c = 5.78456e-42;
      stackUnsignedValue_380 = globalData_00bcad00;
      piStack_384 = (int32_t *)0x4a3cbf;
      integerValue3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))();
      stackFloatPointer_370 = stackFloatPointer_370 + globalData_00bcad08 * 7;
      integerValue7 = globalData_00bcad08 + 100;
      stackIntegerValue_360 = globalData_00bcad08;
    }
    globalData_00bcad08 = integerValue7;
    if ((integerValue3 == 0) && (stackFloatPointer_370 != (float *)0x0)) {
      integerValue7 = 0;
      if (1 < (int32_t)unsignedValue6) {
        floatValue1 = (float)stackFloatPointer_358 * 0.0625;
        unsignedValue6 = unsignedValue6 >> 1;
        integerValue7 = unsignedValue6 * 6;
        floatPointerPointer4 = apfStack_2f0;
        do {
          *stackFloatPointer_370 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPointer_370[1] = (float)*floatPointerPointer4;
          stackFloatPointer_370[2] = stackUnsignedValue_348;
          stackFloatPointer_370[3] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[5] = 0.0;
          stackFloatPointer_370[6] = 0.0;
          stackFloatPointer_370[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPointer_370[8] = (float)*floatPointerPointer4;
          stackFloatPointer_370[9] = stackUnsignedValue_348;
          stackFloatPointer_370[10] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[0xc] = _globalData_00bcabc0 * 0.0625;
          stackFloatPointer_370[0xd] = 0.0;
          stackFloatPointer_370[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPointer_370[0xf] = (float)floatPointerPointer4[1];
          stackFloatPointer_370[0x10] = stackUnsignedValue_348;
          stackFloatPointer_370[0x11] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[0x13] = _globalData_00bcabc0 * 0.0625;
          stackFloatPointer_370[0x14] = floatValue1;
          stackFloatPointer_370[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
          stackFloatPointer_370[0x16] = (float)floatPointerPointer4[1];
          stackFloatPointer_370[0x17] = stackUnsignedValue_348;
          stackFloatPointer_370[0x18] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[0x1a] = 0.0;
          stackFloatPointer_370[0x1b] = floatValue1;
          stackFloatPointer_370[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
          stackFloatPointer_370[0x1d] = (float)floatPointerPointer4[1];
          stackFloatPointer_370[0x1e] = stackUnsignedValue_348;
          stackFloatPointer_370[0x1f] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[0x21] = _globalData_00bcabc0 * 0.0625;
          stackFloatPointer_370[0x22] = floatValue1;
          stackUnsignedValue_36c = (int64_t)ROUND(globalData_00bcabb8);
          stackFloatPointer_370[0x23] = (float)(int32_t)stackUnsignedValue_36c;
          stackFloatPointer_370[0x24] = (float)*floatPointerPointer4;
          stackFloatPointer_370[0x25] = stackUnsignedValue_348;
          stackFloatPointer_370[0x26] = (float)stackUnsignedValue_344;
          stackFloatPointer_370[0x28] = 0.0;
          stackFloatPointer_370[0x29] = 0.0;
          stackFloatPointer_370 = stackFloatPointer_370 + 0x2a;
          unsignedValue6 = unsignedValue6 - 1;
          floatPointerPointer4 = floatPointerPointer4 + 2;
        } while (unsignedValue6 != 0);
        unsignedValue6 = stackUnsignedValue_354;
      }
      piStack_384 = globalData_00bcad00;
      stackUnsignedValue_388 = 0x4a3f7d;
      (**(CodePointer **)(*globalData_00bcad00 + 0x10))();
      stackUnsignedValue_388 = 0;
      stackFloatPointer_390 = stackFloatPointer_364;
      piStack_394 = globalData_00bcad00;
      stackUnsignedValue_398 = 4;
      stackIntegerValue_38c = integerValue7;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114);
      unsignedValue2 = Mem_GetMode();
      stackUnsignedValue_380 = (int32_t *)((uint32_t)(((uint64_t)(unsignedValue2) << 24) | ((uint64_t)((uint32_t)stackUnsignedValue_380) & 0xFFFFFFULL)));
      BandFilter_FillSolid();
      BandFilter_AddNoise(parameter1);
      if (igi_subpiece8((const void *)&(stackUnsignedValue_380), 3) == '\0') {
        Mem_SetDefaultMode();
      }
      Texture_Download(parameter1 + 0x2c,0,0x40,0x10,0x10,3,&globalData_00935c10);
      if (igi_subpiece8((const void *)&(stackUnsignedValue_380), 3) == '\0') {
        Mem_ClearMode();
      }
      floatPointer8 = globalData_005ca114;
      (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x8c))(globalData_005ca114,0,*(uint32_t *)(parameter1 + 0x4c));
      stackUnsignedValue_398 = 0;
      if (globalData_00bcad04 < globalData_00bcad08 + 100) {
        integerValue3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x2020,&stackUnsignedValue_398,0);
        globalData_00bcad08 = 100;
        integerValue7 = 0;
      }
      else {
        integerValue3 = (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0x1020);
        floatPointer8 = floatPointer8 + globalData_00bcad08 * 7;
        integerValue7 = globalData_00bcad08;
        globalData_00bcad08 = globalData_00bcad08 + 100;
      }
      if ((integerValue3 == 0) && (floatPointer8 != (float *)0x0)) {
        integerValue3 = 0;
        if (0 < (int32_t)unsignedValue6) {
          floatValue1 = (float)stackFloatPointer_390 * 0.0625;
          unsignedValue6 = unsignedValue6 + 1 >> 1;
          integerValue3 = unsignedValue6 * 6;
          floatPointer5 = afStack_32c;
          do {
            *floatPointer8 = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPointer8[1] = *floatPointer5;
            floatPointer8[2] = (float)stackUnsignedValue_380;
            floatPointer8[3] = stackFloatValue_37c;
            floatPointer8[5] = 0.0;
            floatPointer8[6] = 0.0;
            floatPointer8[7] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPointer8[8] = *floatPointer5;
            floatPointer8[9] = (float)stackUnsignedValue_380;
            floatPointer8[10] = stackFloatValue_37c;
            floatPointer8[0xc] = _globalData_00bcabc0 * 0.0625;
            floatPointer8[0xd] = 0.0;
            floatPointer8[0xe] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPointer8[0xf] = floatPointer5[1];
            floatPointer8[0x10] = (float)stackUnsignedValue_380;
            floatPointer8[0x11] = stackFloatValue_37c;
            floatPointer8[0x13] = _globalData_00bcabc0 * 0.0625;
            floatPointer8[0x14] = floatValue1;
            floatPointer8[0x15] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPointer8[0x16] = floatPointer5[1];
            floatPointer8[0x17] = (float)stackUnsignedValue_380;
            floatPointer8[0x18] = stackFloatValue_37c;
            floatPointer8[0x1a] = 0.0;
            floatPointer8[0x1b] = floatValue1;
            floatPointer8[0x1c] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8) + _globalData_00bcabc0;
            floatPointer8[0x1d] = floatPointer5[1];
            floatPointer8[0x1e] = (float)stackUnsignedValue_380;
            floatPointer8[0x1f] = stackFloatValue_37c;
            floatPointer8[0x21] = _globalData_00bcabc0 * 0.0625;
            floatPointer8[0x22] = floatValue1;
            floatPointer8[0x23] = (float)(int32_t)(int64_t)ROUND(globalData_00bcabb8);
            floatPointer8[0x24] = *floatPointer5;
            floatPointer8[0x25] = (float)stackUnsignedValue_380;
            floatPointer8[0x26] = stackFloatValue_37c;
            floatPointer8[0x28] = 0.0;
            floatPointer8[0x29] = 0.0;
            floatPointer8 = floatPointer8 + 0x2a;
            unsignedValue6 = unsignedValue6 - 1;
            floatPointer5 = floatPointer5 + 2;
          } while (unsignedValue6 != 0);
        }
        (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
        (**(CodePointer **)((int32_t)*globalData_005ca114 + 0x7c))(globalData_005ca114,4,globalData_00bcad00,integerValue7,integerValue3,0);
      }
    }
  }
  return;
}
