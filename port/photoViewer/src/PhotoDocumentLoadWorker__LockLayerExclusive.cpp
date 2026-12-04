// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::LockLayerExclusive
#include "../compat.h"

// ==========================================================================
// PhotoDocumentLoadWorker::LockLayerExclusive::LockLayerExclusive
// Address: 1004d410   Size: 54 bytes
// Mangled: ??0LockLayerExclusive@PhotoDocumentLoadWorker@@QAE@PAVLayerDefinition@1@@Z
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker_LockLayerExclusive_LockLayerExclusive(class
   PhotoDocumentLoadWorker::LayerDefinition *) */

LockLayerExclusive * __thiscall
PhotoDocumentLoadWorker_LockLayerExclusive_LockLayerExclusive
          (LockLayerExclusive *self,LayerDefinition *param_1)

{
  PSRWLOCK SRWLock;
  
  SRWLock = (PSRWLOCK)((int)&param_1->field_0x70 + 4);
  *(LayerDefinition **)self = param_1;
  AcquireSRWLockExclusive(SRWLock);
  *(int *)&param_1->field_0x78 = *(int *)&param_1->field_0x78 + 1;
  ReleaseSRWLockExclusive(SRWLock);
  AcquireSRWLockExclusive((PSRWLOCK)&param_1->field_0x70);
  return self;
}

// ==========================================================================
// PhotoDocumentLoadWorker::(void (*)(void))0
// Address: 1004d44c   Size: 39 bytes
// Mangled: ??1LockLayerExclusive@PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker__LockLayerExclusive__dtor_LockLayerExclusive(void) */

void __thiscall
PhotoDocumentLoadWorker__LockLayerExclusive__dtor_LockLayerExclusive(LockLayerExclusive *self)

{
  int iVar1;
  
  iVar1 = *(int *)self;
  AcquireSRWLockExclusive((PSRWLOCK)(iVar1 + 0x74));
  *(int *)(iVar1 + 0x78) = *(int *)(iVar1 + 0x78) + -1;
  ReleaseSRWLockExclusive((PSRWLOCK)(iVar1 + 0x74));
  ReleaseSRWLockExclusive((PSRWLOCK)(iVar1 + 0x70));
  return;
}


