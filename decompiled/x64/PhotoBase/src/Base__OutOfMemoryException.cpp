// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::OutOfMemoryException
#include "../types.h"

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 180002430   Size: 25 bytes
// Mangled: ??0OutOfMemoryException@Base@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl Base::OutOfMemoryException::OutOfMemoryException(void) __ptr64 */

OutOfMemoryException * __thiscall
Base::OutOfMemoryException::OutOfMemoryException(OutOfMemoryException *this)

{
                    /* 0x2430  3  ??0OutOfMemoryException@Base@@IEAA@XZ */
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0xffffffff;
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  *(undefined4 *)&this->field_0x8 = 0x8007000e;
  return this;
}

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 180002450   Size: 36 bytes
// Mangled: ??0OutOfMemoryException@Base@@QEAA@$$QEAV01@@Z
// ==========================================================================
/* public: __cdecl Base::OutOfMemoryException::OutOfMemoryException(class Base::OutOfMemoryException
   && __ptr64) __ptr64 */

OutOfMemoryException * __thiscall
Base::OutOfMemoryException::OutOfMemoryException
          (OutOfMemoryException *this,OutOfMemoryException *param_1)

{
                    /* 0x2450  4  ??0OutOfMemoryException@Base@@QEAA@$$QEAV01@@Z
                       0x2450  5  ??0OutOfMemoryException@Base@@QEAA@AEBV01@@Z */
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) =
       *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  return this;
}

// ==========================================================================
// Base::OutOfMemoryException::`vector_deleting_destructor'
// Address: 180002500   Size: 123 bytes
// Mangled: ??_EOutOfMemoryException@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base::OutOfMemoryException::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::OutOfMemoryException::_vector_deleting_destructor_(OutOfMemoryException *this,uint param_1)

{
  undefined8 *puVar1;
  
  if ((param_1 & 2) == 0) {
    *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
    if ((param_1 & 1) != 0) {
      operator_delete__(this,0x10);
    }
  }
  else {
    puVar1 = &this[-1].field_0x8;
    _eh_vector_destructor_iterator_(this,0x10,*puVar1,Exception::~Exception);
    if ((param_1 & 1) != 0) {
      operator_delete__(puVar1,*puVar1 * 0x10 + 8);
    }
    this = (OutOfMemoryException *)puVar1;
  }
  return this;
}

