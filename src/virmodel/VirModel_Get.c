/*
 * Project I.G.I. (2000) - decompiled function 004CEC40
 *
 * Name      : VirModel_Get
 * Module    : virmodel
 * Signature : VirModel * VirModel_Get(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

#define US_VIRMODEL_TABLE       0x00A443A0u /* registered model records, 0x48 guest bytes each */
#define US_VIRMODEL_NAMES       0x00A443B4u
#define US_VIRMODEL_VALID       0x00A443DCu
#define US_VIRMODEL_COUNT       0x00A4EDECu
#define US_VIRMODEL_LIMIT       600
#define US_VIRMODEL_NAME_STRIDE 0x48u
#define US_VIRMODEL_RECORD_STRIDE 0x48u
#define US_STRING_VIRMODEL_LIMIT 0x00548210u

VirModel * VirModel_Get(const char * text)
{
  rt_native_method_enter(0x004CEC40u, "VirModel_Get", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  uint8_t * name;
  uint8_t byteValue1;
  uint8_t * entryOffset;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint8_t * bytePtr6;
  uint8_t * bytePtr7;
  int32_t modelIndex;
  bool byteValue9;
  uint8_t * modelTable = (uint8_t *)igi_ptr((uintptr_t)US_VIRMODEL_TABLE);
  uint16_t * validFlags = (uint16_t *)igi_ptr((uintptr_t)US_VIRMODEL_VALID);

  name = (uint8_t *)igi_ptr((uintptr_t)(text));
  Crt_StringSearch(name,((void *)igi_ptr((uintptr_t)(string_johan_0053c918))));
  modelIndex = 0;
  if (0 < globalData_00a4edec) {
    do {
      entryOffset = name;
      bytePtr7 = (uint8_t *)igi_ptr((uintptr_t)(US_VIRMODEL_NAMES + (uint32_t)modelIndex * US_VIRMODEL_NAME_STRIDE));
      int32_t charIndex = 0;
      do {
        byteValue1 = entryOffset[charIndex];
        byteValue9 = byteValue1 < bytePtr7[charIndex];
        if (byteValue1 != bytePtr7[charIndex]) {
label_004cec91:
          intValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_004cec96;
        }
        if (byteValue1 == 0) break;
        byteValue1 = entryOffset[charIndex + 1];
        byteValue9 = byteValue1 < bytePtr7[charIndex + 1];
        if (byteValue1 != bytePtr7[charIndex + 1]) goto label_004cec91;
        charIndex = charIndex + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_004cec96:
      if (intValue3 == 0) {
        if (validFlags[modelIndex * 0x24] == 0) {
          return (VirModel *)((uint32_t *)0x0);
        }
        return (VirModel *)igi_ptr((uintptr_t)(US_VIRMODEL_TABLE + (uint32_t)modelIndex * US_VIRMODEL_RECORD_STRIDE));
      }
      modelIndex = modelIndex + 1;
    } while (modelIndex < globalData_00a4edec);
  }
  if (US_VIRMODEL_LIMIT - 1 < globalData_00a4edec) {
    Error_Show((const char *)igi_ptr((uintptr_t)US_STRING_VIRMODEL_LIMIT), US_VIRMODEL_LIMIT);
    for (;;) {
      /* retail: unreachable, the error is fatal */
    }
  }
  int32_t slotOffset = globalData_00a4edec * US_VIRMODEL_RECORD_STRIDE;
  uint32_t length = 0;
  while (name[length] != 0) {
    length = length + 1;
  }
  uintValue4 = length + 1;
  bytePtr6 = name;
  entryOffset = (uint8_t *)igi_ptr((uintptr_t)(US_VIRMODEL_NAMES + (uint32_t)globalData_00a4edec * US_VIRMODEL_NAME_STRIDE));
  uint32_t copyIndex = 0;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(entryOffset + copyIndex))) = *((uint32_t *)igi_ptr((uintptr_t)(bytePtr6 + copyIndex)));
    copyIndex = copyIndex + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *((uint8_t *)igi_ptr((uintptr_t)(entryOffset + copyIndex))) = *((uint8_t *)igi_ptr((uintptr_t)(bytePtr6 + copyIndex)));
    copyIndex = copyIndex + 1;
  }
  VirModel_InitLods((VirModel *)igi_ptr((uintptr_t)(US_VIRMODEL_TABLE + (uint32_t)globalData_00a4edec * US_VIRMODEL_RECORD_STRIDE)));
  if (validFlags[globalData_00a4edec * 0x24] == 0) {
    return (VirModel *)((uint32_t *)0x0);
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return (VirModel *)igi_ptr((uintptr_t)(US_VIRMODEL_TABLE + (uint32_t)slotOffset));

}
