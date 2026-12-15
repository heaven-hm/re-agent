/*
 * Project I.G.I. (2000) - importthunk module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/names.tsv for addresses.
 */
#ifndef IGI_IMPORTTHUNK_IMPORTTHUNK_H
#define IGI_IMPORTTHUNK_IMPORTTHUNK_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

uint32_t ImportThunk_AVIFileExit();
uint32_t ImportThunk_AVIFileGetStream();
uint32_t ImportThunk_AVIFileInfoA();
uint32_t ImportThunk_AVIFileInit();
uint32_t ImportThunk_AVIFileOpenA();
uint32_t ImportThunk_AVIFileRelease();
uint32_t ImportThunk_AVIStreamInfoA();
uint32_t ImportThunk_AVIStreamRead();
uint32_t ImportThunk_AVIStreamReadFormat();
uint32_t ImportThunk_AVIStreamRelease();
uint32_t ImportThunk_DirectDrawCreateEx();
uint32_t ImportThunk_DirectDrawEnumerateExA();
uint32_t ImportThunk_DirectInputCreateA();
uint32_t ImportThunk_DirectInputCreateEx();
uint32_t ImportThunk_DirectSoundCreate();
uint32_t ImportThunk_ICClose();
uint32_t ImportThunk_ICDecompress();
uint32_t ImportThunk_ICLocate();
uint32_t ImportThunk_ICSendMessage();
uint32_t ImportThunk_RtlUnwind();

#ifdef __cplusplus
}
#endif

#endif
