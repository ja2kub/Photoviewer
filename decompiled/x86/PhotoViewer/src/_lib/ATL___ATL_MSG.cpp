// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::_ATL_MSG
#include "../../types.h"

// ==========================================================================
// ATL::_ATL_MSG::_ATL_MSG
// Address: 10029121   Size: 59 bytes
// Mangled: ??0_ATL_MSG@ATL@@QAE@PAUHWND__@@IIJH@Z
// ==========================================================================
/* public: __thiscall ATL::_ATL_MSG::_ATL_MSG(struct HWND__ *,unsigned int,unsigned int,long,int) */

_ATL_MSG * __thiscall
ATL::_ATL_MSG::_ATL_MSG
          (_ATL_MSG *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,int param_5)

{
  *(HWND__ **)this->pad_0x0 = param_1;
  *(uint *)(this->pad_0x0 + 4) = param_2;
  *(uint *)&this->field_0x8 = param_3;
  *(long *)((int)&this->field_0x8 + 4) = param_4;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0x24;
  *(undefined4 *)&this->field_0x20 = 1;
  return this;
}

