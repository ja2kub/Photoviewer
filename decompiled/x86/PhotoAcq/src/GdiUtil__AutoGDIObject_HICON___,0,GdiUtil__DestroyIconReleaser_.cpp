// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HICON::*,0,GdiUtil::DestroyIconReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>::~AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>
// Address: 10019a24   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil::AutoGDIObject<struct HICON__ *,0,struct
   GdiUtil::DestroyIconReleaser>::~AutoGDIObject<struct HICON__ *,0,struct
   GdiUtil::DestroyIconReleaser>(void) */

void __thiscall
GdiUtil::AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>::
~AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser>
          (AutoGDIObject<HICON__*,0,GdiUtil::DestroyIconReleaser> *this)

{
  if (*(int *)this != 0) {
    DestroyIcon(*(HICON *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

