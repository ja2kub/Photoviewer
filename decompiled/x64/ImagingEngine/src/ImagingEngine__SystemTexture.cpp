// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTexture
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTexture::SystemTexture
// Address: 18009d5fc   Size: 61 bytes
// Mangled: ??0SystemTexture@ImagingEngine@@QEAA@PEAVDevice@1@AEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::SystemTexture::SystemTexture(class ImagingEngine::Device *
   __ptr64,struct tagSIZE const & __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

SystemTexture * __thiscall
ImagingEngine::SystemTexture::SystemTexture
          (SystemTexture *this,Device *param_1,tagSIZE *param_2,PixelFormat param_3)

{
  Texture::Texture((Texture *)this,param_1,param_2,param_3,true);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x38);
  this->field_0x60 = 0;
  *(undefined4 *)&this->field_0x68 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTexture::~SystemTexture
// Address: 18009d6e8   Size: 57 bytes
// Mangled: ??1SystemTexture@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::SystemTexture::~SystemTexture(void) __ptr64 */

void __thiscall ImagingEngine::SystemTexture::~SystemTexture(SystemTexture *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  Base::Ptr<ImagingEngine::SystemTextureReadLockInternal>::Release
            ((Ptr<ImagingEngine::SystemTextureReadLockInternal> *)&this->field_0x60);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x38);
  Texture::~Texture((Texture *)this);
  return;
}

// ==========================================================================
// ImagingEngine::SystemTexture::`scalar_deleting_destructor'
// Address: 18009d770   Size: 52 bytes
// Mangled: ??_GSystemTexture@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::SystemTexture::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemTexture::_scalar_deleting_destructor_(SystemTexture *this,uint param_1)

{
  ~SystemTexture(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x70);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTexture::Lock
// Address: 18009df40   Size: 153 bytes
// Mangled: ?Lock@SystemTexture@ImagingEngine@@AEBAPEAVSystemTextureReadLockInternal@2@XZ
// ==========================================================================
/* private: class ImagingEngine::SystemTextureReadLockInternal * __ptr64 __cdecl
   ImagingEngine::SystemTexture::Lock(void)const __ptr64 */

SystemTextureReadLockInternal * __thiscall ImagingEngine::SystemTexture::Lock(SystemTexture *this)

{
  SystemTextureLockBase *this_00;
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  SystemTextureLockBase *this_01;
  bool in_R8B;
  CCritSecLock local_18;
  
  puVar2 = &this->field_0x38;
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)puVar2,in_R8B);
  this_01 = (SystemTextureLockBase *)this->field_0x60;
  if ((SystemTextureLockBase *)this->field_0x60 == (SystemTextureLockBase *)0x0) {
    uVar3 = CONCAT71((int7)((ulonglong)puVar2 >> 8),1);
    this_00 = BasePrivate::New(0x28,true);
    uVar1 = (uint)uVar3;
    if (this_00 == (SystemTextureLockBase *)0x0) {
      this_00 = (SystemTextureLockBase *)0x0;
    }
    else {
      uVar1 = (uint)CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
      SystemTextureLockBase::SystemTextureLockBase(this_00,true,this,(tagRECT *)0x0);
    }
    this_01 = (SystemTextureLockBase *)this->field_0x60;
    if (this_01 != this_00) {
      if (this_01 != (SystemTextureLockBase *)0x0) {
        SystemTextureWriteLock::_scalar_deleting_destructor_
                  ((SystemTextureWriteLock *)this_01,uVar1);
      }
      this->field_0x60 = this_00;
      this_01 = this_00;
    }
  }
  *(int *)&this->field_0x68 = *(int *)&this->field_0x68 + 1;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return (SystemTextureReadLockInternal *)this_01;
}

