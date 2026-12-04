// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::LockLayerExclusive
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker::LockLayerExclusive::LockLayerExclusive
// Address: 1004d410   Size: 54 bytes
// Mangled: ??0LockLayerExclusive@PhotoDocumentLoadWorker@@QAE@PAVLayerDefinition@1@@Z
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker::LockLayerExclusive::LockLayerExclusive(class
   PhotoDocumentLoadWorker::LayerDefinition *) */

LockLayerExclusive * __thiscall
PhotoDocumentLoadWorker::LockLayerExclusive::LockLayerExclusive
          (LockLayerExclusive *this,LayerDefinition *param_1)

{
  PSRWLOCK SRWLock;
  
  SRWLock = (PSRWLOCK)((int)&param_1->field_0x70 + 4);
  *(LayerDefinition **)this = param_1;
  AcquireSRWLockExclusive(SRWLock);
  *(int *)&param_1->field_0x78 = *(int *)&param_1->field_0x78 + 1;
  ReleaseSRWLockExclusive(SRWLock);
  AcquireSRWLockExclusive((PSRWLOCK)&param_1->field_0x70);
  return this;
}

// ==========================================================================
// PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
// Address: 1004d44c   Size: 39 bytes
// Mangled: ??1LockLayerExclusive@PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive(void) */

void __thiscall
PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive(LockLayerExclusive *this)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  AcquireSRWLockExclusive((PSRWLOCK)(iVar1 + 0x74));
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + -1;
  ReleaseSRWLockExclusive((PSRWLOCK)(iVar1 + 0x74));
  ReleaseSRWLockExclusive((PSRWLOCK)(iVar1 + 0x70));
  return;
}

