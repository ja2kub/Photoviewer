// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentLoadWorker::LockLayerExclusive
#include "../types.h"

// ==========================================================================
// PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive
// Address: 1800616f0   Size: 85 bytes
// Mangled: ??1LockLayerExclusive@PhotoDocumentLoadWorker@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive(void) __ptr64 */

void __thiscall
PhotoDocumentLoadWorker::LockLayerExclusive::~LockLayerExclusive(LockLayerExclusive *this)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)this;
  AcquireSRWLockExclusive((PSRWLOCK)(lVar1 + 0x80));
  *(int *)(lVar1 + 0x88) = *(int *)(lVar1 + 0x88) + -1;
  ReleaseSRWLockExclusive((PSRWLOCK)(lVar1 + 0x80));
                    /* WARNING: Could not recover jumptable at 0x00018006173e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive((PSRWLOCK)(lVar1 + 0x78));
  return;
}

