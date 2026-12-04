// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Region
#include "../types.h"

// ==========================================================================
// ImagingEngine::Region::Region
// Address: 180010e8c   Size: 47 bytes
// Mangled: ??0Region@ImagingEngine@@QEAA@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::Region::Region(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

Region * __thiscall
ImagingEngine::Region::Region(Region *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  HRGN pHVar1;
  
  pHVar1 = CreateRectRgnIndirect((RECT *)param_1);
  this->field_0x8 = pHVar1;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// ImagingEngine::Region::Region
// Address: 180010ec4   Size: 54 bytes
// Mangled: ??0Region@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Region::Region(void) __ptr64 */

Region * __thiscall ImagingEngine::Region::Region(Region *this)

{
  HRGN pHVar1;
  
  pHVar1 = CreateRectRgn(0,0,0,0);
  this->field_0x8 = pHVar1;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return this;
}

// ==========================================================================
// ImagingEngine::Region::~Region
// Address: 1800112c0   Size: 51 bytes
// Mangled: ??1Region@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::Region::~Region(void) __ptr64 */

void __thiscall ImagingEngine::Region::~Region(Region *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  DeleteObject((HGDIOBJ)this->field_0x8);
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::Region::`scalar_deleting_destructor'
// Address: 1800118f0   Size: 52 bytes
// Mangled: ??_GRegion@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::Region::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Region::_scalar_deleting_destructor_(Region *this,uint param_1)

{
  ~Region(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

