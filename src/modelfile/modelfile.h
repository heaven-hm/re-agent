/*
 * Project I.G.I. (2000) - modelfile module declarations.
 *
 * Generated from the retail executable; see src/natives.h for the
 * complete declaration list and symbols/symbols.tsv for addresses.
 */
#ifndef IGI_MODELFILE_MODELFILE_H
#define IGI_MODELFILE_MODELFILE_H

#include "../igi.h"

#ifdef __cplusplus
extern "C" {
#endif

void ModelFile_Free(int32_t parameter1);
uint32_t * ModelFile_Load(uint32_t parameter1);
void ModelFile_LoadAnims(int32_t parameter1);
void ModelFile_LoadCollMeshes(int32_t parameter1);
void ModelFile_LoadMeshes(int32_t parameter1);
void ModelFile_LoadPalettes(int32_t parameter1);
void ModelFile_LoadTextures(int32_t parameter1);
void ModelFile_Setup(int32_t parameter1,uint32_t parameter2,int32_t parameter3);

#ifdef __cplusplus
}
#endif

#endif
