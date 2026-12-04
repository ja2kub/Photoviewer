// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<OpenWithHelper::AssociatedAppInfo>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::~PtrRef<OpenWithHelper::AssociatedAppInfo>
// Address: 1000cfff   Size: 21 bytes
// Mangled: ??1?$PtrRef@VAssociatedAppInfo@OpenWithHelper@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class OpenWithHelper::AssociatedAppInfo>::~PtrRef<class
   OpenWithHelper::AssociatedAppInfo>(void) */

void __thiscall
Base::PtrRef<OpenWithHelper::AssociatedAppInfo>::~PtrRef<OpenWithHelper::AssociatedAppInfo>
          (PtrRef<OpenWithHelper::AssociatedAppInfo> *this)

{
  if (*(RefCountBase **)this != (RefCountBase *)0x0) {
    RefCountBase::BaseRelease(*(RefCountBase **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

