// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SystemTexture
#include "../types.h"

// ==========================================================================
// ImagingEngine__SystemTexture__SystemTexture
// Address: 18009d5fc   Size: 61 bytes
// Mangled: ??0SystemTexture@ImagingEngine@@QEAA@PEAVDevice@1@AEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__SystemTexture__SystemTexture(class ImagingEngine__Device *
   __ptr64,struct tagSIZE const & __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

SystemTexture * __thiscall
ImagingEngine__SystemTexture__SystemTexture
          (SystemTexture *self,Device *param_1,tagSIZE *param_2,PixelFormat param_3)

{
  Texture__Texture((Texture *)self,param_1,param_2,param_3,true);
  *(undefined ***)self->pad_0x0 = &ImagingEngine_SystemTexture___vftable_;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x38);
  self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTexture__dtor_SystemTexture
// Address: 18009d6e8   Size: 57 bytes
// Mangled: ??1SystemTexture@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__SystemTexture__dtor_SystemTexture(void) __ptr64 */

void __thiscall ImagingEngine__SystemTexture__dtor_SystemTexture(SystemTexture *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_SystemTexture___vftable_;
  Base__Ptr__ImagingEngine_SystemTextureReadLockInternal__Release
            ((Ptr__ImagingEngine_SystemTextureReadLockInternal *)&self->field_0x60);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x38);
  Texture__dtor_Texture((Texture *)self);
  return;
}

// ==========================================================================
// ImagingEngine__SystemTexture::GhidraQ_scalar_deleting_destructor
// Address: 18009d770   Size: 52 bytes
// Mangled: ??_GSystemTexture@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__SystemTexture::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SystemTexture___scalar_deleting_destructor_(SystemTexture *self,uint param_1)

{
  SystemTexture__dtor_SystemTexture(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x70);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTexture__Lock
// Address: 18009df40   Size: 153 bytes
// Mangled: ?Lock@SystemTexture@ImagingEngine@@AEBAPEAVSystemTextureReadLockInternal@2@XZ
// ==========================================================================
/* private: class ImagingEngine__SystemTextureReadLockInternal * __ptr64 __cdecl
   ImagingEngine__SystemTexture__Lock(void)const __ptr64 */

SystemTextureReadLockInternal * __thiscall ImagingEngine__SystemTexture__Lock(SystemTexture *self)

{
  SystemTextureLockBase *this_00;
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  SystemTextureLockBase *this_01;
  bool in_R8B;
  CCritSecLock local_18;
  
  puVar2 = &self->field_0x38;
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,true);
  this_01 = (SystemTextureLockBase *)self->field_0x60;
  if ((SystemTextureLockBase *)self->field_0x60 == (SystemTextureLockBase *)0x0) {
    uVar3 = CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
    this_00 = BasePrivate__New(0x28,true);
    uVar1 = (uint)uVar3;
    if (this_00 == (SystemTextureLockBase *)0x0) {
      this_00 = (SystemTextureLockBase *)0x0;
    }
    else {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      SystemTextureLockBase__SystemTextureLockBase(this_00,true,self,(tagRECT *)0x0);
    }
    this_01 = (SystemTextureLockBase *)self->field_0x60;
    if (this_01 != this_00) {
      if (this_01 != (SystemTextureLockBase *)0x0) {
        SystemTextureWriteLock___scalar_deleting_destructor_
                  ((SystemTextureWriteLock *)this_01,uVar1);
      }
      self->field_0x60 = this_00;
      this_01 = this_00;
    }
  }
  *(int *)&self->field_0x68 = *(int *)&self->field_0x68 + 1;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return (SystemTextureReadLockInternal *)this_01;
}

