// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::GdiException
#include "../types.h"

// ==========================================================================
// Base::GdiException::GdiException
// Address: 100424c0   Size: 43 bytes
// Mangled: ??0GdiException@Base@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall Base::GdiException::GdiException(class Base::GdiException const &) */

GdiException * __thiscall Base::GdiException::GdiException(GdiException *this,GdiException *param_1)

{
  Base::Exception::Exception((Exception *)this,(Exception *)param_1);
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return this;
}

// ==========================================================================
// Base::GdiException::~GdiException
// Address: 10047260   Size: 6 bytes
// Mangled: ??1GdiException@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base::GdiException::~GdiException(void) */

void __thiscall Base::GdiException::~GdiException(GdiException *this)

{
                    /* WARNING: Could not recover jumptable at 0x10047260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)this);
  return;
}

// ==========================================================================
// Base::GdiException::`vector_deleting_destructor'
// Address: 10047270   Size: 37 bytes
// Mangled: ??_EGdiException@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::GdiException::`vector deleting destructor'(unsigned int)
    */

void * __thiscall Base::GdiException::_vector_deleting_destructor_(GdiException *this,uint param_1)

{
  Base::Exception::~Exception((Exception *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// Base::GdiException::GdiException
// Address: 1004729b   Size: 49 bytes
// Mangled: ??0GdiException@Base@@QAE@H@Z
// ==========================================================================
/* public: __thiscall Base::GdiException::GdiException(int) */

GdiException * __thiscall Base::GdiException::GdiException(GdiException *this,int param_1)

{
  long lVar1;
  
  lVar1 = Base::GdiplusStatusToHresult(param_1);
  Base::Exception::Exception((Exception *)this,lVar1);
  *(int *)(this + 0xc) = param_1;
  *(undefined ***)this = &_vftable_;
  return this;
}

