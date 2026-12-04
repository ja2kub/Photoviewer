// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::OutOfMemoryException
#include "../types.h"

// ==========================================================================
// Base::OutOfMemoryException::`vector_deleting_destructor'
// Address: 10001da0   Size: 134 bytes
// Mangled: ??_EOutOfMemoryException@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::OutOfMemoryException::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
Base::OutOfMemoryException::_vector_deleting_destructor_(OutOfMemoryException *this,uint param_1)

{
  OutOfMemoryException *pOVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008760;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if ((param_1 & 2) == 0) {
    *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
    if ((param_1 & 1) != 0) {
      operator_delete(this,0xc);
    }
  }
  else {
    pOVar1 = (OutOfMemoryException *)((int)&this[-1].field_0x8 + 4);
    _eh_vector_destructor_iterator_(this,0xc,*(uint *)pOVar1->pad_0x0,Exception::~Exception);
    if ((param_1 & 1) != 0) {
      operator_delete(pOVar1,*(int *)pOVar1->pad_0x0 * 0xc + 4);
    }
    this = pOVar1;
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 10001e40   Size: 20 bytes
// Mangled: ??0OutOfMemoryException@Base@@IAE@XZ
// ==========================================================================
/* protected: __thiscall Base::OutOfMemoryException::OutOfMemoryException(void) */

OutOfMemoryException * __thiscall
Base::OutOfMemoryException::OutOfMemoryException(OutOfMemoryException *this)

{
                    /* 0x1e40  3  ??0OutOfMemoryException@Base@@IAE@XZ */
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  *(undefined4 *)(this->pad_0x0 + 4) = 0x8007000e;
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  return this;
}

// ==========================================================================
// Base::OutOfMemoryException::OutOfMemoryException
// Address: 10001e70   Size: 38 bytes
// Mangled: ??0OutOfMemoryException@Base@@QAE@$$QAV01@@Z
// ==========================================================================
/* public: __thiscall Base::OutOfMemoryException::OutOfMemoryException(class
   Base::OutOfMemoryException &&) */

OutOfMemoryException * __thiscall
Base::OutOfMemoryException::OutOfMemoryException
          (OutOfMemoryException *this,OutOfMemoryException *param_1)

{
                    /* 0x1e70  4  ??0OutOfMemoryException@Base@@QAE@$$QAV01@@Z
                       0x1e70  5  ??0OutOfMemoryException@Base@@QAE@ABV01@@Z */
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&this->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined ***)this->pad_0x0 = &Exception::_vftable_;
  return this;
}

