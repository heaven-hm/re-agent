/*
 * Project I.G.I. (2000) - decompiled function 004BB270
 *
 * Name      : QvmAsm_Assemble
 * Module    : qtask
 * Signature : int QvmAsm_Assemble(const char * text, const char * text2)
 * Evidence  : CFG gate PASS, structural score 0.967, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "qtask.h"

int QvmAsm_Assemble(const char * text, const char * text2)
{
  uint32_t path = (uint32_t)igi_guest_addr((const void *)(text));
  uint32_t source = (uint32_t)igi_guest_addr((const void *)(text2));
  uint8_t * uintPtr1;
  char charValue2;
  uint32_t * uintPtr3;
  uint8_t byteValue4;
  int32_t open_004B1510;
  int32_t intValue6;
  uint32_t uintValue7;
  uint8_t * bytePtr8;
  uint32_t uintValue9;
  uint32_t uintValue10;
  int32_t intValue11;
  uint8_t * bytePtr12;
  uint8_t * bytePtr13;
  uint32_t * uintPtr14;
  int32_t * ptrVal15;
  int32_t * ptrVal16;
  uint32_t * uintPtr17;
  char * charPtr18;
  bool byteValue19;
  int32_t localVar_644;
  int32_t * localVar_640;
  int32_t localVar_63c;
  int32_t localVar_638;
  uint8_t localVar_634 [12];
  int32_t localVar_628 [2];
  int32_t localVar_620 [5];
  uint8_t * localVar_60c;
  uint8_t * localVar_608;
  uint32_t create;
  int32_t * localVar_600;
  int32_t localVar_5fc;
  int32_t ** localVar_5f8;
  uint32_t * localVar_5f4;
  uint32_t localVar_5f0;
  uint32_t ** localVar_5ec;
  uint32_t * localVar_5e8;
  uint32_t localVar_5e4;
  uint32_t ** localVar_5e0;
  uint32_t * localVar_5dc;
  uint32_t localVar_5d8;
  uint32_t ** localVar_5d4;
  uint32_t localVar_5d0;
  int32_t localVar_5cc;
  uint32_t localVar_5c8;
  uint8_t localVar_5c4;
  uint8_t localVar_5c3;
  uint8_t localVar_5c;
  uint8_t localVar_5c1;
  uint32_t localVar_5c0;
  uint32_t localVar_5bc;
  uint32_t localVar_5b8;
  int32_t localVar_5b4;
  int32_t localVar_5b0;
  int32_t localVar_5ac;
  int32_t localVar_5a8;
  int32_t localVar_5a4;
  int32_t localVar_5a0;
  int32_t localVar_59c;
  int32_t localVar_598;
  int32_t localVar_594;
  uint32_t localVar_590;
  uint32_t localVar_58c;
  uint8_t localVar_588 [20];
  uint8_t localVar_574 [32];
  char localVar_554 [4];
  char localVar_550 [4];
  char localVar_54c [4];
  char localVar_548 [4];
  char localVar_544;
  uint8_t localVar_450 [8];
  uint8_t localVar_448 [700];
  int32_t localVar_18c;
  uint8_t localVar_188 [392];

  intValue11 = 0;
  open_004B1510 = Regex_Match((int *)(uintptr_t)(0), (int *)(uintptr_t)(0), (const char *)(uintptr_t)(string_text_00547970), (const char *)(uintptr_t)(path), (int)(0));
  if (open_004B1510 == 0) {
    localVar_554[0] = string_LOCAL_qvmbin_tmp_0054794c[0];
    localVar_554[1] = string_LOCAL_qvmbin_tmp_0054794c[1];
    localVar_554[2] = string_LOCAL_qvmbin_tmp_0054794c[2];
    localVar_554[3] = string_LOCAL_qvmbin_tmp_0054794c[3];
    localVar_550[0] = string_LOCAL_qvmbin_tmp_0054794c[4];
    localVar_550[1] = string_LOCAL_qvmbin_tmp_0054794c[5];
    localVar_550[2] = string_LOCAL_qvmbin_tmp_0054794c[6];
    localVar_550[3] = string_LOCAL_qvmbin_tmp_0054794c[7];
    localVar_54c[0] = string_LOCAL_qvmbin_tmp_0054794c[8];
    localVar_54c[1] = string_LOCAL_qvmbin_tmp_0054794c[9];
    localVar_54c[2] = string_LOCAL_qvmbin_tmp_0054794c[10];
    localVar_54c[3] = string_LOCAL_qvmbin_tmp_0054794c[0xb];
    localVar_548[0] = string_LOCAL_qvmbin_tmp_0054794c[0xc];
    localVar_548[1] = string_LOCAL_qvmbin_tmp_0054794c[0xd];
    localVar_548[2] = string_LOCAL_qvmbin_tmp_0054794c[0xe];
    localVar_548[3] = string_LOCAL_qvmbin_tmp_0054794c[0xf];
    localVar_544 = string_LOCAL_qvmbin_tmp_0054794c[0x10];
  }
  else {
    Regex_Substitute((char *)(uintptr_t)(localVar_554), (int)(0x104), (const char *)(uintptr_t)(string_0qvmbin_tmp_00547960), (const char *)(uintptr_t)(path));
  }
  globalData_00a43ed0 = 0;
  open_004B1510 = File_Open_004B1510(path,&globalData_00538354);
  localVar_644 = open_004B1510;
  if (open_004B1510 == 0) {
    Asm_Error(localVar_620,string_Failed_to_open_file_s_for_wri_0054775c,path);
    return (int)(globalData_00a43ed0);
  }
  intValue6 = Resource_Exists((const char *)(uintptr_t)(source));
  if (intValue6 == 0) {
    Asm_Error(localVar_620,string_Failed_to_load_assembler_source_f_00547784,source);
    File_Close((File *)(uintptr_t)(localVar_644));
    return (int)(globalData_00a43ed0);
  }
  uintValue7 = Resource_Load(source,&localVar_5c8);
  localVar_5d0 = uintValue7;
  QvmAsm_Log(string_Initialising_parser_00547934);
  QvmLex_InitRules((List *)(uintptr_t)(localVar_634));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_t_n_r_00547928), (int)(1), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_text_00547914), (int)(2), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_a_zA_Z_a_zA_Z0_9_005478fc), (int)(10), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_0_9_0_9_005478e8), (int)(5), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(&globalData_005478e4), (int)(6), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(&globalData_005478e0), (int)(7), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(&globalData_005478dc), (int)(8), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_0x_0_9a_fA_F_005478cc), (int)(3), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_0_9a_zA_Z_005478bc), (int)(0xb), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_0_9a_zA_Z_005478ac), (int)(0xc), (int)(1));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_a_zA_Z_a_zA_Z0_9_00547894), (int)(9), (int)(0));
  QvmLex_AddRule((List *)(uintptr_t)(localVar_634), (const char *)(uintptr_t)(string_0_9_00547888), (int)(4), (int)(0));
  Reader_InitMem(localVar_574,uintValue7,localVar_5c8);
  QvmLex_Init((QvmLexer *)(uintptr_t)(localVar_588), (List *)(uintptr_t)(localVar_634), (QvmReader *)(uintptr_t)(localVar_574));
  localVar_60c = localVar_450;
  ptrVal16 = localVar_620;
  for (intValue6 = 0x14; intValue6 != 0; intValue6 = intValue6 + -1) {
    *ptrVal16 = 0;
    ptrVal16 = ptrVal16 + 1;
  }
  localVar_608 = localVar_588;
  localVar_600 = &localVar_5fc;
  localVar_5f8 = &localVar_600;
  localVar_5e8 = &localVar_5e4;
  localVar_5e0 = &localVar_5e8;
  localVar_5f4 = &localVar_5f0;
  localVar_5ec = &localVar_5f4;
  localVar_5dc = &localVar_5d8;
  localVar_5d4 = &localVar_5dc;
  localVar_638 = 0;
  localVar_620[0] = 0;
  localVar_5fc = 0;
  localVar_5e4 = 0;
  localVar_5f0 = 0;
  localVar_5d8 = 0;
  localVar_620[4] = open_004B1510;
  create = SymbolTable_Create((unsigned int)(0x12ccb));
  bytePtr12 = localVar_188;
  do {
    Qvm_CallHandler((int)(intValue11), (int)(1), (void *)(uintptr_t)(localVar_628), (void *)(uintptr_t)(0));
    uintValue9 = 0xffffffff;
    ptrVal16 = localVar_628;
    do {
      ptrVal15 = ptrVal16;
      if (uintValue9 == 0) break;
      uintValue9 = uintValue9 - 1;
      ptrVal15 = (int32_t *)((int32_t)ptrVal16 + 1);
      open_004B1510 = *ptrVal16;
      ptrVal16 = ptrVal15;
    } while ((char)open_004B1510 != '\0');
    uintValue9 = ~uintValue9;
    bytePtr8 = (uint8_t *)((int32_t)ptrVal15 - uintValue9);
    bytePtr13 = bytePtr12;
    for (uintValue10 = uintValue9 >> 2; uintValue10 != 0; uintValue10 = uintValue10 - 1) {
      *(uint32_t *)bytePtr13 = *(uint32_t *)bytePtr8;
      bytePtr8 = bytePtr8 + 4;
      bytePtr13 = bytePtr13 + 4;
    }
    intValue11 = intValue11 + 1;
    for (uintValue9 = uintValue9 & 3; uintValue9 != 0; uintValue9 = uintValue9 - 1) {
      *bytePtr13 = *bytePtr8;
      bytePtr8 = bytePtr8 + 1;
      bytePtr13 = bytePtr13 + 1;
    }
    bytePtr12 = bytePtr12 + 8;
  } while (intValue11 < 0x31);
  open_004B1510 = File_Open_004B1510(localVar_554,&globalData_00538354);
  localVar_640 = (int32_t *)open_004B1510;
  if (open_004B1510 == 0) {
    Asm_Error(localVar_620,string_Failed_to_create_temporary_file_005477c0,localVar_554);
  }
  else {
    QvmAsm_Log(string_Assembling_0054787c);
    localVar_620[3] = 2;
    localVar_620[4] = open_004B1510;
    open_004B1510 = Asm_NextToken((void *)(uintptr_t)(localVar_450), (void *)(uintptr_t)(localVar_588));
    byteValue4 = localVar_448[0];
    while ((open_004B1510 != 0 && (localVar_620[1] == 0))) {
      localVar_448[0] = byteValue4;
      if (localVar_18c == 10) {
        open_004B1510 = Asm_DefineLabel((QvmAsm *)(uintptr_t)(localVar_620), (const char *)(uintptr_t)(localVar_448));
        if (open_004B1510 != 0) {
          *(uint32_t *)(open_004B1510 + 0x14) = 1;
          *(int32_t *)(open_004B1510 + 0x18) = localVar_638;
        }
      }
      else if ((localVar_18c != 0xb) && (localVar_18c == 9)) {
        if (byteValue4 != 0) {
          bytePtr12 = localVar_448;
          do {
            byteValue4 = Crt_CharToUpper((int32_t)(char)byteValue4);
            *bytePtr12 = byteValue4;
            byteValue4 = bytePtr12[1];
            bytePtr12 = bytePtr12 + 1;
          } while (byteValue4 != 0);
        }
        open_004B1510 = 0;
        bytePtr12 = localVar_188;
        do {
          bytePtr8 = localVar_448;
          bytePtr13 = bytePtr12;
          do {
            byteValue4 = *bytePtr8;
            byteValue19 = byteValue4 < *bytePtr13;
            if (byteValue4 != *bytePtr13) {
label_004bb690:
              intValue11 = (1 - (uint32_t)byteValue19) - (uint32_t)(byteValue19 != 0);
              goto label_004bb695;
            }
            if (byteValue4 == 0) break;
            byteValue4 = bytePtr8[1];
            byteValue19 = byteValue4 < bytePtr13[1];
            if (byteValue4 != bytePtr13[1]) goto label_004bb690;
            bytePtr8 = bytePtr8 + 2;
            bytePtr13 = bytePtr13 + 2;
          } while (byteValue4 != 0);
          intValue11 = 0;
label_004bb695:
          if (intValue11 == 0) {
            if (open_004B1510 < 0x31) {
              localVar_63c = 0;
              Qvm_CallHandler((int)(open_004B1510), (int)(localVar_620[3]), (void *)(uintptr_t)(&localVar_63c), (void *)(uintptr_t)(localVar_620));
              localVar_638 = localVar_638 + localVar_63c;
              localVar_620[0] = localVar_638;
              goto label_004bb6c4;
            }
            break;
          }
          open_004B1510 = open_004B1510 + 1;
          bytePtr12 = bytePtr12 + 8;
        } while (open_004B1510 < 0x31);
        localVar_620[1] = 1;
        Asm_Error(localVar_620,string_Unknown_opcode_s_00547868,localVar_448);
      }
label_004bb6c4:
      open_004B1510 = Asm_NextToken((void *)(uintptr_t)(localVar_450), (void *)(uintptr_t)(localVar_588));
      byteValue4 = localVar_448[0];
    }
    File_Close((File *)(uintptr_t)(localVar_640));
    if (localVar_620[1] == 0) {
      open_004B1510 = File_Load((const char *)(uintptr_t)(localVar_554), (int *)(uintptr_t)(&localVar_5cc));
      localVar_63c = open_004B1510;
      if (open_004B1510 != 0) {
        if (localVar_5cc != localVar_638) {
          Error_Show((const char *)(uintptr_t)(string_INTERNAL_ERROR_QVMAsm_bin_file_s_00547818));
          do {
                    // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        QvmAsm_Log(string_Patching_code_00547808);
        localVar_640 = (int32_t *)*localVar_600;
        ptrVal16 = localVar_600;
        if (localVar_640 != (int32_t *)0x0) {
          do {
            uintPtr3 = (uint32_t *)ptrVal16[2];
            ptrVal15 = localVar_640;
            for (uintPtr17 = *(uint32_t **)ptrVal16[2]; localVar_640 = ptrVal15,
                uintPtr17 != (uint32_t *)0x0; uintPtr17 = (uint32_t *)*uintPtr17) {
              if (ptrVal16[5] == 0) {
                Asm_Error(localVar_620,string_Unknown_label_s_at_PC_08x_005477e8,ptrVal16 + 7,uintPtr3[2]);
              }
              localVar_628[0] = ptrVal16[6] - uintPtr3[3];
              uintValue9 = 0;
              do {
                uintPtr1 = (uint8_t *)((int32_t)localVar_628 + uintValue9);
                open_004B1510 = uintPtr3[2] + uintValue9;
                uintValue9 = uintValue9 + 1;
                *(uint8_t *)(open_004B1510 + localVar_63c) = *uintPtr1;
              } while (uintValue9 < 4);
              List_Remove((Node *)(uintptr_t)(uintPtr3));
              Mem_Free((void *)(uintptr_t)(uintPtr3));
              uintPtr3 = uintPtr17;
              ptrVal15 = localVar_640;
            }
            SymbolTable_Remove((SymbolTable *)(uintptr_t)(create), (const char *)(uintptr_t)(ptrVal16 + 7));
            List_Remove((Node *)(uintptr_t)(ptrVal16));
            Mem_Free((void *)(uintptr_t)(ptrVal16));
            localVar_640 = (int32_t *)*ptrVal15;
            ptrVal16 = ptrVal15;
          } while (localVar_640 != (int32_t *)0x0);
          localVar_640 = (int32_t *)0x0;
          open_004B1510 = localVar_63c;
        }
        uintPtr17 = (uint32_t *)*localVar_5dc;
        intValue11 = localVar_644;
        uintPtr3 = localVar_5dc;
        while( true ) {
          uintPtr14 = uintPtr17;
          localVar_644 = intValue11;
          if (uintPtr14 == (uint32_t *)0x0) break;
          uintValue9 = 0;
          localVar_628[0] = uintPtr3[3];
          do {
            uintPtr1 = (uint8_t *)((int32_t)localVar_628 + uintValue9);
            intValue11 = uintPtr3[2] + uintValue9;
            uintValue9 = uintValue9 + 1;
            *(uint8_t *)(intValue11 + open_004B1510) = *uintPtr1;
          } while (uintValue9 < 4);
          List_Remove((Node *)(uintptr_t)(uintPtr3));
          Mem_Free((void *)(uintptr_t)(uintPtr3));
          uintPtr17 = (uint32_t *)*uintPtr14;
          intValue11 = localVar_644;
          uintPtr3 = uintPtr14;
        }
        localVar_5c3 = 0x4f;
        localVar_5c = 0x4f;
        localVar_5c4 = 0x4c;
        localVar_5c1 = 0x50;
        localVar_5c0 = 8;
        localVar_58c = 0;
        localVar_590 = 0;
        localVar_5bc = 5;
        localVar_5ac = 0;
        localVar_5b0 = 0;
        uintPtr17 = (uint32_t *)*localVar_5f4;
        uintPtr3 = localVar_5f4;
        while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
          uintValue9 = 0xffffffff;
          charPtr18 = (char *)(uintPtr3 + 2);
          do {
            if (uintValue9 == 0) break;
            uintValue9 = uintValue9 - 1;
            charValue2 = *charPtr18;
            charPtr18 = charPtr18 + 1;
          } while (charValue2 != '\0');
          localVar_5b0 = localVar_5b0 + 1;
          localVar_5ac = localVar_5ac + ~uintValue9;
          uintPtr3 = uintPtr14;
          uintPtr17 = (uint32_t *)*uintPtr14;
        }
        localVar_5b0 = localVar_5b0 * 4;
        localVar_5b4 = localVar_5b0 + 0x3c;
        localVar_5b8 = 0x3c;
        localVar_5a8 = localVar_5b4 + localVar_5ac;
        localVar_59c = 0;
        localVar_5a0 = 0;
        uintPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*localVar_5e8);
        uintPtr3 = localVar_5e8;
        while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
          uintValue9 = 0xffffffff;
          charPtr18 = (char *)(uintPtr3 + 2);
          do {
            if (uintValue9 == 0) break;
            uintValue9 = uintValue9 - 1;
            charValue2 = *charPtr18;
            charPtr18 = charPtr18 + 1;
          } while (charValue2 != '\0');
          localVar_5a0 = localVar_5a0 + 1;
          localVar_59c = ~uintValue9 + localVar_59c;
          uintPtr3 = uintPtr14;
          uintPtr17 = (uint32_t *)*uintPtr14;
        }
        localVar_5a0 = localVar_5a0 * 4;
        localVar_5a4 = localVar_5a8 + localVar_5a0;
        localVar_598 = localVar_59c + localVar_5a4;
        localVar_594 = localVar_638;
        File_Write(intValue11,&localVar_5c4,0x3c);
        localVar_644 = 0;
        uintPtr17 = (uint32_t *)*localVar_5f4;
        uintPtr3 = localVar_5f4;
        while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
          File_Write(intValue11,&localVar_644,4);
          uintValue9 = 0xffffffff;
          charPtr18 = (char *)(uintPtr3 + 2);
          do {
            if (uintValue9 == 0) break;
            uintValue9 = uintValue9 - 1;
            charValue2 = *charPtr18;
            charPtr18 = charPtr18 + 1;
          } while (charValue2 != '\0');
          localVar_644 = localVar_644 + ~uintValue9;
          uintPtr3 = uintPtr14;
          uintPtr17 = (uint32_t *)*uintPtr14;
        }
        uintPtr17 = (uint32_t *)*localVar_5f4;
        uintPtr3 = localVar_5f4;
        while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
          uintValue9 = 0xffffffff;
          charPtr18 = (char *)(uintPtr3 + 2);
          do {
            if (uintValue9 == 0) break;
            uintValue9 = uintValue9 - 1;
            charValue2 = *charPtr18;
            charPtr18 = charPtr18 + 1;
          } while (charValue2 != '\0');
          File_Write(intValue11,uintPtr3 + 2,~uintValue9);
          uintPtr3 = uintPtr14;
          uintPtr17 = (uint32_t *)*uintPtr14;
        }
        localVar_644 = 0;
        uintPtr3 = (uint32_t *)(uintptr_t)(int64_t)(*localVar_5e8);
        uintPtr17 = localVar_5e8;
        if ((uint32_t *)(uintptr_t)(int64_t)(*localVar_5e8) != (uint32_t *)0x0) {
          do {
            uintPtr14 = uintPtr3;
            File_Write(intValue11,&localVar_644,4);
            uintValue9 = 0xffffffff;
            charPtr18 = (char *)(uintPtr17 + 2);
            do {
              if (uintValue9 == 0) break;
              uintValue9 = uintValue9 - 1;
              charValue2 = *charPtr18;
              charPtr18 = charPtr18 + 1;
            } while (charValue2 != '\0');
            localVar_644 = localVar_644 + ~uintValue9;
            uintPtr3 = (uint32_t *)*uintPtr14;
            uintPtr17 = uintPtr14;
          } while (uintPtr3 != (uint32_t *)0x0);
        }
        uintPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*localVar_5e8);
        open_004B1510 = localVar_63c;
        uintPtr3 = localVar_5e8;
        while( true ) {
          uintPtr14 = uintPtr17;
          localVar_63c = open_004B1510;
          if (uintPtr14 == (uint32_t *)0x0) break;
          uintValue9 = 0xffffffff;
          charPtr18 = (char *)(uintPtr3 + 2);
          do {
            if (uintValue9 == 0) break;
            uintValue9 = uintValue9 - 1;
            charValue2 = *charPtr18;
            charPtr18 = charPtr18 + 1;
          } while (charValue2 != '\0');
          File_Write(intValue11,uintPtr3 + 2,~uintValue9);
          uintPtr17 = (uint32_t *)*uintPtr14;
          open_004B1510 = localVar_63c;
          uintPtr3 = uintPtr14;
        }
        File_Write(intValue11,open_004B1510,localVar_638);
        File_Unload((void *)(uintptr_t)(open_004B1510));
        goto label_004bbaa2;
      }
    }
  }
  intValue11 = localVar_644;
label_004bbaa2:
  QvmAsm_Log(string_Cleaning_up_005477b0);
  uintPtr17 = (uint32_t *)*localVar_5f4;
  uintPtr3 = localVar_5f4;
  while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
    List_Remove((Node *)(uintptr_t)(uintPtr3));
    Mem_Free((void *)(uintptr_t)(uintPtr3));
    uintPtr3 = uintPtr14;
    uintPtr17 = (uint32_t *)*uintPtr14;
  }
  uintPtr17 = (uint32_t *)(uintptr_t)(int64_t)(*localVar_5e8);
  uintPtr3 = localVar_5e8;
  while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
    List_Remove((Node *)(uintptr_t)(uintPtr3));
    Mem_Free((void *)(uintptr_t)(uintPtr3));
    uintPtr3 = uintPtr14;
    uintPtr17 = (uint32_t *)*uintPtr14;
  }
  uintPtr17 = (uint32_t *)*localVar_5dc;
  uintPtr3 = localVar_5dc;
  while (uintPtr14 = uintPtr17, uintPtr14 != (uint32_t *)0x0) {
    List_Remove((Node *)(uintptr_t)(uintPtr3));
    Mem_Free((void *)(uintptr_t)(uintPtr3));
    uintPtr3 = uintPtr14;
    uintPtr17 = (uint32_t *)*uintPtr14;
  }
  ptrVal15 = (int32_t *)*localVar_600;
  ptrVal16 = localVar_600;
  while (localVar_640 = ptrVal15, localVar_640 != (int32_t *)0x0) {
    uintPtr3 = (uint32_t *)ptrVal16[2];
    for (uintPtr17 = *(uint32_t **)ptrVal16[2]; uintPtr17 != (uint32_t *)0x0;
        uintPtr17 = (uint32_t *)*uintPtr17) {
      List_Remove((Node *)(uintptr_t)(uintPtr3));
      Mem_Free((void *)(uintptr_t)(uintPtr3));
      uintPtr3 = uintPtr17;
    }
    SymbolTable_Remove((SymbolTable *)(uintptr_t)(create), (const char *)(uintptr_t)(ptrVal16 + 7));
    List_Remove((Node *)(uintptr_t)(ptrVal16));
    Mem_Free((void *)(uintptr_t)(ptrVal16));
    ptrVal16 = localVar_640;
    ptrVal15 = (int32_t *)*localVar_640;
  }
  SymbolTable_Destroy((SymbolTable *)(uintptr_t)(create));
  File_Delete((const char *)(uintptr_t)(localVar_554));
  Reader_Free((Reader *)(uintptr_t)(localVar_574));
  QvmLex_Free((QvmLexer *)(uintptr_t)(localVar_588));
  ParamEnum_Free((ParamEnum *)(uintptr_t)(localVar_634));
  Resource_Flush((void *)(uintptr_t)(localVar_5d0));
  File_Close((File *)(uintptr_t)(intValue11));
  return (int)(globalData_00a43ed0);

}
