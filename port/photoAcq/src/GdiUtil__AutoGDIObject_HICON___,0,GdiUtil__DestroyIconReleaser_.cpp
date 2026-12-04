// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HICON::*,0,GdiUtil__DestroyIconReleaser>
#include "../compat.h"

// ==========================================================================
// GdiUtil__AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser
// Address: 10019a24   Size: 23 bytes
// Mangled: ??1?$AutoGDIObject@PAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QAE@XZ
// ==========================================================================
/* public: __thiscall GdiUtil__AutoGDIObject<struct HICON__ *,0,struct
   GdiUtil__DestroyIconReleaser>dtor_AutoGDIObject<struct HICON__ *,0,struct
   GdiUtil__DestroyIconReleaser>(void) */

void __thiscall__GdiUtil__AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser(AutoGDIObject_HICON_0_GdiUtil_DestroyIconReleaser *self)

{
  if (*(int *)self != 0) {
    DestroyIcon(*(HICON *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

