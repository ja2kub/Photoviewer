// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::GdiException
#include "../types.h"

// ==========================================================================
// Base::GdiException::GdiException
// Address: 180059860   Size: 58 bytes
// Mangled: ??0GdiException@Base@@QEAA@AEBV01@@Z
// ==========================================================================
/* public: __cdecl Base::GdiException::GdiException(class Base::GdiException const & __ptr64)
   __ptr64 */

GdiException * __thiscall Base::GdiException::GdiException(GdiException *this,GdiException *param_1)

{
  Base::Exception::Exception((Exception *)this,(Exception *)param_1);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)&this->field_0x10 = *(undefined4 *)&param_1->field_0x10;
  return this;
}

// ==========================================================================
// Base::GdiException::GdiException
// Address: 1800598a4   Size: 73 bytes
// Mangled: ??0GdiException@Base@@QEAA@H@Z
// ==========================================================================
/* public: __cdecl Base::GdiException::GdiException(int) __ptr64 */

GdiException * __thiscall Base::GdiException::GdiException(GdiException *this,int param_1)

{
  long lVar1;
  
  lVar1 = Base::GdiplusStatusToHresult(param_1);
  Base::Exception::Exception((Exception *)this,lVar1);
  *(int *)&this->field_0x10 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// Base::GdiException::~GdiException
// Address: 180059bc0   Size: 7 bytes
// Mangled: ??1GdiException@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base::GdiException::~GdiException(void) __ptr64 */

void __thiscall Base::GdiException::~GdiException(GdiException *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180059bc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)this);
  return;
}

// ==========================================================================
// Base::GdiException::`vector_deleting_destructor'
// Address: 180059e40   Size: 59 bytes
// Mangled: ??_EGdiException@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base::GdiException::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall Base::GdiException::_vector_deleting_destructor_(GdiException *this,uint param_1)

{
  Base::Exception::~Exception((Exception *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

