// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Region
#include "../types.h"

// ==========================================================================
// ImagingEngine__Region__Region
// Address: 180010e8c   Size: 47 bytes
// Mangled: ??0Region@ImagingEngine@@QEAA@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__Region__Region(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

Region * __thiscall
ImagingEngine__Region__Region(Region *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  HRGN pHVar1;
  
  pHVar1 = CreateRectRgnIndirect((RECT *)param_1);
  self->field_0x8 = pHVar1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Region___vftable_;
  return self;
}

// ==========================================================================
// ImagingEngine__Region__Region
// Address: 180010ec4   Size: 54 bytes
// Mangled: ??0Region@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Region__Region(void) __ptr64 */

Region * __thiscall ImagingEngine__Region__Region(Region *self)

{
  HRGN pHVar1;
  
  pHVar1 = CreateRectRgn(0,0,0,0);
  self->field_0x8 = pHVar1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Region___vftable_;
  return self;
}

// ==========================================================================
// ImagingEngine__Region__dtor_Region
// Address: 1800112c0   Size: 51 bytes
// Mangled: ??1Region@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__Region__dtor_Region(void) __ptr64 */

void __thiscall ImagingEngine__Region__dtor_Region(Region *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_Region___vftable_;
  DeleteObject((HGDIOBJ)self->field_0x8);
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__Region::GhidraQ_scalar_deleting_destructor
// Address: 1800118f0   Size: 52 bytes
// Mangled: ??_GRegion@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__Region::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Region___scalar_deleting_destructor_(Region *self,uint param_1)

{
  Region__dtor_Region(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

