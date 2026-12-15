/*
 * Project I.G.I. (2000) - decompiled function 004D14E0
 *
 * Name      : QCube_Walk
 * Module    : object
 * Signature : uint32_t QCube_Walk(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

uint32_t QCube_Walk(int32_t arg1)
{
  uint8_t bVal1;
  uint16_t uVal2;
  float fVal3;
  uint32_t uVal4;
  float fVal5;
  float fVal6;
  bool bVal7;
  char cVal8;
  float fVal9;
  float fVal10;
  char cVal11;
  uint32_t uVal12;
  int32_t iVal13;
  int32_t iVal14;
  int32_t iVal15;
  int32_t iVal16;
  int32_t iVal17;
  uint32_t uVal18;
  uint32_t * uPtr19;
  uint8_t bVal20;
  uint8_t bVal21;
  uint8_t bVal22;
  uint8_t bVal23;
  uint32_t uVal24;
  int32_t iVal25;
  uint8_t * bPtr26;
  uint32_t uVal27;
  uint32_t uVal28;
  float * fPtr29;
  uint32_t uVal30;
  int32_t iVal31;
  int32_t iVal32;
  uint32_t uVal33;
  uint32_t * uPtr34;
  int32_t iVal35;
  uint32_t uVal36;
  uint32_t * uPtr37;
  char * cPtr38;
  float * fPtr39;
  bool bVal40;
  long double fVal41;
  unkbyte10 Var42;
  float * local_63c;
  uint32_t local_638;
  int32_t local_634;
  float * local_62c;
  int32_t local_624;
  int32_t local_620;
  int32_t * local_61c;
  float * local_618;
  int32_t local_614;
  int32_t local_610;
  int32_t local_60c;
  int32_t local_608;
  int32_t local_604;
  int32_t local_600;
  int32_t * local_5fc;
  float local_5f8;
  int32_t stackI_5ec;
  float local_5dc;
  uint32_t local_5d8;
  int32_t local_5d4;
  uint8_t * stackBPtr_5c0;
  int32_t local_5bc;
  int32_t stackI_5b4;
  int32_t * local_5ac;
  uint32_t * local_5a8;
  float local_5a4 [6];
  int32_t local_58c;
  int32_t local_588;
  int32_t local_584;
  int32_t local_580;
  int32_t local_57c;
  int32_t local_578;
  char * stackCPtr_574;
  float local_570 [4];
  float local_560;
  float local_55c;
  float local_558;
  float local_554;
  float local_550;
  int32_t local_548 [24];
  int32_t local_4e8 [24];
  uint8_t abStack_488 [64];
  char local_448 [64];
  int32_t local_408;
  uint32_t local_404;

  if (*(double **)(globalData_00a44344 + 0xdfc) == (double *)0x0) {
    local_5bc = -0x20000000;
  }
  else {
    local_634 = (int32_t)(int64_t)ROUND(**(double **)(globalData_00a44344 + 0xdfc));
    local_5bc = local_634;
  }
  local_5a8 = &globalData_00b16d10;
  uVal12 = globalData_00c10380 & 0xffff;
  _globalData_00b12b80 = 0;
  local_61c = (int32_t *)0x0;
  local_5d4 = 0;
  local_578 = *(int32_t *)(arg1 + 0xc);
  uVal24 = globalData_00c10380 - 1 & 0xffff;
  local_5ac = &globalData_00b12c60;
  local_580 = globalData_00b16c6c;
  Coll_ResetMods();
  fVal10 = globalData_00bcab24;
  fVal9 = globalData_00bcab20;
  iVal25 = 0x10;
  Var42 = fpatan((long double)globalData_00bcab20,(long double)1);
  iVal13 = 0;
  uPtr19 = &globalData_00b12be0;
  cPtr38 = local_448;
  for (; iVal25 != 0; iVal25 = iVal25 + -1) {
    *(uint32_t *)cPtr38 = *uPtr19;
    uPtr19 = uPtr19 + 1;
    cPtr38 = cPtr38 + 4;
  }
  bPtr26 = &globalData_00548060;
  fVal41 = (long double)fcos(Var42);
  local_5dc = (float)(((long double)1.7321 / fVal41) * (long double)1.0737418e+09);
  Var42 = fpatan((long double)globalData_00bcab24,(long double)1);
  fVal41 = (long double)fcos(Var42);
  local_5f8 = (float)(((long double)1.7321 / fVal41) * (long double)1.0737418e+09);
  do {
    bVal20 = *bPtr26;
    bPtr26 = bPtr26 + 4;
    abStack_488[iVal13] = bVal20;
    iVal13 = iVal13 + 1;
  } while (iVal13 < 0x40);
  local_5a4[2] = (float)_globalData_00bcab18;
  fPtr29 = (float *)&globalData_00bcaae0;
  fPtr39 = local_570;
  for (iVal13 = 10; iVal13 != 0; iVal13 = iVal13 + -1) {
    *fPtr39 = *fPtr29;
    fPtr29 = fPtr29 + 1;
    fPtr39 = fPtr39 + 1;
  }
  local_634 = (int32_t)(int64_t)ROUND(_globalData_00bcab08);
  local_58c = local_634;
  iVal14 = local_634 + globalData_00b12bc0;
  local_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab10);
  local_588 = local_634;
  iVal15 = globalData_00b12bc4 + local_634;
  local_634 = (int32_t)(int64_t)ROUND((float)_globalData_00bcab18);
  local_584 = local_634;
  iVal13 = local_634 + globalData_00b12bc8;
  fVal5 = (float)-iVal14;
  fVal3 = (float)-iVal15;
  fVal6 = (float)-iVal13;
  local_5a4[0] = local_570[0] * fVal5 + local_570[1] * fVal3 + local_570[2] * fVal6;
  local_5a4[1] = local_570[3] * fVal5 + local_560 * fVal3 + local_55c * fVal6;
  local_634 = (int32_t)(int64_t)ROUND(local_5a4[0]);
  local_604 = local_634;
  local_634 = (int32_t)(int64_t)ROUND(local_5a4[1]);
  local_600 = local_634;
  local_634 = (int32_t)(int64_t)ROUND(local_558 * fVal5 + local_554 * fVal3 + local_550 * fVal6);
  local_608 = local_634;
  uVal27 = 0;
  bVal7 = false;
  iVal25 = 0;
  do {
    *(uint32_t *)((int32_t)local_548 + iVal25) = 0xc0000000;
    if (bVal7) {
      *(uint32_t *)((int32_t)local_548 + iVal25) = 0x40000000;
    }
    *(uint32_t *)((int32_t)local_548 + iVal25 + 4) = 0xc0000000;
    if ((uVal27 & 2) != 0) {
      *(uint32_t *)((int32_t)local_548 + iVal25 + 4) = 0x40000000;
    }
    *(uint32_t *)((int32_t)local_548 + iVal25 + 8) = 0xc0000000;
    if ((uVal27 & 4) != 0) {
      *(uint32_t *)((int32_t)local_548 + iVal25 + 8) = 0x40000000;
    }
    fVal5 = (float)*(int32_t *)((int32_t)local_548 + iVal25);
    fVal3 = (float)*(int32_t *)((int32_t)local_548 + iVal25 + 4);
    fVal6 = (float)*(int32_t *)((int32_t)local_548 + iVal25 + 8);
    iVal16 = iVal25 + 0xc;
    uVal27 = uVal27 + 1;
    bVal7 = (bool)(bVal7 ^ 1);
    local_5a4[0] = fVal5 * local_570[0] + fVal3 * local_570[1] + fVal6 * local_570[2];
    local_5a4[1] = fVal5 * local_570[3] + fVal3 * local_560 + fVal6 * local_55c;
    local_634 = (int32_t)(int64_t)ROUND(local_5a4[0]);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)local_4e8 + iVal25)) = local_634;
    local_634 = (int32_t)(int64_t)ROUND(local_5a4[1]);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)local_4e8 + iVal25 + 4)) = local_634;
    local_634 = (int32_t)(int64_t)ROUND(fVal5 * local_558 + fVal3 * local_554 + fVal6 * local_550);
    *(int32_t *)(uintptr_t)(int64_t)(((int32_t)local_4e8 + iVal25 + 8)) = local_634;
    iVal25 = iVal16;
  } while (iVal16 < 0x60);
  iVal25 = *(int32_t *)(arg1 + 0xc);
  local_404 = 0;
  if (iVal25 != 0) {
    local_408 = iVal25 + 0x20;
    *(uint8_t *)(iVal25 + 0x38) = *(uint8_t *)(iVal25 + 0x38) & 0xf0;
    local_404 = 2;
  }
  local_63c = local_5a4;
  local_62c = (float *)0xa;
  local_620 = 0;
  do {
    uPtr19 = *(uint32_t **)(uintptr_t)(int64_t)((arg1 + 0x10 + (char)(&globalData_0054843a)[(int32_t)local_62c] * 4));
    if (uPtr19 != (uint32_t *)0x0) {
      uPtr34 = uPtr19;
      uPtr37 = (uint32_t *)((int32_t)&globalData_00a4ef38 + local_620);
      for (iVal25 = 0x10; iVal25 != 0; iVal25 = iVal25 + -1) {
        *uPtr37 = *uPtr34;
        uPtr34 = uPtr34 + 1;
        uPtr37 = uPtr37 + 1;
      }
      uPtr19[3] = *(uint32_t *)((int32_t)&globalData_00a4ef60 + local_620);
      uPtr19[4] = *(uint32_t *)((int32_t)&globalData_00a4ef5c + local_620);
      uPtr19[5] = *(uint32_t *)((int32_t)&globalData_00a4ef58 + local_620);
      uPtr19[6] = *(uint32_t *)((int32_t)&globalData_00a4ef54 + local_620);
      uPtr19[7] = *(uint32_t *)((int32_t)&globalData_00a4ef50 + local_620);
      uPtr19[8] = *(uint32_t *)((int32_t)&globalData_00a4ef4c + local_620);
      uPtr19[9] = *(uint32_t *)((int32_t)&globalData_00a4ef48 + local_620);
      uPtr19[10] = *(uint32_t *)((int32_t)&globalData_00a4ef44 + local_620);
      uVal27 = (uint32_t)*(uint8_t *)(uPtr19 + 0xc);
      *(uint8_t *)(uPtr19 + 0xc) =
           ((((((((uint8_t)((int32_t)uVal27 >> 1) & 1) + (*(uint8_t *)(uPtr19 + 0xc) & 1) * '\x02') * '\x02'
               + ((uint8_t)((int32_t)uVal27 >> 2) & 1)) * '\x02' + ((uint8_t)((int32_t)uVal27 >> 3) & 1)) * '\x02'
             + ((uint8_t)((int32_t)uVal27 >> 4) & 1)) * '\x02' + ((uint8_t)((int32_t)uVal27 >> 5) & 1)) * '\x02' +
           ((uint8_t)((int32_t)uVal27 >> 6) & 1)) * '\x02' + (char)((int32_t)uVal27 >> 7);
      *(uint32_t **)(&globalData_00a5374c + local_620) = uPtr19;
      local_404 = local_404 | 1 << ((uint8_t)local_62c & 0x1f);
      *local_63c = igi_pointer_float((&globalData_00a53740 + local_620));
    }
    local_63c = local_63c + 1;
    local_620 = local_620 + 0x40;
    uVal27 = (int32_t)local_62c - 9;
    local_62c = (float *)(uintptr_t)(int64_t)(((int32_t)local_62c + 1));
  } while (uVal27 < 5);
  local_604 = local_604 - local_4e8[0];
  local_600 = local_600 - local_4e8[1];
  local_608 = local_608 - local_4e8[2];
  local_614 = -iVal15 - local_548[1];
  local_610 = -iVal14 - local_548[0];
  local_60c = -iVal13 - local_548[2];
  fPtr29 = (float *)&local_408;
  iVal13 = -1;
  local_618 = fPtr29;
  cVal8 = '\0';
  do {
    uVal27 = (uint32_t)fPtr29[1];
    uVal30 = (int32_t)uVal27 >> 7 & 7;
    uVal28 = (int32_t)uVal27 >> 10;
    if ((uVal27 & 1) == 0) {
      fPtr29[1] = (float)(uVal27 | 1);
      local_638 = 0;
      local_5d8 = 0;
      if ((uVal27 & 2) != 0) {
        local_638 = (int32_t)(uVal27 | 1) >> 4 & 7;
        local_57c = (int32_t)*fPtr29;
        local_5d8 = (uint32_t)*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)*fPtr29 + 0x18));
      }
      bVal20 = 0;
      globalData_00b12bb8 = 0;
      if (uVal28 != 0) {
        local_62c = local_5a4;
        local_63c = (float *)0x1;
        local_620 = 5;
        do {
          if ((uVal28 & (uint32_t)local_63c) != 0) {
            fVal3 = *(float *)(uintptr_t)(int64_t)(((int32_t)*local_62c + 0xc + uVal30 * 4));
            *local_62c = fVal3;
            bVal20 = bVal20 | *(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x30));
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x38)) & 0x80) != 0) {
              iVal25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x2c));
              do {
                if ((*(uint8_t *)(iVal25 + 0x5c) & 0x80) != 0) {
                  (**(CodePointer **)(&globalData_00a9c4e0 + (uint32_t)*(uint16_t *)(iVal25 + 0x1c) * 4))
                            (iVal25,*(uint32_t *)(iVal25 + 0x48));
                }
                iVal25 = *(int32_t *)(iVal25 + 0x58);
              } while (iVal25 != 0);
            }
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x38)) & 1) != 0) {
              iVal25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x2c));
              do {
                if (((*(uint8_t *)(iVal25 + 0x5c) & 1) != 0) && (*(int32_t *)(iVal25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = iVal25;
                  *globalData_00b12c58 = 4;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                iVal25 = *(int32_t *)(iVal25 + 0x58);
              } while (iVal25 != 0);
            }
          }
          local_62c = local_62c + 1;
          local_63c = (float *)(uintptr_t)(int64_t)(((int32_t)local_63c << 1));
          local_620 = local_620 + -1;
        } while (local_620 != 0);
      }
      iVal14 = iVal13 + 1;
      cVal11 = cVal8 + -1;
      bVal21 = (uint8_t)iVal14;
      local_5dc = local_5dc * 0.5;
      local_604 = local_604 + (local_4e8[uVal30 * 3] >> (bVal21 & 0x1f));
      local_608 = local_608 + (local_4e8[uVal30 * 3 + 2] >> (bVal21 & 0x1f));
      local_600 = local_600 + (local_4e8[uVal30 * 3 + 1] >> (bVal21 & 0x1f));
      local_5f8 = local_5f8 * 0.5;
      local_610 = local_610 + (local_548[uVal30 * 3] >> (bVal21 & 0x1f));
      local_614 = local_614 + (local_548[uVal30 * 3 + 1] >> (bVal21 & 0x1f));
      local_60c = local_60c + (local_548[uVal30 * 3 + 2] >> (bVal21 & 0x1f));
      local_5fc = local_4e8;
      stackBPtr_5c0 = abStack_488 + local_638 * 8;
      iVal25 = local_638 * 8;
      stackCPtr_574 = local_448 + iVal25;
      if (globalData_00b12bb8 != 0) {
        local_5d8 = 0;
      }
      local_620 = 0;
      bVal23 = 1;
      local_62c = (float *)0xc;
      do {
        bVal1 = *stackBPtr_5c0;
        stackBPtr_5c0 = stackBPtr_5c0 + 1;
        uVal27 = 1 << (bVal1 & 0x1f);
        if ((bVal23 & bVal20) == 0) {
          if ((local_5d8 & uVal27) != 0) goto label_004d1e6a;
        }
        else {
label_004d1e6a:
          bVal22 = bVal21 + 1;
          fVal3 = (float)((local_5fc[2] >> (bVal22 & 0x1f)) + local_608);
          if (64.0 - local_5f8 < fVal3) {
            fVal6 = (float)((*local_5fc >> (bVal22 & 0x1f)) + local_604);
            fVal5 = fVal3 * fVal9 + local_5dc;
            if (fVal6 < fVal5) {
              if (-fVal5 < fVal6) {
                fVal5 = (float)((local_5fc[1] >> (bVal22 & 0x1f)) + local_600);
                fVal3 = fVal3 * fVal10 + local_5f8;
                if (fVal5 < fVal3) {
                  if (-fVal3 < fVal5) {
                    iVal16 = (local_5fc[-0x16] >> (bVal22 & 0x1f)) + local_60c;
                    iVal15 = 0x40000000 >> (bVal22 & 0x1f);
                    if (local_5bc <= iVal15 + iVal16 + local_584) {
                      iVal31 = (local_5fc[-0x17] >> (bVal22 & 0x1f)) + local_614;
                      iVal35 = (local_5fc[-0x18] >> (bVal22 & 0x1f)) + local_610;
                      iVal17 = iVal35;
                      if (iVal35 < 0) {
                        iVal17 = -iVal35;
                      }
                      iVal32 = iVal31;
                      if (iVal31 < 0) {
                        iVal32 = -iVal31;
                      }
                      if (iVal17 < iVal32) {
                        iVal17 = iVal32;
                      }
                      iVal32 = iVal16;
                      if (iVal16 < 0) {
                        iVal32 = -iVal16;
                      }
                      if (iVal17 < iVal32) {
                        iVal17 = iVal32;
                      }
                      local_638 = 0;
                      bVal7 = false;
                      iVal15 = iVal17 - iVal15 >> (cVal8 + 0x18U & 0x1f);
                      if (((bVal23 & bVal20) != 0) && ((float)iVal15 * globalData_00bcab20 < 9600.0)) {
                        uVal30 = 1;
                        fPtr29 = local_5a4;
                        stackI_5ec = 5;
                        do {
                          if ((((uVal28 & uVal30) != 0) &&
                              ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)*fPtr29 + 0x30)) & bVal23) != 0)) &&
                             (iVal17 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)local_62c + (int32_t)*fPtr29)),
                             ((*(uint16_t *)(iVal17 + 0x3a) | *(uint16_t *)(iVal17 + 0x38)) & 0x183) !=
                             0)) {
                            local_638 = local_638 | uVal30 << 10;
                            bVal7 = true;
                          }
                          fPtr29 = fPtr29 + 1;
                          uVal30 = uVal30 << 1;
                          stackI_5ec = stackI_5ec + -1;
                        } while (stackI_5ec != 0);
                      }
                      if ((local_5d8 & uVal27) == 0) {
label_004d22a2:
                        fPtr29 = local_618;
                        if (!bVal7) goto label_004d22e6;
                      }
                      else {
                        stackI_5b4 = (uint32_t)*(uint16_t *)(local_57c + (char)bVal1 * 2) * 0x20 +
                                     local_578;
                        iVal17 = (int32_t)(local_448 + iVal25)
                                      [*(uint8_t *)((char)bVal1 + 0x10 + local_57c)];
                        if ((local_580 <= iVal15) || (0xf < iVal13 + 2)) {
                          if (6 < iVal13 + 2) {
                            uVal36 = iVal35 + local_58c;
                            uVal33 = iVal16 + local_584;
                            uVal27 = iVal31 + local_588;
                            uVal18 = (int32_t)((int32_t)((int32_t)((int32_t)uVal33 >> 2 & 0x1ffc000U ^
                                                      uVal36 & 0x1ffc000) >> 3 ^ uVal27 & 0x3ff800)
                                           >> 5 ^ (uVal33 ^ uVal27 ^ uVal36) & 0x1ffc0) >> 6;
                            uVal30 = (&globalData_00b04350)[uVal18 * 7];
                            while ((iVal16 = uVal18 * 0x1c, uVal30 != 0xffffffff &&
                                   (((uVal24 != uVal30 ||
                                     (*(uint32_t *)(&globalData_00b04340 + iVal16) != uVal36)) ||
                                    ((*(uint32_t *)(&globalData_00b04344 + iVal16) != uVal27 ||
                                     (*(uint32_t *)(&globalData_00b04348 + iVal16) != uVal33))))))) {
                              uVal18 = uVal18 + 1 & 0x7ff;
                              uVal30 = (&globalData_00b04350)[uVal18 * 7];
                            }
                            bVal40 = true;
                            iVal16 = uVal18 * 0x1c;
                            if (uVal24 == (&globalData_00b04350)[uVal18 * 7]) {
                              (&globalData_00b04350)[uVal18 * 7] = uVal12;
                              bVal40 = false;
                              if ((&globalData_00b04358)[uVal18 * 7] == 0) {
                                Error_Show(string_Should_have_allocated_data_for_c_00548490);
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              *local_5ac = (&globalData_00b04358)[uVal18 * 7];
                              local_5ac = local_5ac + 1;
                              local_5d4 = local_5d4 + 1;
                            }
                            else {
                              if ((&globalData_00b04358)[uVal18 * 7] != 0) {
                                Error_Show(string_Should_t_have_allocate_hash_data_00548464);
                                do {
                    // WARNING: Do nothing block with infinite loop
                                } while( true );
                              }
                              (&globalData_00b04354)[uVal18 * 7] = 3;
                              *(int32_t *)(&globalData_00b0434c + iVal16) = iVal15;
                              *(uint32_t *)(&globalData_00b04340 + iVal16) = uVal36;
                              *(uint32_t *)(&globalData_00b04344 + iVal16) = uVal27;
                              *(uint32_t *)(&globalData_00b04348 + iVal16) = uVal33;
                              (&globalData_00b04350)[uVal18 * 7] = uVal12;
                            }
                            uVal4 = globalData_00ba5060;
                            if ((int32_t)local_61c < 0x1000) {
                              if (bVal40) {
                                local_5a8[-1] = &globalData_00b04340 + iVal16;
                                iVal15 = globalData_00b97d24;
                                bVal40 = globalData_00b97d24 == 0;
                                local_5a8[-2] = uVal4;
                                if (bVal40) {
                                  local_5a8[-3] = globalData_00ba2058 << 0x10 | 0xffff;
                                }
                                else {
                                  local_5a8[-3] =
                                       *(uint32_t *)(&globalData_00b97b1c + iVal15 * 4) | globalData_00ba2058 << 0x10;
                                }
                                local_5a8[-4] = *(uint32_t *)(stackI_5b4 + 0x1c);
                                local_5a8[-5] = iVal17;
                                local_5a8[-6] = iVal13 + 2;
                                *(double *)(local_5a8 + -8) = (double)(int32_t)uVal33;
                                *(double *)(local_5a8 + -10) = (double)(int32_t)uVal27;
                                *(double *)(local_5a8 + -0xc) = (double)(int32_t)uVal36;
                                local_5a8 = local_5a8 + 0xc;
                                local_61c = (int32_t *)((int32_t)local_61c + 1);
                              }
                            }
                            else {
                              _globalData_00b12b80 = _globalData_00b12b80 + 1;
                            }
                          }
                          goto label_004d22a2;
                        }
                        local_638 = local_638 | iVal17 << 4 | 2U;
                      }
                      fPtr29 = local_618 + 2;
                      local_618[3] = (float)(local_620 << 7 | local_638);
                      *fPtr29 = (float)stackI_5b4;
                      local_618 = fPtr29;
                    }
                  }
                }
              }
            }
          }
        }
label_004d22e6:
        local_5fc = local_5fc + 3;
        bVal23 = bVal23 << 1;
        local_620 = local_620 + 1;
        local_62c = (float *)(uintptr_t)(int64_t)(((int32_t)local_62c + 4));
      } while ((int32_t)local_62c < 0x2c);
    }
    else {
      if (uVal28 != 0) {
        local_618 = local_5a4;
        local_63c = (float *)0x1;
        local_62c = (float *)0x5;
        do {
          if ((uVal28 & (uint32_t)local_63c) != 0) {
            fVal3 = *local_618;
            uVal2 = *(uint16_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x38));
            *local_618 = *(float *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 8));
            if ((uVal2 & 0x100) != 0) {
              iVal25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x2c));
              do {
                if ((*(uint16_t *)(iVal25 + 0x5c) & 0x100) != 0) {
                  (**(CodePointer **)(&globalData_00a9cae0 + (uint32_t)*(uint16_t *)(iVal25 + 0x1c) * 4))
                            (iVal25,*(uint32_t *)(iVal25 + 0x48));
                }
                iVal25 = *(int32_t *)(iVal25 + 0x58);
              } while (iVal25 != 0);
            }
            if ((*(uint8_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x38)) & 2) != 0) {
              iVal25 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)fVal3 + 0x2c));
              do {
                if (((*(uint8_t *)(iVal25 + 0x5c) & 2) != 0) && (*(int32_t *)(iVal25 + 0x60) == 0)) {
                  *(int32_t *)(globalData_00b12c58 + 4) = iVal25;
                  *globalData_00b12c58 = 5;
                  globalData_00b12c58 = globalData_00b12c58 + 8;
                  globalData_00b12c20 = globalData_00b12c20 + 1;
                }
                iVal25 = *(int32_t *)(iVal25 + 0x58);
              } while (iVal25 != 0);
            }
          }
          local_63c = (float *)(uintptr_t)(int64_t)(((int32_t)local_63c << 1));
          local_618 = local_618 + 1;
          local_62c = (float *)(uintptr_t)(int64_t)(((int32_t)local_62c + -1));
        } while (local_62c != (float *)0x0);
      }
      bVal20 = (uint8_t)iVal13;
      local_5dc = local_5dc + local_5dc;
      local_604 = local_604 - (local_4e8[uVal30 * 3] >> (bVal20 & 0x1f));
      local_5f8 = local_5f8 + local_5f8;
      local_600 = local_600 - (local_4e8[uVal30 * 3 + 1] >> (bVal20 & 0x1f));
      local_608 = local_608 - (local_4e8[uVal30 * 3 + 2] >> (bVal20 & 0x1f));
      local_610 = local_610 - (local_548[uVal30 * 3] >> (bVal20 & 0x1f));
      local_614 = local_614 - (local_548[uVal30 * 3 + 1] >> (bVal20 & 0x1f));
      local_60c = local_60c - (local_548[uVal30 * 3 + 2] >> (bVal20 & 0x1f));
      iVal14 = iVal13 + -1;
      cVal11 = cVal8 + '\x01';
      fPtr29 = fPtr29 + -2;
      local_618 = fPtr29;
    }
    iVal13 = iVal14;
    cVal8 = cVal11;
  } while (&local_408 <= fPtr29);
  iVal13 = 0;
  uPtr19 = &globalData_00a4ef38;
  do {
    uPtr34 = *(uint32_t **)(arg1 + 0x10 + (char)(&globalData_00548444)[iVal13] * 4);
    if (uPtr34 != (uint32_t *)0x0) {
      uPtr37 = uPtr19;
      for (iVal25 = 0x10; iVal25 != 0; iVal25 = iVal25 + -1) {
        *uPtr34 = *uPtr37;
        uPtr37 = uPtr37 + 1;
        uPtr34 = uPtr34 + 1;
      }
    }
    uPtr19 = uPtr19 + 0x10;
    iVal13 = iVal13 + 1;
  } while (uPtr19 < &globalData_00a4f078);
  globalData_00b16ca4 = (int32_t)local_61c;
  globalData_00b16c9c = local_5d4;
  local_624 = 0;
  local_61c = &globalData_00b04358;
  do {
    uVal24 = local_61c[-2];
    if ((((uVal24 & 0xffff0000) == 0) && ((uVal24 & 0xffff) != uVal12)) ||
       ((uVal24 & 0xffff) + 1 < uVal12)) {
      iVal13 = *local_61c;
      if (iVal13 != 0) {
        iVal25 = local_61c[-1];
        if (iVal25 == 0) {
          iVal13 = *(int32_t *)(globalData_00b12b74 + iVal13);
          globalData_00b12b68 = globalData_00b12b68 + -1;
          if (iVal13 != globalData_00b12b68) {
            iVal14 = *(int32_t *)(globalData_00b12b64 + globalData_00b12b68 * 4) * globalData_00b12b70 + globalData_00b12b60;
            uVal4 = *(uint32_t *)(globalData_00b12b64 + iVal13 * 4);
            iVal25 = *(int32_t *)(globalData_00b12b74 + iVal14);
            *(uint32_t *)(globalData_00b12b64 + iVal13 * 4) = *(uint32_t *)(globalData_00b12b64 + iVal25 * 4);
            *(uint32_t *)(globalData_00b12b64 + iVal25 * 4) = uVal4;
            iVal25 = globalData_00b12b74;
            goto label_004d24e8;
          }
        }
        else if (iVal25 == 1) {
          iVal13 = *(int32_t *)(globalData_00b12c54 + iVal13);
          globalData_00b12c48 = globalData_00b12c48 + -1;
          if (iVal13 != globalData_00b12c48) {
            iVal14 = *(int32_t *)(globalData_00b12c44 + globalData_00b12c48 * 4) * globalData_00b12c50 + globalData_00b12c40;
            uVal4 = *(uint32_t *)(globalData_00b12c44 + iVal13 * 4);
            iVal25 = *(int32_t *)(globalData_00b12c54 + iVal14);
            *(uint32_t *)(globalData_00b12c44 + iVal13 * 4) = *(uint32_t *)(globalData_00b12c44 + iVal25 * 4);
            *(uint32_t *)(globalData_00b12c44 + iVal25 * 4) = uVal4;
            iVal25 = globalData_00b12c54;
            goto label_004d24e8;
          }
        }
        else {
          if (iVal25 != 2) {
            Error_Show(string_Illegal_alloc_info_00548450);
            do {
                    // WARNING: Do nothing block with infinite loop
            } while( true );
          }
          iVal13 = *(int32_t *)(globalData_00b16cd4 + iVal13);
          globalData_00b16cc8 = globalData_00b16cc8 + -1;
          if (iVal13 != globalData_00b16cc8) {
            iVal14 = *(int32_t *)(globalData_00b16cc4 + globalData_00b16cc8 * 4) * globalData_00b16cd0 + globalData_00b16cc0;
            uVal4 = *(uint32_t *)(globalData_00b16cc4 + iVal13 * 4);
            iVal25 = *(int32_t *)(globalData_00b16cd4 + iVal14);
            *(uint32_t *)(globalData_00b16cc4 + iVal13 * 4) = *(uint32_t *)(globalData_00b16cc4 + iVal25 * 4);
            *(uint32_t *)(globalData_00b16cc4 + iVal25 * 4) = uVal4;
            iVal25 = globalData_00b16cd4;
label_004d24e8:
            *(int32_t *)(iVal25 + iVal14) = iVal13;
          }
        }
        *local_61c = 0;
      }
      local_61c[-2] = -1;
    }
    local_61c = local_61c + 7;
    local_624 = local_624 + 1;
    if (0x7ff < local_624) {
      return;
    }
  } while( true );
}
