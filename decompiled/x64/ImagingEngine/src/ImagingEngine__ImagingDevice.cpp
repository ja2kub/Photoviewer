// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImagingDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImagingDevice::`scalar_deleting_destructor'
// Address: 180005090   Size: 36 bytes
// Mangled: ??_GImagingDevice@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine::ImagingDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImagingDevice::_scalar_deleting_destructor_(ImagingDevice *this,uint param_1)

{
  ~ImagingDevice(this);
  operator_delete__(this,0x18);
  return this;
}

// ==========================================================================
// ImagingEngine::ImagingDevice::ImagingDevice
// Address: 1800a05f0   Size: 253 bytes
// Mangled: ??0ImagingDevice@ImagingEngine@@QEAA@I@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::ImagingDevice::ImagingDevice(unsigned int) __ptr64 */

ImagingDevice * __thiscall
ImagingEngine::ImagingDevice::ImagingDevice(ImagingDevice *this,uint param_1)

{
  Device *this_00;
  MemoryManager *this_01;
  
  this_00 = BasePrivate::New(0xb8,true);
  if (this_00 == (Device *)0x0) {
    this_00 = (Device *)0x0;
  }
  else {
    Device::Device(this_00,false,param_1);
    this_00->vftable = (Device_vtbl *)&HardwareDevice::_vftable_;
    this_00[1].vftable = (Device_vtbl *)0x0;
    this_00[1].field_0x8 = 0;
    Region::Region((Region *)&this_00[1].field_0x10);
    *(undefined8 *)this_00[1].pad_0x20 = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 8) = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 0x18) = 0;
  }
  *(Device **)this->pad_0x0 = this_00;
  this_01 = BasePrivate::New(0x80,true);
  if (this_01 == (MemoryManager *)0x0) {
    this_01 = (MemoryManager *)0x0;
  }
  else {
    MemoryManager::MemoryManager(this_01);
    this_01->vftable = (MemoryManager_vtbl *)&VideoMemoryManager::_vftable_;
    this_01[1].vftable = (MemoryManager_vtbl *)0x0;
    this_01[1].field_0x8 = 0;
    this_01[1].field_0x10 = 0;
    *(undefined4 *)this_01[1].pad_0x18 = 0;
    *(undefined4 *)(this_01[1].pad_0x18 + 8) = 0;
  }
  this->field_0x8 = this_01;
  if (this_01 != (MemoryManager *)0x0) {
    LOCK();
    *(int *)&this_01->field_0x8 = *(int *)&this_01->field_0x8 + 1;
    UNLOCK();
  }
  this->field_0x10 = 0;
  Init(this);
  return this;
}

// ==========================================================================
// ImagingEngine::ImagingDevice::ImagingDevice
// Address: 1800a06f4   Size: 134 bytes
// Mangled: ??0ImagingDevice@ImagingEngine@@QEAA@PEAVSystemMemoryManager@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::ImagingDevice::ImagingDevice(class
   ImagingEngine::SystemMemoryManager * __ptr64) __ptr64 */

ImagingDevice * __thiscall
ImagingEngine::ImagingDevice::ImagingDevice(ImagingDevice *this,SystemMemoryManager *param_1)

{
  Device *this_00;
  
  this_00 = BasePrivate::New(0x78,true);
  if (this_00 == (Device *)0x0) {
    this_00 = (Device *)0x0;
  }
  else {
    Device::Device(this_00,true,0);
    this_00->vftable = (Device_vtbl *)&SoftwareDevice::_vftable_;
  }
  *(Device **)this->pad_0x0 = this_00;
  this->field_0x8 = param_1;
  if (param_1 != (SystemMemoryManager *)0x0) {
    LOCK();
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
    UNLOCK();
  }
  this->field_0x10 = 0;
  Init(this);
  return this;
}

// ==========================================================================
// ImagingEngine::ImagingDevice::~ImagingDevice
// Address: 1800a0784   Size: 71 bytes
// Mangled: ??1ImagingDevice@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine::ImagingDevice::~ImagingDevice(void) __ptr64 */

void __thiscall ImagingEngine::ImagingDevice::~ImagingDevice(ImagingDevice *this)

{
  undefined8 *puVar1;
  
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x10);
  if ((RefCountBaseMultiThreaded *)this->field_0x8 != (RefCountBaseMultiThreaded *)0x0) {
    Base::RefCountBaseMultiThreaded::BaseRelease((RefCountBaseMultiThreaded *)this->field_0x8);
    this->field_0x8 = 0;
  }
  puVar1 = *(undefined8 **)this->pad_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImagingDevice::Display
// Address: 1800a0828   Size: 267 bytes
// Mangled: ?Display@ImagingDevice@ImagingEngine@@QEAAXPEAVDisplayLock@Device@2@PEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ImagingDevice::Display(class
   ImagingEngine::Device::DisplayLock * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImagingDevice::Display
          (ImagingDevice *this,DisplayLock *param_1,ImageBuffer *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,PointT<ImagingEngine::IntegerTypes> *param_4)

{
  int *piVar1;
  RefCountBase *this_00;
  bool bVar2;
  Texture *pTVar3;
  PixelBuffer *pPVar4;
  ImageBuffer *pIVar5;
  RefCountBase *local_48 [3];
  CCritSecLock local_30;
  
  if ((*(char *)&(*(Device **)this->pad_0x0)->field_0x68 != '\0') ||
     (pIVar5 = param_2, bVar2 = Device::IsLost(*(Device **)this->pad_0x0), bVar2)) {
    pPVar4 = ImageCache::GetReadPixelBufferPreferSystem((ImageCache *)param_2->field_0x8);
    if (pPVar4 != (PixelBuffer *)0x0) {
      Device::DisplayLock::Display(param_1,(Texture *)pPVar4->field_0x20,param_3,param_4);
    }
  }
  else {
    local_48[0] = (RefCountBase *)0x0;
    ATL::CCritSecLock::CCritSecLock
              (&local_30,(_RTL_CRITICAL_SECTION *)&param_2->field_0x18,SUB81(pIVar5,0));
    if (*(int *)&param_2->field_0x10 == 2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fffb);
    }
    if ((*(longlong *)(param_2->field_0x8 + 0x20) == 0) &&
       (*(longlong *)(param_2->field_0x8 + 0x28) == 0)) {
      local_48[0] = (RefCountBase *)0x0;
    }
    else {
      VideoImageWriter::Create(param_2,(VideoImageWriter **)local_48);
      *(undefined4 *)&param_2->field_0x10 = 1;
      piVar1 = (int *)((longlong)&param_2->field_0x10 + 4);
      *piVar1 = *piVar1 + 1;
    }
    this_00 = local_48[0];
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_30);
    if (this_00 != (RefCountBase *)0x0) {
      pTVar3 = (Texture *)
               ImageCache::GetReadVideoTexture
                         (*(ImageCache **)(*(longlong *)this_00[1].pad_0x0 + 8));
      Device::DisplayLock::Display(param_1,pTVar3,param_3,param_4);
      Base::RefCountBase::BaseRelease(this_00);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImagingDevice::Init
// Address: 1800a0970   Size: 27 bytes
// Mangled: ?Init@ImagingDevice@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine::ImagingDevice::Init(void) __ptr64 */

void __thiscall ImagingEngine::ImagingDevice::Init(ImagingDevice *this)

{
  if (*(char *)(*(longlong *)this->pad_0x0 + 0x68) == '\0') {
    VertexBuffer::Create(this,(VertexBuffer **)&this->field_0x10);
  }
  return;
}

