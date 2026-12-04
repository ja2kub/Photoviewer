// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageBufferForDisplay
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageBufferForDisplay::~ImageBufferForDisplay
// Address: 180016d80   Size: 9 bytes
// Mangled: ??1ImageBufferForDisplay@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::ImageBufferForDisplay::~ImageBufferForDisplay(void) __ptr64 */

void __thiscall
ImagingEngine::ImageBufferForDisplay::~ImageBufferForDisplay(ImageBufferForDisplay *this)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::ImageBufferForDisplay::`scalar_deleting_destructor'
// Address: 180016edc   Size: 27 bytes
// Mangled: ??_GImageBufferForDisplay@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::ImageBufferForDisplay::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageBufferForDisplay::_scalar_deleting_destructor_
          (ImageBufferForDisplay *this,uint param_1)

{
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  return this;
}

// ==========================================================================
// ImagingEngine::ImageBufferForDisplay::AllocateBuffer
// Address: 18001b2d4   Size: 42 bytes
// Mangled: ?AllocateBuffer@ImageBufferForDisplay@ImagingEngine@@QEAAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImageBufferForDisplay::AllocateBuffer(unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageBufferForDisplay::AllocateBuffer
          (ImageBufferForDisplay *this,uint param_1,RectT<ImagingEngine::IntegerTypes> *param_2)

{
  ImageBuffer::Create(param_1,param_2,0,(ImageBuffer **)&this->field_0x8);
  this->pad_0x0[0] = 0;
  return;
}

