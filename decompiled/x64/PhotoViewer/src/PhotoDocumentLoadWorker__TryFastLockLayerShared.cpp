// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::TryFastLockLayerShared
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
// Address: 180061750   Size: 34 bytes
// Mangled: ??1TryFastLockLayerShared@PhotoDocumentLoadWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared(void)
   __ptr64 */

void __thiscall
PhotoDocumentLoadWorker::TryFastLockLayerShared::~TryFastLockLayerShared
          (TryFastLockLayerShared *this)

{
  if (*(char *)&this->field_0x8 != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)(*(longlong *)this->pad_0x0 + 0x78));
  }
  return;
}

