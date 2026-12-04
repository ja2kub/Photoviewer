// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageBufferForDisplay
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay
// Address: 180016d80   Size: 9 bytes
// Mangled: ??1ImageBufferForDisplay@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay(void) __ptr64 */

void __thiscall
ImagingEngine__ImageBufferForDisplay__dtor_ImageBufferForDisplay(ImageBufferForDisplay *self)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__ImageBufferForDisplay::GhidraQ_scalar_deleting_destructor
// Address: 180016edc   Size: 27 bytes
// Mangled: ??_GImageBufferForDisplay@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__ImageBufferForDisplay::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageBufferForDisplay___scalar_deleting_destructor_
          (ImageBufferForDisplay *self,uint param_1)

{
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x8);
  return self;
}

// ==========================================================================
// ImagingEngine__ImageBufferForDisplay__AllocateBuffer
// Address: 18001b2d4   Size: 42 bytes
// Mangled: ?AllocateBuffer@ImageBufferForDisplay@ImagingEngine@@QEAAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImageBufferForDisplay__AllocateBuffer(unsigned int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImageBufferForDisplay__AllocateBuffer
          (ImageBufferForDisplay *self,uint param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  ImagingEngine__ImageBuffer__Create(param_1,param_2,0,(ImageBuffer **)&self->field_0x8);
  self->pad_0x0[0] = 0;
  return;
}

