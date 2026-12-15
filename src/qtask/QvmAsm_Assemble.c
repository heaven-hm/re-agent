/*
 * Project I.G.I. (2000) - decompiled function 004BB270
 *
 * Name      : QvmAsm_Assemble
 * Module    : qtask
 * Signature : uint32_t QvmAsm_Assemble(uint32_t parameter1,uint32_t parameter2)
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

uint32_t QvmAsm_Assemble(uint32_t parameter1,uint32_t parameter2)
{
  uint8_t *unsignedPointer1;
  char characterValue2;
  uint32_t *unsignedPointer3;
  uint8_t byteValue4;
  int32_t integerValue5;
  int32_t integerValue6;
  uint32_t unsignedValue7;
  uint8_t *bytePointer8;
  uint32_t unsignedValue9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  uint8_t *bytePointer12;
  uint8_t *bytePointer13;
  uint32_t *unsignedPointer14;
  int32_t *pointerValue15;
  int32_t *pointerValue16;
  uint32_t *unsignedPointer17;
  char *codePointer18;
  bool byteValue19;
  int32_t localValue_644;
  int32_t *localValue_640;
  int32_t localValue_63c;
  int32_t localValue_638;
  uint8_t localValue_634 [12];
  int32_t localValue_628 [2];
  int32_t localValue_620 [5];
  uint8_t *localValue_60c;
  uint8_t *localValue_608;
  uint32_t localValue_604;
  int32_t *localValue_600;
  int32_t localValue_5fc;
  int32_t **localValue_5f8;
  uint32_t *localValue_5f4;
  uint32_t localValue_5f0;
  uint32_t **localValue_5ec;
  uint32_t *localValue_5e8;
  uint32_t localValue_5e4;
  uint32_t **localValue_5e0;
  uint32_t *localValue_5dc;
  uint32_t localValue_5d8;
  uint32_t **localValue_5d4;
  uint32_t localValue_5d0;
  int32_t localValue_5cc;
  uint32_t localValue_5c8;
  uint8_t localValue_5c4;
  uint8_t localValue_5c3;
  uint8_t localValue_5c2;
  uint8_t localValue_5c1;
  uint32_t localValue_5c0;
  uint32_t localValue_5bc;
  uint32_t localValue_5b8;
  int32_t localValue_5b4;
  int32_t localValue_5b0;
  int32_t localValue_5ac;
  int32_t localValue_5a8;
  int32_t localValue_5a4;
  int32_t localValue_5a0;
  int32_t localValue_59c;
  int32_t localValue_598;
  int32_t localValue_594;
  uint32_t localValue_590;
  uint32_t localValue_58c;
  uint8_t localValue_588 [20];
  uint8_t localValue_574 [32];
  char localValue_554 [4];
  char localValue_550 [4];
  char localValue_54c [4];
  char localValue_548 [4];
  char localValue_544;
  uint8_t localValue_450 [8];
  uint8_t localValue_448 [700];
  int32_t localValue_18c;
  uint8_t localValue_188 [392];

  integerValue11 = 0;
  integerValue5 = Sys_PushStack(0,0,string_text_00547970,parameter1,0);
  if (integerValue5 == 0) {
    localValue_554[0] = string_LOCAL_qvmbin_tmp_0054794c[0];
    localValue_554[1] = string_LOCAL_qvmbin_tmp_0054794c[1];
    localValue_554[2] = string_LOCAL_qvmbin_tmp_0054794c[2];
    localValue_554[3] = string_LOCAL_qvmbin_tmp_0054794c[3];
    localValue_550[0] = string_LOCAL_qvmbin_tmp_0054794c[4];
    localValue_550[1] = string_LOCAL_qvmbin_tmp_0054794c[5];
    localValue_550[2] = string_LOCAL_qvmbin_tmp_0054794c[6];
    localValue_550[3] = string_LOCAL_qvmbin_tmp_0054794c[7];
    localValue_54c[0] = string_LOCAL_qvmbin_tmp_0054794c[8];
    localValue_54c[1] = string_LOCAL_qvmbin_tmp_0054794c[9];
    localValue_54c[2] = string_LOCAL_qvmbin_tmp_0054794c[10];
    localValue_54c[3] = string_LOCAL_qvmbin_tmp_0054794c[0xb];
    localValue_548[0] = string_LOCAL_qvmbin_tmp_0054794c[0xc];
    localValue_548[1] = string_LOCAL_qvmbin_tmp_0054794c[0xd];
    localValue_548[2] = string_LOCAL_qvmbin_tmp_0054794c[0xe];
    localValue_548[3] = string_LOCAL_qvmbin_tmp_0054794c[0xf];
    localValue_544 = string_LOCAL_qvmbin_tmp_0054794c[0x10];
  }
  else {
    Regex_Substitute(localValue_554,0x104,string_0qvmbin_tmp_00547960,parameter1);
  }
  globalData_00a43ed0 = 0;
  integerValue5 = QFile_ReadWrite(parameter1,&globalData_00538354);
  localValue_644 = integerValue5;
  if (integerValue5 == 0) {
    Asm_Error(localValue_620,string_Failed_to_open_file_s_for_wri_0054775c,parameter1);
    return globalData_00a43ed0;
  }
  integerValue6 = Resource_Exists(parameter2);
  if (integerValue6 == 0) {
    Asm_Error(localValue_620,string_Failed_to_load_assembler_source_f_00547784,parameter2);
    File_Close(localValue_644);
    return globalData_00a43ed0;
  }
  unsignedValue7 = Resource_Load(parameter2,&localValue_5c8);
  localValue_5d0 = unsignedValue7;
  Log_Add(string_Initialising_parser_00547934);
  QvmLex_InitRules(localValue_634);
  QvmLex_AddRule(localValue_634,string_t_n_r_00547928,1,1);
  QvmLex_AddRule(localValue_634,string_text_00547914,2,1);
  QvmLex_AddRule(localValue_634,string_a_zA_Z_a_zA_Z0_9_005478fc,10,1);
  QvmLex_AddRule(localValue_634,string_0_9_0_9_005478e8,5,1);
  QvmLex_AddRule(localValue_634,&globalData_005478e4,6,1);
  QvmLex_AddRule(localValue_634,&globalData_005478e0,7,1);
  QvmLex_AddRule(localValue_634,&globalData_005478dc,8,1);
  QvmLex_AddRule(localValue_634,string_0x_0_9a_fA_F_005478cc,3,1);
  QvmLex_AddRule(localValue_634,string_0_9a_zA_Z_005478bc,0xb,1);
  QvmLex_AddRule(localValue_634,string_0_9a_zA_Z_005478ac,0xc,1);
  QvmLex_AddRule(localValue_634,string_a_zA_Z_a_zA_Z0_9_00547894,9,0);
  QvmLex_AddRule(localValue_634,string_0_9_00547888,4,0);
  Reader_InitMem(localValue_574,unsignedValue7,localValue_5c8);
  QvmLex_Init(localValue_588,localValue_634,localValue_574);
  localValue_60c = localValue_450;
  pointerValue16 = localValue_620;
  for (integerValue6 = 0x14; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *pointerValue16 = 0;
    pointerValue16 = pointerValue16 + 1;
  }
  localValue_608 = localValue_588;
  localValue_600 = &localValue_5fc;
  localValue_5f8 = &localValue_600;
  localValue_5e8 = &localValue_5e4;
  localValue_5e0 = &localValue_5e8;
  localValue_5f4 = &localValue_5f0;
  localValue_5ec = &localValue_5f4;
  localValue_5dc = &localValue_5d8;
  localValue_5d4 = &localValue_5dc;
  localValue_638 = 0;
  localValue_620[0] = 0;
  localValue_5fc = 0;
  localValue_5e4 = 0;
  localValue_5f0 = 0;
  localValue_5d8 = 0;
  localValue_620[4] = integerValue5;
  localValue_604 = DynObj_RemoveSymbol(0x12ccb);
  bytePointer12 = localValue_188;
  do {
    Qvm_CallHandler(integerValue11,1,localValue_628,0);
    unsignedValue9 = 0xffffffff;
    pointerValue16 = localValue_628;
    do {
      pointerValue15 = pointerValue16;
      if (unsignedValue9 == 0) break;
      unsignedValue9 = unsignedValue9 - 1;
      pointerValue15 = (int32_t *)((int32_t)pointerValue16 + 1);
      integerValue5 = *pointerValue16;
      pointerValue16 = pointerValue15;
    } while ((char)integerValue5 != '\0');
    unsignedValue9 = ~unsignedValue9;
    bytePointer8 = (uint8_t *)((int32_t)pointerValue15 - unsignedValue9);
    bytePointer13 = bytePointer12;
    for (unsignedValue10 = unsignedValue9 >> 2; unsignedValue10 != 0; unsignedValue10 = unsignedValue10 - 1) {
      *(uint32_t *)bytePointer13 = *(uint32_t *)bytePointer8;
      bytePointer8 = bytePointer8 + 4;
      bytePointer13 = bytePointer13 + 4;
    }
    integerValue11 = integerValue11 + 1;
    for (unsignedValue9 = unsignedValue9 & 3; unsignedValue9 != 0; unsignedValue9 = unsignedValue9 - 1) {
      *bytePointer13 = *bytePointer8;
      bytePointer8 = bytePointer8 + 1;
      bytePointer13 = bytePointer13 + 1;
    }
    bytePointer12 = bytePointer12 + 8;
  } while (integerValue11 < 0x31);
  integerValue5 = QFile_ReadWrite(localValue_554,&globalData_00538354);
  localValue_640 = (int32_t *)integerValue5;
  if (integerValue5 == 0) {
    Asm_Error(localValue_620,string_Failed_to_create_temporary_file_005477c0,localValue_554);
  }
  else {
    Log_Add(string_Assembling_0054787c);
    localValue_620[3] = 2;
    localValue_620[4] = integerValue5;
    integerValue5 = Asm_NextToken(localValue_450,localValue_588);
    byteValue4 = localValue_448[0];
    while ((integerValue5 != 0 && (localValue_620[1] == 0))) {
      localValue_448[0] = byteValue4;
      if (localValue_18c == 10) {
        integerValue5 = Sys_DuplicateLabelS(localValue_620,localValue_448);
        if (integerValue5 != 0) {
          *(uint32_t *)(integerValue5 + 0x14) = 1;
          *(int32_t *)(integerValue5 + 0x18) = localValue_638;
        }
      }
      else if ((localValue_18c != 0xb) && (localValue_18c == 9)) {
        if (byteValue4 != 0) {
          bytePointer12 = localValue_448;
          do {
            byteValue4 = Unresolved_004AD73D((int32_t)(char)byteValue4);
            *bytePointer12 = byteValue4;
            byteValue4 = bytePointer12[1];
            bytePointer12 = bytePointer12 + 1;
          } while (byteValue4 != 0);
        }
        integerValue5 = 0;
        bytePointer12 = localValue_188;
        do {
          bytePointer8 = localValue_448;
          bytePointer13 = bytePointer12;
          do {
            byteValue4 = *bytePointer8;
            byteValue19 = byteValue4 < *bytePointer13;
            if (byteValue4 != *bytePointer13) {
label_004bb690:
              integerValue11 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
              goto label_004bb695;
            }
            if (byteValue4 == 0) break;
            byteValue4 = bytePointer8[1];
            byteValue19 = byteValue4 < bytePointer13[1];
            if (byteValue4 != bytePointer13[1]) goto label_004bb690;
            bytePointer8 = bytePointer8 + 2;
            bytePointer13 = bytePointer13 + 2;
          } while (byteValue4 != 0);
          integerValue11 = 0;
label_004bb695:
          if (integerValue11 == 0) {
            if (integerValue5 < 0x31) {
              localValue_63c = 0;
              Qvm_CallHandler(integerValue5,localValue_620[3],&localValue_63c,localValue_620);
              localValue_638 = localValue_638 + localValue_63c;
              localValue_620[0] = localValue_638;
              goto label_004bb6c4;
            }
            break;
          }
          integerValue5 = integerValue5 + 1;
          bytePointer12 = bytePointer12 + 8;
        } while (integerValue5 < 0x31);
        localValue_620[1] = 1;
        Asm_Error(localValue_620,string_Unknown_opcode_s_00547868,localValue_448);
      }
label_004bb6c4:
      integerValue5 = Asm_NextToken(localValue_450,localValue_588);
      byteValue4 = localValue_448[0];
    }
    File_Close(localValue_640);
    if (localValue_620[1] == 0) {
      integerValue5 = Resource_PackUnpack(localValue_554,&localValue_5cc);
      localValue_63c = integerValue5;
      if (integerValue5 != 0) {
        if (localValue_5cc != localValue_638) {
          Error_Show(string_INTERNAL_ERROR_QVMAsm_bin_file_s_00547818);
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        Log_Add(string_Patching_code_00547808);
        localValue_640 = (int32_t *)*localValue_600;
        pointerValue16 = localValue_600;
        if (localValue_640 != (int32_t *)0x0) {
          do {
            unsignedPointer3 = (uint32_t *)pointerValue16[2];
            pointerValue15 = localValue_640;
            for (unsignedPointer17 = *(uint32_t **)pointerValue16[2]; localValue_640 = pointerValue15,
                unsignedPointer17 != (uint32_t *)0x0; unsignedPointer17 = (uint32_t *)*unsignedPointer17) {
              if (pointerValue16[5] == 0) {
                Asm_Error(localValue_620,string_Unknown_label_s_at_PC_08x_005477e8,pointerValue16 + 7,unsignedPointer3[2]);
              }
              localValue_628[0] = pointerValue16[6] - unsignedPointer3[3];
              unsignedValue9 = 0;
              do {
                unsignedPointer1 = (uint8_t *)((int32_t)localValue_628 + unsignedValue9);
                integerValue5 = unsignedPointer3[2] + unsignedValue9;
                unsignedValue9 = unsignedValue9 + 1;
                *(uint8_t *)(integerValue5 + localValue_63c) = *unsignedPointer1;
              } while (unsignedValue9 < 4);
              List_Remove(unsignedPointer3);
              Mem_Free(unsignedPointer3);
              unsignedPointer3 = unsignedPointer17;
              pointerValue15 = localValue_640;
            }
            Symbol_Remove(localValue_604,pointerValue16 + 7);
            List_Remove(pointerValue16);
            Mem_Free(pointerValue16);
            localValue_640 = (int32_t *)*pointerValue15;
            pointerValue16 = pointerValue15;
          } while (localValue_640 != (int32_t *)0x0);
          localValue_640 = (int32_t *)0x0;
          integerValue5 = localValue_63c;
        }
        unsignedPointer17 = (uint32_t *)*localValue_5dc;
        integerValue11 = localValue_644;
        unsignedPointer3 = localValue_5dc;
        while( true ) {
          unsignedPointer14 = unsignedPointer17;
          localValue_644 = integerValue11;
          if (unsignedPointer14 == (uint32_t *)0x0) break;
          unsignedValue9 = 0;
          localValue_628[0] = unsignedPointer3[3];
          do {
            unsignedPointer1 = (uint8_t *)((int32_t)localValue_628 + unsignedValue9);
            integerValue11 = unsignedPointer3[2] + unsignedValue9;
            unsignedValue9 = unsignedValue9 + 1;
            *(uint8_t *)(integerValue11 + integerValue5) = *unsignedPointer1;
          } while (unsignedValue9 < 4);
          List_Remove(unsignedPointer3);
          Mem_Free(unsignedPointer3);
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
          integerValue11 = localValue_644;
          unsignedPointer3 = unsignedPointer14;
        }
        localValue_5c3 = 0x4f;
        localValue_5c2 = 0x4f;
        localValue_5c4 = 0x4c;
        localValue_5c1 = 0x50;
        localValue_5c0 = 8;
        localValue_58c = 0;
        localValue_590 = 0;
        localValue_5bc = 5;
        localValue_5ac = 0;
        localValue_5b0 = 0;
        unsignedPointer17 = (uint32_t *)*localValue_5f4;
        unsignedPointer3 = localValue_5f4;
        while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
          unsignedValue9 = 0xffffffff;
          codePointer18 = (char *)(unsignedPointer3 + 2);
          do {
            if (unsignedValue9 == 0) break;
            unsignedValue9 = unsignedValue9 - 1;
            characterValue2 = *codePointer18;
            codePointer18 = codePointer18 + 1;
          } while (characterValue2 != '\0');
          localValue_5b0 = localValue_5b0 + 1;
          localValue_5ac = localValue_5ac + ~unsignedValue9;
          unsignedPointer3 = unsignedPointer14;
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
        }
        localValue_5b0 = localValue_5b0 * 4;
        localValue_5b4 = localValue_5b0 + 0x3c;
        localValue_5b8 = 0x3c;
        localValue_5a8 = localValue_5b4 + localValue_5ac;
        localValue_59c = 0;
        localValue_5a0 = 0;
        unsignedPointer17 = (uint32_t *)*localValue_5e8;
        unsignedPointer3 = localValue_5e8;
        while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
          unsignedValue9 = 0xffffffff;
          codePointer18 = (char *)(unsignedPointer3 + 2);
          do {
            if (unsignedValue9 == 0) break;
            unsignedValue9 = unsignedValue9 - 1;
            characterValue2 = *codePointer18;
            codePointer18 = codePointer18 + 1;
          } while (characterValue2 != '\0');
          localValue_5a0 = localValue_5a0 + 1;
          localValue_59c = ~unsignedValue9 + localValue_59c;
          unsignedPointer3 = unsignedPointer14;
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
        }
        localValue_5a0 = localValue_5a0 * 4;
        localValue_5a4 = localValue_5a8 + localValue_5a0;
        localValue_598 = localValue_59c + localValue_5a4;
        localValue_594 = localValue_638;
        File_Write(integerValue11,&localValue_5c4,0x3c);
        localValue_644 = 0;
        unsignedPointer17 = (uint32_t *)*localValue_5f4;
        unsignedPointer3 = localValue_5f4;
        while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
          File_Write(integerValue11,&localValue_644,4);
          unsignedValue9 = 0xffffffff;
          codePointer18 = (char *)(unsignedPointer3 + 2);
          do {
            if (unsignedValue9 == 0) break;
            unsignedValue9 = unsignedValue9 - 1;
            characterValue2 = *codePointer18;
            codePointer18 = codePointer18 + 1;
          } while (characterValue2 != '\0');
          localValue_644 = localValue_644 + ~unsignedValue9;
          unsignedPointer3 = unsignedPointer14;
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
        }
        unsignedPointer17 = (uint32_t *)*localValue_5f4;
        unsignedPointer3 = localValue_5f4;
        while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
          unsignedValue9 = 0xffffffff;
          codePointer18 = (char *)(unsignedPointer3 + 2);
          do {
            if (unsignedValue9 == 0) break;
            unsignedValue9 = unsignedValue9 - 1;
            characterValue2 = *codePointer18;
            codePointer18 = codePointer18 + 1;
          } while (characterValue2 != '\0');
          File_Write(integerValue11,unsignedPointer3 + 2,~unsignedValue9);
          unsignedPointer3 = unsignedPointer14;
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
        }
        localValue_644 = 0;
        unsignedPointer3 = (uint32_t *)*localValue_5e8;
        unsignedPointer17 = localValue_5e8;
        if ((uint32_t *)*localValue_5e8 != (uint32_t *)0x0) {
          do {
            unsignedPointer14 = unsignedPointer3;
            File_Write(integerValue11,&localValue_644,4);
            unsignedValue9 = 0xffffffff;
            codePointer18 = (char *)(unsignedPointer17 + 2);
            do {
              if (unsignedValue9 == 0) break;
              unsignedValue9 = unsignedValue9 - 1;
              characterValue2 = *codePointer18;
              codePointer18 = codePointer18 + 1;
            } while (characterValue2 != '\0');
            localValue_644 = localValue_644 + ~unsignedValue9;
            unsignedPointer3 = (uint32_t *)*unsignedPointer14;
            unsignedPointer17 = unsignedPointer14;
          } while (unsignedPointer3 != (uint32_t *)0x0);
        }
        unsignedPointer17 = (uint32_t *)*localValue_5e8;
        integerValue5 = localValue_63c;
        unsignedPointer3 = localValue_5e8;
        while( true ) {
          unsignedPointer14 = unsignedPointer17;
          localValue_63c = integerValue5;
          if (unsignedPointer14 == (uint32_t *)0x0) break;
          unsignedValue9 = 0xffffffff;
          codePointer18 = (char *)(unsignedPointer3 + 2);
          do {
            if (unsignedValue9 == 0) break;
            unsignedValue9 = unsignedValue9 - 1;
            characterValue2 = *codePointer18;
            codePointer18 = codePointer18 + 1;
          } while (characterValue2 != '\0');
          File_Write(integerValue11,unsignedPointer3 + 2,~unsignedValue9);
          unsignedPointer17 = (uint32_t *)*unsignedPointer14;
          integerValue5 = localValue_63c;
          unsignedPointer3 = unsignedPointer14;
        }
        File_Write(integerValue11,integerValue5,localValue_638);
        File_Unload(integerValue5);
        goto label_004bbaa2;
      }
    }
  }
  integerValue11 = localValue_644;
label_004bbaa2:
  Log_Add(string_Cleaning_up_005477b0);
  unsignedPointer17 = (uint32_t *)*localValue_5f4;
  unsignedPointer3 = localValue_5f4;
  while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
    List_Remove(unsignedPointer3);
    Mem_Free(unsignedPointer3);
    unsignedPointer3 = unsignedPointer14;
    unsignedPointer17 = (uint32_t *)*unsignedPointer14;
  }
  unsignedPointer17 = (uint32_t *)*localValue_5e8;
  unsignedPointer3 = localValue_5e8;
  while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
    List_Remove(unsignedPointer3);
    Mem_Free(unsignedPointer3);
    unsignedPointer3 = unsignedPointer14;
    unsignedPointer17 = (uint32_t *)*unsignedPointer14;
  }
  unsignedPointer17 = (uint32_t *)*localValue_5dc;
  unsignedPointer3 = localValue_5dc;
  while (unsignedPointer14 = unsignedPointer17, unsignedPointer14 != (uint32_t *)0x0) {
    List_Remove(unsignedPointer3);
    Mem_Free(unsignedPointer3);
    unsignedPointer3 = unsignedPointer14;
    unsignedPointer17 = (uint32_t *)*unsignedPointer14;
  }
  pointerValue15 = (int32_t *)*localValue_600;
  pointerValue16 = localValue_600;
  while (localValue_640 = pointerValue15, localValue_640 != (int32_t *)0x0) {
    unsignedPointer3 = (uint32_t *)pointerValue16[2];
    for (unsignedPointer17 = *(uint32_t **)pointerValue16[2]; unsignedPointer17 != (uint32_t *)0x0;
        unsignedPointer17 = (uint32_t *)*unsignedPointer17) {
      List_Remove(unsignedPointer3);
      Mem_Free(unsignedPointer3);
      unsignedPointer3 = unsignedPointer17;
    }
    Symbol_Remove(localValue_604,pointerValue16 + 7);
    List_Remove(pointerValue16);
    Mem_Free(pointerValue16);
    pointerValue16 = localValue_640;
    pointerValue15 = (int32_t *)*localValue_640;
  }
  SymbolTable_Destroy(localValue_604);
  QScript_Cleanup(localValue_554);
  Reader_Free(localValue_574);
  QvmLex_Free(localValue_588);
  ParamEnum_Free(localValue_634);
  Resource_Flush(localValue_5d0);
  File_Close(integerValue11);
  return globalData_00a43ed0;
}
