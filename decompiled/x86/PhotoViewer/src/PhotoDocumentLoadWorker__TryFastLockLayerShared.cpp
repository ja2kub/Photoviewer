// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::TryFastLockLayerShared
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker::TryFastLockLayerShared::TryFastLockLayerShared
// Address: 1004d3af   Size: 66 bytes
// Mangled: ??0TryFastLockLayerShared@PhotoDocumentLoadWorker@@QAE@PAVLayerDefinition@1@@Z
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker::TryFastLockLayerShared::TryFastLockLayerShared(class
   PhotoDocumentLoadWorker::LayerDefinition *) */

TryFastLockLayerShared * __thiscall
PhotoDocumentLoadWorker::TryFastLockLayerShared::TryFastLockLayerShared
          (TryFastLockLayerShared *this,LayerDefinition *param_1)

{
  TryFastLockLayerShared TVar1;
  
  *(LayerDefinition **)this = param_1;
  AcquireSRWLockShared((PSRWLOCK)((int)&param_1->field_0x70 + 4));
  TVar1 = (TryFastLockLayerShared)(*(int *)&param_1->field_0x78 == 0);
  if ((bool)TVar1) {
    AcquireSRWLockShared((PSRWLOCK)&param_1->field_0x70);
  }
  ReleaseSRWLockShared((PSRWLOCK)((int)&param_1->field_0x70 + 4));
  this[4] = TVar1;
  return this;
}

// ==========================================================================
// PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
// Address: 1004d3f7   Size: 19 bytes
// Mangled: ??1TryFastLockLayerShared@PhotoDocumentLoadWorker@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared(void)
    */

void __thiscall
PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
          (TryFastLockLayerShared *this)

{
  if (this[4] != (TryFastLockLayerShared)0x0) {
    ReleaseSRWLockShared((PSRWLOCK)(*(int *)this + 0x70));
  }
  return;
}

