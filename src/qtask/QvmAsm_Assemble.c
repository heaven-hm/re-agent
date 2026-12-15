/*
 * Project I.G.I. (2000) - decompiled function 004BB270
 *
 * Name      : QvmAsm_Assemble
 * Module    : qtask
 * Signature : uint32_t QvmAsm_Assemble(uint32_t arg1, uint32_t arg2)
 * Evidence  : CFG gate PASS, structural score 0.967, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

uint32_t QvmAsm_Assemble(uint32_t arg1, uint32_t arg2)
{
  uint8_t * uPtr1;
  char cVal2;
  uint32_t * uPtr3;
  uint8_t bVal4;
  int32_t iVal5;
  int32_t iVal6;
  uint32_t uVal7;
  uint8_t * bPtr8;
  uint32_t uVal9;
  uint32_t uVal10;
  int32_t iVal11;
  uint8_t * bPtr12;
  uint8_t * bPtr13;
  uint32_t * uPtr14;
  int32_t * ptrVal15;
  int32_t * ptrVal16;
  uint32_t * uPtr17;
  char * cPtr18;
  bool bVal19;
  int32_t local_644;
  int32_t * local_640;
  int32_t local_63c;
  int32_t local_638;
  uint8_t local_634 [12];
  int32_t local_628 [2];
  int32_t local_620 [5];
  uint8_t * local_60c;
  uint8_t * local_608;
  uint32_t local_604;
  int32_t * local_600;
  int32_t local_5fc;
  int32_t ** local_5f8;
  uint32_t * local_5f4;
  uint32_t local_5f0;
  uint32_t ** local_5ec;
  uint32_t * local_5e8;
  uint32_t local_5e4;
  uint32_t ** local_5e0;
  uint32_t * local_5dc;
  uint32_t local_5d8;
  uint32_t ** local_5d4;
  uint32_t local_5d0;
  int32_t local_5cc;
  uint32_t local_5c8;
  uint8_t local_5c4;
  uint8_t local_5c3;
  uint8_t local_5c2;
  uint8_t local_5c1;
  uint32_t local_5c0;
  uint32_t local_5bc;
  uint32_t local_5b8;
  int32_t local_5b4;
  int32_t local_5b0;
  int32_t local_5ac;
  int32_t local_5a8;
  int32_t local_5a4;
  int32_t local_5a0;
  int32_t local_59c;
  int32_t local_598;
  int32_t local_594;
  uint32_t local_590;
  uint32_t local_58c;
  uint8_t local_588 [20];
  uint8_t local_574 [32];
  char local_554 [4];
  char local_550 [4];
  char local_54c [4];
  char local_548 [4];
  char local_544;
  uint8_t local_450 [8];
  uint8_t local_448 [700];
  int32_t local_18c;
  uint8_t local_188 [392];

  iVal11 = 0;
  iVal5 = Regex_Match(0,0,string_text_00547970,arg1,0);
  if (iVal5 == 0) {
    local_554[0] = string_LOCAL_qvmbin_tmp_0054794c[0];
    local_554[1] = string_LOCAL_qvmbin_tmp_0054794c[1];
    local_554[2] = string_LOCAL_qvmbin_tmp_0054794c[2];
    local_554[3] = string_LOCAL_qvmbin_tmp_0054794c[3];
    local_550[0] = string_LOCAL_qvmbin_tmp_0054794c[4];
    local_550[1] = string_LOCAL_qvmbin_tmp_0054794c[5];
    local_550[2] = string_LOCAL_qvmbin_tmp_0054794c[6];
    local_550[3] = string_LOCAL_qvmbin_tmp_0054794c[7];
    local_54c[0] = string_LOCAL_qvmbin_tmp_0054794c[8];
    local_54c[1] = string_LOCAL_qvmbin_tmp_0054794c[9];
    local_54c[2] = string_LOCAL_qvmbin_tmp_0054794c[10];
    local_54c[3] = string_LOCAL_qvmbin_tmp_0054794c[0xb];
    local_548[0] = string_LOCAL_qvmbin_tmp_0054794c[0xc];
    local_548[1] = string_LOCAL_qvmbin_tmp_0054794c[0xd];
    local_548[2] = string_LOCAL_qvmbin_tmp_0054794c[0xe];
    local_548[3] = string_LOCAL_qvmbin_tmp_0054794c[0xf];
    local_544 = string_LOCAL_qvmbin_tmp_0054794c[0x10];
  }
  else {
    Regex_Substitute(local_554,0x104,string_0qvmbin_tmp_00547960,arg1);
  }
  globalData_00a43ed0 = 0;
  iVal5 = QFile_ReadWrite(arg1,&globalData_00538354);
  local_644 = iVal5;
  if (iVal5 == 0) {
    Asm_Error(local_620,string_Failed_to_open_file_s_for_wri_0054775c,arg1);
    return globalData_00a43ed0;
  }
  iVal6 = Resource_Exists(arg2);
  if (iVal6 == 0) {
    Asm_Error(local_620,string_Failed_to_load_assembler_source_f_00547784,arg2);
    File_Close(local_644);
    return globalData_00a43ed0;
  }
  uVal7 = Resource_Load(arg2,&local_5c8);
  local_5d0 = uVal7;
  Log_Add(string_Initialising_parser_00547934);
  QvmLex_InitRules(local_634);
  QvmLex_AddRule(local_634,string_t_n_r_00547928,1,1);
  QvmLex_AddRule(local_634,string_text_00547914,2,1);
  QvmLex_AddRule(local_634,string_a_zA_Z_a_zA_Z0_9_005478fc,10,1);
  QvmLex_AddRule(local_634,string_0_9_0_9_005478e8,5,1);
  QvmLex_AddRule(local_634,&globalData_005478e4,6,1);
  QvmLex_AddRule(local_634,&globalData_005478e0,7,1);
  QvmLex_AddRule(local_634,&globalData_005478dc,8,1);
  QvmLex_AddRule(local_634,string_0x_0_9a_fA_F_005478cc,3,1);
  QvmLex_AddRule(local_634,string_0_9a_zA_Z_005478bc,0xb,1);
  QvmLex_AddRule(local_634,string_0_9a_zA_Z_005478ac,0xc,1);
  QvmLex_AddRule(local_634,string_a_zA_Z_a_zA_Z0_9_00547894,9,0);
  QvmLex_AddRule(local_634,string_0_9_00547888,4,0);
  Reader_InitMem(local_574,uVal7,local_5c8);
  QvmLex_Init(local_588,local_634,local_574);
  local_60c = local_450;
  ptrVal16 = local_620;
  for (iVal6 = 0x14; iVal6 != 0; iVal6 = iVal6 + -1) {
    *ptrVal16 = 0;
    ptrVal16 = ptrVal16 + 1;
  }
  local_608 = local_588;
  local_600 = &local_5fc;
  local_5f8 = &local_600;
  local_5e8 = &local_5e4;
  local_5e0 = &local_5e8;
  local_5f4 = &local_5f0;
  local_5ec = &local_5f4;
  local_5dc = &local_5d8;
  local_5d4 = &local_5dc;
  local_638 = 0;
  local_620[0] = 0;
  local_5fc = 0;
  local_5e4 = 0;
  local_5f0 = 0;
  local_5d8 = 0;
  local_620[4] = iVal5;
  local_604 = SymbolTable_Create(0x12ccb);
  bPtr12 = local_188;
  do {
    Qvm_CallHandler(iVal11,1,local_628,0);
    uVal9 = 0xffffffff;
    ptrVal16 = local_628;
    do {
      ptrVal15 = ptrVal16;
      if (uVal9 == 0) break;
      uVal9 = uVal9 - 1;
      ptrVal15 = (int32_t *)((int32_t)ptrVal16 + 1);
      iVal5 = *ptrVal16;
      ptrVal16 = ptrVal15;
    } while ((char)iVal5 != '\0');
    uVal9 = ~uVal9;
    bPtr8 = (uint8_t *)((int32_t)ptrVal15 - uVal9);
    bPtr13 = bPtr12;
    for (uVal10 = uVal9 >> 2; uVal10 != 0; uVal10 = uVal10 - 1) {
      *(uint32_t *)bPtr13 = *(uint32_t *)bPtr8;
      bPtr8 = bPtr8 + 4;
      bPtr13 = bPtr13 + 4;
    }
    iVal11 = iVal11 + 1;
    for (uVal9 = uVal9 & 3; uVal9 != 0; uVal9 = uVal9 - 1) {
      *bPtr13 = *bPtr8;
      bPtr8 = bPtr8 + 1;
      bPtr13 = bPtr13 + 1;
    }
    bPtr12 = bPtr12 + 8;
  } while (iVal11 < 0x31);
  iVal5 = QFile_ReadWrite(local_554,&globalData_00538354);
  local_640 = (int32_t *)iVal5;
  if (iVal5 == 0) {
    Asm_Error(local_620,string_Failed_to_create_temporary_file_005477c0,local_554);
  }
  else {
    Log_Add(string_Assembling_0054787c);
    local_620[3] = 2;
    local_620[4] = iVal5;
    iVal5 = Asm_NextToken(local_450,local_588);
    bVal4 = local_448[0];
    while ((iVal5 != 0 && (local_620[1] == 0))) {
      local_448[0] = bVal4;
      if (local_18c == 10) {
        iVal5 = Asm_DefineLabel(local_620,local_448);
        if (iVal5 != 0) {
          *(uint32_t *)(iVal5 + 0x14) = 1;
          *(int32_t *)(iVal5 + 0x18) = local_638;
        }
      }
      else if ((local_18c != 0xb) && (local_18c == 9)) {
        if (bVal4 != 0) {
          bPtr12 = local_448;
          do {
            bVal4 = Unresolved_004AD73D((int32_t)(char)bVal4);
            *bPtr12 = bVal4;
            bVal4 = bPtr12[1];
            bPtr12 = bPtr12 + 1;
          } while (bVal4 != 0);
        }
        iVal5 = 0;
        bPtr12 = local_188;
        do {
          bPtr8 = local_448;
          bPtr13 = bPtr12;
          do {
            bVal4 = *bPtr8;
            bVal19 = bVal4 < *bPtr13;
            if (bVal4 != *bPtr13) {
label_004bb690:
              iVal11 = (1 - (uint32_t)bVal19) - (uint32_t)(bVal19 != 0);
              goto label_004bb695;
            }
            if (bVal4 == 0) break;
            bVal4 = bPtr8[1];
            bVal19 = bVal4 < bPtr13[1];
            if (bVal4 != bPtr13[1]) goto label_004bb690;
            bPtr8 = bPtr8 + 2;
            bPtr13 = bPtr13 + 2;
          } while (bVal4 != 0);
          iVal11 = 0;
label_004bb695:
          if (iVal11 == 0) {
            if (iVal5 < 0x31) {
              local_63c = 0;
              Qvm_CallHandler(iVal5,local_620[3],&local_63c,local_620);
              local_638 = local_638 + local_63c;
              local_620[0] = local_638;
              goto label_004bb6c4;
            }
            break;
          }
          iVal5 = iVal5 + 1;
          bPtr12 = bPtr12 + 8;
        } while (iVal5 < 0x31);
        local_620[1] = 1;
        Asm_Error(local_620,string_Unknown_opcode_s_00547868,local_448);
      }
label_004bb6c4:
      iVal5 = Asm_NextToken(local_450,local_588);
      bVal4 = local_448[0];
    }
    File_Close(local_640);
    if (local_620[1] == 0) {
      iVal5 = File_Load(local_554,&local_5cc);
      local_63c = iVal5;
      if (iVal5 != 0) {
        if (local_5cc != local_638) {
          Error_Show(string_INTERNAL_ERROR_QVMAsm_bin_file_s_00547818);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        Log_Add(string_Patching_code_00547808);
        local_640 = (int32_t *)*local_600;
        ptrVal16 = local_600;
        if (local_640 != (int32_t *)0x0) {
          do {
            uPtr3 = (uint32_t *)ptrVal16[2];
            ptrVal15 = local_640;
            for (uPtr17 = *(uint32_t **)ptrVal16[2]; local_640 = ptrVal15,
                uPtr17 != (uint32_t *)0x0; uPtr17 = (uint32_t *)*uPtr17) {
              if (ptrVal16[5] == 0) {
                Asm_Error(local_620,string_Unknown_label_s_at_PC_08x_005477e8,ptrVal16 + 7,uPtr3[2]);
              }
              local_628[0] = ptrVal16[6] - uPtr3[3];
              uVal9 = 0;
              do {
                uPtr1 = (uint8_t *)((int32_t)local_628 + uVal9);
                iVal5 = uPtr3[2] + uVal9;
                uVal9 = uVal9 + 1;
                *(uint8_t *)(iVal5 + local_63c) = *uPtr1;
              } while (uVal9 < 4);
              List_Remove(uPtr3);
              Mem_Free(uPtr3);
              uPtr3 = uPtr17;
              ptrVal15 = local_640;
            }
            SymbolTable_Remove(local_604,ptrVal16 + 7);
            List_Remove(ptrVal16);
            Mem_Free(ptrVal16);
            local_640 = (int32_t *)*ptrVal15;
            ptrVal16 = ptrVal15;
          } while (local_640 != (int32_t *)0x0);
          local_640 = (int32_t *)0x0;
          iVal5 = local_63c;
        }
        uPtr17 = (uint32_t *)*local_5dc;
        iVal11 = local_644;
        uPtr3 = local_5dc;
        while( true ) {
          uPtr14 = uPtr17;
          local_644 = iVal11;
          if (uPtr14 == (uint32_t *)0x0) break;
          uVal9 = 0;
          local_628[0] = uPtr3[3];
          do {
            uPtr1 = (uint8_t *)((int32_t)local_628 + uVal9);
            iVal11 = uPtr3[2] + uVal9;
            uVal9 = uVal9 + 1;
            *(uint8_t *)(iVal11 + iVal5) = *uPtr1;
          } while (uVal9 < 4);
          List_Remove(uPtr3);
          Mem_Free(uPtr3);
          uPtr17 = (uint32_t *)*uPtr14;
          iVal11 = local_644;
          uPtr3 = uPtr14;
        }
        local_5c3 = 0x4f;
        local_5c2 = 0x4f;
        local_5c4 = 0x4c;
        local_5c1 = 0x50;
        local_5c0 = 8;
        local_58c = 0;
        local_590 = 0;
        local_5bc = 5;
        local_5ac = 0;
        local_5b0 = 0;
        uPtr17 = (uint32_t *)*local_5f4;
        uPtr3 = local_5f4;
        while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
          uVal9 = 0xffffffff;
          cPtr18 = (char *)(uPtr3 + 2);
          do {
            if (uVal9 == 0) break;
            uVal9 = uVal9 - 1;
            cVal2 = *cPtr18;
            cPtr18 = cPtr18 + 1;
          } while (cVal2 != '\0');
          local_5b0 = local_5b0 + 1;
          local_5ac = local_5ac + ~uVal9;
          uPtr3 = uPtr14;
          uPtr17 = (uint32_t *)*uPtr14;
        }
        local_5b0 = local_5b0 * 4;
        local_5b4 = local_5b0 + 0x3c;
        local_5b8 = 0x3c;
        local_5a8 = local_5b4 + local_5ac;
        local_59c = 0;
        local_5a0 = 0;
        uPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*local_5e8);
        uPtr3 = local_5e8;
        while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
          uVal9 = 0xffffffff;
          cPtr18 = (char *)(uPtr3 + 2);
          do {
            if (uVal9 == 0) break;
            uVal9 = uVal9 - 1;
            cVal2 = *cPtr18;
            cPtr18 = cPtr18 + 1;
          } while (cVal2 != '\0');
          local_5a0 = local_5a0 + 1;
          local_59c = ~uVal9 + local_59c;
          uPtr3 = uPtr14;
          uPtr17 = (uint32_t *)*uPtr14;
        }
        local_5a0 = local_5a0 * 4;
        local_5a4 = local_5a8 + local_5a0;
        local_598 = local_59c + local_5a4;
        local_594 = local_638;
        File_Write(iVal11,&local_5c4,0x3c);
        local_644 = 0;
        uPtr17 = (uint32_t *)*local_5f4;
        uPtr3 = local_5f4;
        while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
          File_Write(iVal11,&local_644,4);
          uVal9 = 0xffffffff;
          cPtr18 = (char *)(uPtr3 + 2);
          do {
            if (uVal9 == 0) break;
            uVal9 = uVal9 - 1;
            cVal2 = *cPtr18;
            cPtr18 = cPtr18 + 1;
          } while (cVal2 != '\0');
          local_644 = local_644 + ~uVal9;
          uPtr3 = uPtr14;
          uPtr17 = (uint32_t *)*uPtr14;
        }
        uPtr17 = (uint32_t *)*local_5f4;
        uPtr3 = local_5f4;
        while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
          uVal9 = 0xffffffff;
          cPtr18 = (char *)(uPtr3 + 2);
          do {
            if (uVal9 == 0) break;
            uVal9 = uVal9 - 1;
            cVal2 = *cPtr18;
            cPtr18 = cPtr18 + 1;
          } while (cVal2 != '\0');
          File_Write(iVal11,uPtr3 + 2,~uVal9);
          uPtr3 = uPtr14;
          uPtr17 = (uint32_t *)*uPtr14;
        }
        local_644 = 0;
        uPtr3 = (uint32_t *)(uintptr_t)(int64_t)(*local_5e8);
        uPtr17 = local_5e8;
        if ((uint32_t *)(uintptr_t)(int64_t)(*local_5e8) != (uint32_t *)0x0) {
          do {
            uPtr14 = uPtr3;
            File_Write(iVal11,&local_644,4);
            uVal9 = 0xffffffff;
            cPtr18 = (char *)(uPtr17 + 2);
            do {
              if (uVal9 == 0) break;
              uVal9 = uVal9 - 1;
              cVal2 = *cPtr18;
              cPtr18 = cPtr18 + 1;
            } while (cVal2 != '\0');
            local_644 = local_644 + ~uVal9;
            uPtr3 = (uint32_t *)*uPtr14;
            uPtr17 = uPtr14;
          } while (uPtr3 != (uint32_t *)0x0);
        }
        uPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*local_5e8);
        iVal5 = local_63c;
        uPtr3 = local_5e8;
        while( true ) {
          uPtr14 = uPtr17;
          local_63c = iVal5;
          if (uPtr14 == (uint32_t *)0x0) break;
          uVal9 = 0xffffffff;
          cPtr18 = (char *)(uPtr3 + 2);
          do {
            if (uVal9 == 0) break;
            uVal9 = uVal9 - 1;
            cVal2 = *cPtr18;
            cPtr18 = cPtr18 + 1;
          } while (cVal2 != '\0');
          File_Write(iVal11,uPtr3 + 2,~uVal9);
          uPtr17 = (uint32_t *)*uPtr14;
          iVal5 = local_63c;
          uPtr3 = uPtr14;
        }
        File_Write(iVal11,iVal5,local_638);
        File_Unload(iVal5);
        goto label_004bbaa2;
      }
    }
  }
  iVal11 = local_644;
label_004bbaa2:
  Log_Add(string_Cleaning_up_005477b0);
  uPtr17 = (uint32_t *)*local_5f4;
  uPtr3 = local_5f4;
  while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
    List_Remove(uPtr3);
    Mem_Free(uPtr3);
    uPtr3 = uPtr14;
    uPtr17 = (uint32_t *)*uPtr14;
  }
  uPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*local_5e8);
  uPtr3 = local_5e8;
  while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
    List_Remove(uPtr3);
    Mem_Free(uPtr3);
    uPtr3 = uPtr14;
    uPtr17 = (uint32_t *)*uPtr14;
  }
  uPtr17 = (uint32_t *)*local_5dc;
  uPtr3 = local_5dc;
  while (uPtr14 = uPtr17, uPtr14 != (uint32_t *)0x0) {
    List_Remove(uPtr3);
    Mem_Free(uPtr3);
    uPtr3 = uPtr14;
    uPtr17 = (uint32_t *)*uPtr14;
  }
  ptrVal15 = (int32_t *)*local_600;
  ptrVal16 = local_600;
  while (local_640 = ptrVal15, local_640 != (int32_t *)0x0) {
    uPtr3 = (uint32_t *)ptrVal16[2];
    for (uPtr17 = *(uint32_t **)ptrVal16[2]; uPtr17 != (uint32_t *)0x0;
        uPtr17 = (uint32_t *)*uPtr17) {
      List_Remove(uPtr3);
      Mem_Free(uPtr3);
      uPtr3 = uPtr17;
    }
    SymbolTable_Remove(local_604,ptrVal16 + 7);
    List_Remove(ptrVal16);
    Mem_Free(ptrVal16);
    ptrVal16 = local_640;
    ptrVal15 = (int32_t *)*local_640;
  }
  SymbolTable_Destroy(local_604);
  QScript_Cleanup(local_554);
  Reader_Free(local_574);
  QvmLex_Free(local_588);
  ParamEnum_Free(local_634);
  Resource_Flush(local_5d0);
  File_Close(iVal11);
  return globalData_00a43ed0;
}
