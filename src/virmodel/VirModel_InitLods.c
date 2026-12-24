/*
 * Project I.G.I. (2000) - decompiled function 004CED50
 *
 * Name      : VirModel_InitLods
 * Module    : virmodel
 * Signature : void VirModel_InitLods(VirModel * virModel)
 * Evidence  : CFG gate FAIL, structural score 0.5, confidence 4/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

void VirModel_InitLods(VirModel * virModel)
{
  int32_t * model_record = (int32_t *)igi_ptr((uintptr_t)(virModel));
  char name_char;
  int32_t lod_handle;
  uint32_t name_length;
  uint32_t copy_length;
  int32_t * record_cursor;
  uint16_t * lod_weight;
  char * char_source;
  int32_t lod_index;
  int32_t * scan_cursor;
  char * char_target;
  char acStackY_bc [128];
  uint32_t lod_count;
  char lod_name [32];

  name_length = 0xffffffff;
  model_record[9] = 0;
  record_cursor = model_record + 5;
  do {
    scan_cursor = record_cursor;
    if (name_length == 0) break;
    name_length = name_length - 1;
    scan_cursor = (int32_t *)((int32_t)record_cursor + 1);
    lod_index = *record_cursor;
    record_cursor = scan_cursor;
  } while ((char)lod_index != '\0');
  name_length = ~name_length;
  char_source = (char *)((int32_t)scan_cursor - name_length);
  char_target = lod_name;
  for (copy_length = name_length >> 2; copy_length != 0; copy_length = copy_length - 1) {
    *(uint32_t *)char_target = *(uint32_t *)char_source;
    char_source = char_source + 4;
    char_target = char_target + 4;
  }
  for (name_length = name_length & 3; name_length != 0; name_length = name_length - 1) {
    *char_target = *char_source;
    char_source = char_source + 1;
    char_target = char_target + 1;
  }
  Crt_StringSearch(lod_name,string_johan_0053c918);
  lod_count = 0;
  lod_index = 1;
  lod_weight = (uint16_t *)((int32_t)model_record + 0x3e);
  record_cursor = model_record;
  do {
    *lod_weight = (int16_t)(100 / (int64_t)(lod_index * lod_index));
    lod_handle = ModelLod_Find((const char *)(uintptr_t)(lod_name));
    *record_cursor = lod_handle;
    if (lod_handle == 0) {
      *(uint16_t *)(model_record + 0xf) = (uint16_t)lod_count;
      return;
    }
    name_length = 0xffffffff;
    lod_weight = lod_weight + 1;
    char_source = lod_name;
    do {
      if (name_length == 0) break;
      name_length = name_length - 1;
      name_char = *char_source;
      char_source = char_source + 1;
    } while (name_char != '\0');
    record_cursor = record_cursor + 1;
    copy_length = 0xffffffff;
    char_source = lod_name;
    do {
      if (copy_length == 0) break;
      copy_length = copy_length - 1;
      name_char = *char_source;
      char_source = char_source + 1;
    } while (name_char != '\0');
    lod_handle = lod_count + 1;
    lod_index = lod_index + 1;
    lod_count = lod_handle;
    lod_name[~copy_length - 2] = lod_name[~name_length - 2] + '\x01';
    if (5 < lod_index) {
      *(int16_t *)(model_record + 0xf) = (int16_t)lod_handle;
      return;
    }
  } while( true );

}
