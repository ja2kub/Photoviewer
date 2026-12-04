// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::PixelBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine::PixelBuffer::PixelBuffer
// Address: 1800a6ff8   Size: 322 bytes
// Mangled: ??0PixelBuffer@ImagingEngine@@IEAA@I_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine::PixelBuffer::PixelBuffer(unsigned int,bool,struct tagSIZE const
   & __ptr64,enum API::IImageBuffer::PixelFormat) __ptr64 */

PixelBuffer * __thiscall
ImagingEngine::PixelBuffer::PixelBuffer
          (PixelBuffer *this,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  bool bVar1;
  uint uVar2;
  ImagingDevice *pIVar3;
  undefined8 uVar4;
  Device *this_00;
  ulonglong uVar5;
  undefined8 local_res20;
  
  uVar2 = PixelFormats::GetBytesPerPixel(param_4);
  uVar5 = (ulonglong)(uVar2 * *(int *)(param_3 + 4) * *(int *)param_3);
  if (param_2) {
    uVar4 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18;
  }
  else {
    pIVar3 = Engine::GetDevice(param_1);
    uVar4 = pIVar3->field_0x8;
  }
  this->field_0x8 = 0;
  this->field_0x10 = uVar5;
  this->field_0x18 = uVar4;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this->field_0x20 = 0;
  *(uint *)&this->field_0x28 = param_1;
  pIVar3 = Engine::GetDevice(param_1);
  this_00 = *(Device **)pIVar3->pad_0x0;
  if ((*(char *)&this_00->field_0x68 == '\0') && (param_2)) {
    uVar4 = this_00->field_0x70;
    local_res20 = uVar4;
    bVar1 = Device::IsFormatSupportedInHardware(this_00,param_4);
    if ((bVar1) && ((*(int *)param_3 <= (int)uVar4 && (*(int *)(param_3 + 4) <= local_res20._4_4_)))
       ) {
      bVar1 = Device::IsLost(this_00);
      if (!bVar1) goto LAB_1800a70d6;
    }
    this_00 = *(Device **)
               Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x20;
  }
LAB_1800a70d6:
  local_res20 = *(undefined8 *)param_3;
  (**(code **)(*(longlong *)this->field_0x18 + 0x18))
            ((longlong *)this->field_0x18,this_00,
             CONCAT31((int3)((uint)*(undefined4 *)(param_3 + 4) >> 8),param_2),&local_res20,param_4,
             &this->field_0x20);
  Allocate(this);
  return this;
}

// ==========================================================================
// ImagingEngine::PixelBuffer::~PixelBuffer
// Address: 1800a720c   Size: 114 bytes
// Mangled: ??1PixelBuffer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::PixelBuffer::~PixelBuffer(void) __ptr64 */

void __thiscall ImagingEngine::PixelBuffer::~PixelBuffer(PixelBuffer *this)

{
  undefined8 *puVar1;
  ImagingDevice *pIVar2;
  code *pcVar3;
  longlong *plVar4;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  plVar4 = (longlong *)this->field_0x18;
  pcVar3 = *(code **)(*plVar4 + 0x20);
  puVar1 = &this->field_0x20;
  pIVar2 = Engine::GetDevice(*(uint *)&this->field_0x28);
  (*pcVar3)(plVar4,*(undefined8 *)pIVar2->pad_0x0,*puVar1);
  if ((RefCountBase *)*puVar1 != (RefCountBase *)0x0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)*puVar1);
    *puVar1 = 0;
  }
  *(undefined ***)this->pad_0x0 = &MemoryBlock::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::PixelBuffer::`scalar_deleting_destructor'
// Address: 1800a72d0   Size: 52 bytes
// Mangled: ??_GPixelBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::PixelBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::PixelBuffer::_scalar_deleting_destructor_(PixelBuffer *this,uint param_1)

{
  ~PixelBuffer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::PixelBuffer::Allocate
// Address: 1800a734c   Size: 44 bytes
// Mangled: ?Allocate@PixelBuffer@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::PixelBuffer::Allocate(void) __ptr64 */

void __thiscall ImagingEngine::PixelBuffer::Allocate(PixelBuffer *this)

{
  if (*(longlong *)(this->field_0x20 + 0x28) == 0) {
    Texture::Allocate((Texture *)this->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine::PixelBuffer::CopyFrom
// Address: 1800a7388   Size: 76 bytes
// Mangled: ?CopyFrom@PixelBuffer@ImagingEngine@@QEAAXAEBV12@PEBUtagRECT@@PEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::PixelBuffer::CopyFrom(class ImagingEngine::PixelBuffer const
   & __ptr64,struct tagRECT const * __ptr64,struct tagPOINT const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::PixelBuffer::CopyFrom
          (PixelBuffer *this,PixelBuffer *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  Allocate(this);
  Texture::CopyFrom((Texture *)this->field_0x20,(Texture *)param_1->field_0x20,param_2,param_3);
  return;
}

