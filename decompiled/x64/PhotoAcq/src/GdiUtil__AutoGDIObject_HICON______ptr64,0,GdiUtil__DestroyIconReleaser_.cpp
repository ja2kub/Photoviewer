// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GdiUtil::AutoGDIObject<HICON::*::_ptr64,0,GdiUtil::DestroyIconReleaser>
#include "../types.h"

// ==========================================================================
// GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::~AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>
// Address: 1800078ac   Size: 39 bytes
// Mangled: ??1?$AutoGDIObject@PEAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QEAA@XZ
// ==========================================================================
/* public: __cdecl GdiUtil::AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil::DestroyIconReleaser>::~AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil::DestroyIconReleaser>(void) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::
~AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>
          (AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *this)

{
  if (*(HICON *)this != (HICON)0x0) {
    DestroyIcon(*(HICON *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::Attach
// Address: 180008168   Size: 55 bytes
// Mangled: ?Attach@?$AutoGDIObject@PEAUHICON__@@$0A@UDestroyIconReleaser@GdiUtil@@@GdiUtil@@QEAAXPEAUHICON__@@@Z
// ==========================================================================
/* public: void __cdecl GdiUtil::AutoGDIObject<struct HICON__ * __ptr64,0,struct
   GdiUtil::DestroyIconReleaser>::Attach(struct HICON__ * __ptr64) __ptr64 */

void __thiscall
GdiUtil::AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser>::Attach
          (AutoGDIObject<HICON__*___ptr64,0,GdiUtil::DestroyIconReleaser> *this,HICON__ *param_1)

{
  HICON hIcon;
  
  hIcon = *(HICON *)this;
  if (param_1 != hIcon) {
    if (hIcon != (HICON)0x0) {
      DestroyIcon(hIcon);
    }
    *(HICON__ **)this = param_1;
  }
  return;
}

