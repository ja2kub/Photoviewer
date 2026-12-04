// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ImagingEngine__ImagingDevice>
#include "../types.h"

// ==========================================================================
// Base__Ptr<ImagingEngine__ImagingDevice>::~Ptr<ImagingEngine__ImagingDevice>
// Address: 1800046cc   Size: 5 bytes
// Mangled: ??1?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ImagingEngine_ImagingDevice__dtor_Ptr<class
   ImagingEngine__ImagingDevice>(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_ImagingDevice__dtor_Ptr__ImagingEngine_ImagingDevice
          (Ptr__ImagingEngine_ImagingDevice *self)

{
  Base__Ptr__ImagingEngine_ImagingDevice__Release(self);
  return;
}

// ==========================================================================
// Base__Ptr<ImagingEngine__ImagingDevice>::Release
// Address: 1800080fc   Size: 32 bytes
// Mangled: ?Release@?$Ptr@VImagingDevice@ImagingEngine@@@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__class_ImagingEngine_ImagingDevice__Release(void) __ptr64 */

void __thiscall
Base__Ptr__ImagingEngine_ImagingDevice__Release(Ptr__ImagingEngine_ImagingDevice *self)

{
  uint in_EDX;
  
  if (*(ImagingDevice **)self != (ImagingDevice *)0x0) {
    ImagingEngine__ImagingDevice___scalar_deleting_destructor_(*(ImagingDevice **)self,in_EDX);
    *(undefined8 *)self = 0;
  }
  return;
}

