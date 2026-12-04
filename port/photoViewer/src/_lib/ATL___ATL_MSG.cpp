// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL___ATL_MSG
#include "../../compat.h"

// ==========================================================================
// ATL___ATL_MSG::_ATL_MSG
// Address: 10029121   Size: 59 bytes
// Mangled: ??0_ATL_MSG@ATL@@QAE@PAUHWND__@@IIJH@Z
// ==========================================================================
/* public: __thiscall ATL_ATL_MSG_ATL_MSG(struct HWND__ *,unsigned int,unsigned int,long,int) */

_ATL_MSG * __thiscall
ATL_ATL_MSG_ATL_MSG
          (_ATL_MSG *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5)

{
  *(HWND__ **)self->pad_0x0 = param_1;
  *(uint *)(self->pad_0x0 + 4) = param_2;
  *(uint *)&self->field_0x8 = param_3;
  *(long *)((int)&self->field_0x8 + 4) = param_4;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0x24;
  *(undefined4 *)&self->field_0x20 = 1;
  return self;
}


