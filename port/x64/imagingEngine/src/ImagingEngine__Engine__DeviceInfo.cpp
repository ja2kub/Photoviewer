// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Engine__DeviceInfo
#include "../types.h"

// ==========================================================================
// ImagingEngine__Engine__DeviceInfo__DeviceInfo
// Address: 180003fe0   Size: 9 bytes
// Mangled: ??0DeviceInfo@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Engine__DeviceInfo__DeviceInfo(void) __ptr64 */

DeviceInfo * __thiscall ImagingEngine__Engine__DeviceInfo__DeviceInfo(DeviceInfo *self)

{
  self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo
// Address: 180004930   Size: 9 bytes
// Mangled: ??1DeviceInfo@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo(void) __ptr64 */

void __thiscall ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo(DeviceInfo *self)

{
  Base__Ptr__ImagingEngine_ImagingDevice__Release
            ((Ptr__ImagingEngine_ImagingDevice *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__Engine__DeviceInfo::GhidraQ_vector_deleting_destructor
// Address: 180004c80   Size: 62 bytes
// Mangled: ??_EDeviceInfo@Engine@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__Engine__DeviceInfo::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__Engine__DeviceInfo___vector_deleting_destructor_(DeviceInfo *self,uint param_1)

{
  undefined8 *puVar1;
  
  puVar1 = &self[-1].field_0x8;
  _eh_vector_destructor_iterator_(self,0x18,*puVar1,(void *)ImagingEngine__Engine__DeviceInfo__dtor_DeviceInfo);
  operator_delete__(puVar1,*puVar1 * 0x18 + 8);
  return puVar1;
}

