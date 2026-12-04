// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil__AutoGDIObject<HICON::*::_ptr64,0,GdiUtil__DestroyIconReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil__AutoGDIObject<HICON__*___ptr64,0,GdiUtil__DestroyIconReleaser>::~AutoGDIObject<HICON__*___ptr64,0,GdiUtil__DestroyIconReleaser>
// Address: 1800078ac   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil__AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil__DestroyIconReleaser>::~AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil__DestroyIconReleaser>(void) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__dtor_AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser
          (AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *self)

{
  if (*(HICON *)self != (HICON)0x0) {
    DestroyIcon(*(HICON *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

// ==========================================================================
// GdiUtil__AutoGDIObject<HICON__*___ptr64,0,GdiUtil__DestroyIconReleaser>::Attach
// Address: 180008168   Size: 55 bytes
// Mangled: ?Attach@?$AutoGDIObject@PEAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QEAAXPEAUHICON__@@@Z
// ==========================================================================
/* public: void __cdecl GdiUtil__AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil__DestroyIconReleaser>::Attach(struct HICON__ * __ptr64) __ptr64 */

void __thiscall
GdiUtil__AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser__Attach
          (AutoGDIObject__HICON_ptr64_0_GdiUtil_DestroyIconReleaser *self,HICON__ *param_1)

{
  HICON hIcon;
  
  hIcon = *(HICON *)self;
  if (param_1 != hIcon) {
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
    }
    *(HICON__ **)self = param_1;
  }
  return;
}

