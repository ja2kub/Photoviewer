// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::exception
#include "../../types.h"

// ==========================================================================
// std::exception::exception
// Address: 101bc370   Size: 46 bytes
// Mangled: ??0exception@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std::exception::exception(class std::exception const &) */

exception * __thiscall std::exception::exception(exception *this,exception *param_1)

{
  *(undefined ***)this->pad_0x0 = _vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  ___std_exception_copy(param_1->pad_0x0 + 4,this->pad_0x0 + 4);
  return this;
}

// ==========================================================================
// std::exception::`vector_deleting_destructor'
// Address: 101bc3d0   Size: 44 bytes
// Mangled: ??_Eexception@std@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall std::exception::`vector deleting destructor'(unsigned int) */

void * __thiscall std::exception::_vector_deleting_destructor_(exception *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = _vftable_;
  ___std_exception_destroy(this->pad_0x0 + 4);
  if ((param_1 & 1) != 0) {
    operator_delete__(this);
  }
  return this;
}

// ==========================================================================
// std::exception::what
// Address: 101bc450   Size: 14 bytes
// Mangled: ?what@exception@std@@UBEPBDXZ
// ==========================================================================
/* public: virtual char const * __thiscall std::exception::what(void)const  */

char * __thiscall std::exception::what(exception *this)

{
  char *pcVar1;
  
  pcVar1 = "Unknown exception";
  if (*(int *)(this->pad_0x0 + 4) != 0) {
    pcVar1 = *(char **)(this->pad_0x0 + 4);
  }
  return pcVar1;
}

