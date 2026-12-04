// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImagingDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImagingDevice::GhidraQ_scalar_deleting_destructor
// Address: 180005090   Size: 36 bytes
// Mangled: ??_GImagingDevice@ImagingEngine@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ImagingEngine__ImagingDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImagingDevice___scalar_deleting_destructor_(ImagingDevice *self,uint param_1)

{
  ImagingDevice__dtor_ImagingDevice(self);
  operator_delete__(self,0x18);
  return self;
}

// ==========================================================================
// ImagingEngine__ImagingDevice__ImagingDevice
// Address: 1800a05f0   Size: 253 bytes
// Mangled: ??0ImagingDevice@ImagingEngine@@QEAA@I@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__ImagingDevice__ImagingDevice(unsigned int) __ptr64 */

ImagingDevice * __thiscall
ImagingEngine__ImagingDevice__ImagingDevice(ImagingDevice *self,uint param_1)

{
  Device *this_00;
  MemoryManager *this_01;
  
  this_00 = BasePrivate__New(0xb8,true);
  if (this_00 == (Device *)0x0) {
    this_00 = (Device *)0x0;
  }
  else {
    Device__Device(this_00,false,param_1);
    this_00->vftable = (Device_vtbl *)&HardwareDevice___vftable_;
    this_00[1].vftable = (Device_vtbl *)0x0;
    this_00[1].field_0x8 = 0;
    ImagingEngine__Region__Region((Region *)&this_00[1].field_0x10);
    *(undefined8 *)this_00[1].pad_0x20 = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 8) = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 0x10) = 0;
    *(undefined8 *)(this_00[1].pad_0x20 + 0x18) = 0;
  }
  *(Device **)self->pad_0x0 = this_00;
  this_01 = BasePrivate__New(0x80,true);
  if (this_01 == (MemoryManager *)0x0) {
    this_01 = (MemoryManager *)0x0;
  }
  else {
    MemoryManager__MemoryManager(this_01);
    this_01->vftable = (MemoryManager_vtbl *)&VideoMemoryManager___vftable_;
    this_01[1].vftable = (MemoryManager_vtbl *)0x0;
    this_01[1].field_0x8 = 0;
    this_01[1].field_0x10 = 0;
    *(undefined4 *)this_01[1].pad_0x18 = 0;
    *(undefined4 *)(this_01[1].pad_0x18 + 8) = 0;
  }
  self->field_0x8 = this_01;
  if (this_01 != (MemoryManager *)0x0) {
    LOCK();
    *(int *)&this_01->field_0x8 = *(int *)&this_01->field_0x8 + 1;
    UNLOCK();
  }
  self->field_0x10 = 0;
  ImagingEngine__ImagingDevice__Init(self);
  return self;
}

// ==========================================================================
// ImagingEngine__ImagingDevice__ImagingDevice
// Address: 1800a06f4   Size: 134 bytes
// Mangled: ??0ImagingDevice@ImagingEngine@@QEAA@PEAVSystemMemoryManager@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__ImagingDevice__ImagingDevice(class
   ImagingEngine__SystemMemoryManager * __ptr64) __ptr64 */

ImagingDevice * __thiscall
ImagingEngine__ImagingDevice__ImagingDevice(ImagingDevice *self,SystemMemoryManager *param_1)

{
  Device *this_00;
  
  this_00 = BasePrivate__New(0x78,true);
  if (this_00 == (Device *)0x0) {
    this_00 = (Device *)0x0;
  }
  else {
    Device__Device(this_00,true,0);
    this_00->vftable = (Device_vtbl *)&SoftwareDevice___vftable_;
  }
  *(Device **)self->pad_0x0 = this_00;
  self->field_0x8 = param_1;
  if (param_1 != (SystemMemoryManager *)0x0) {
    LOCK();
    *(int *)&param_1->field_0x8 = *(int *)&param_1->field_0x8 + 1;
    UNLOCK();
  }
  self->field_0x10 = 0;
  ImagingEngine__ImagingDevice__Init(self);
  return self;
}

// ==========================================================================
// ImagingEngine__ImagingDevice__dtor_ImagingDevice
// Address: 1800a0784   Size: 71 bytes
// Mangled: ??1ImagingDevice@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ImagingEngine__ImagingDevice__dtor_ImagingDevice(void) __ptr64 */

void __thiscall ImagingEngine__ImagingDevice__dtor_ImagingDevice(ImagingDevice *self)

{
  undefined8 *puVar1;
  
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x10);
  if ((RefCountBaseMultiThreaded *)self->field_0x8 != (RefCountBaseMultiThreaded *)0x0) {
    Base__RefCountBaseMultiThreaded__BaseRelease((RefCountBaseMultiThreaded *)self->field_0x8);
    self->field_0x8 = 0;
  }
  puVar1 = *(undefined8 **)self->pad_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImagingDevice__Display
// Address: 1800a0828   Size: 267 bytes
// Mangled: ?Display@ImagingDevice@ImagingEngine@@QEAAXPEAVDisplayLock@Device@2@PEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ImagingDevice__Display(class
   ImagingEngine__Device__DisplayLock * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ImagingDevice__Display
          (ImagingDevice *self,DisplayLock *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,PointT__ImagingEngine_IntegerTypes *param_4)

{
  int *piVar1;
  RefCountBase *this_00;
  bool bVar2;
  Texture *pTVar3;
  PixelBuffer *pPVar4;
  ImageBuffer *pIVar5;
  RefCountBase *local_48 [3];
  CCritSecLock local_30;
  
  if ((*(char *)&(*(Device **)self->pad_0x0)->field_0x68 != '\0') ||
     (pIVar5 = param_2, bVar2 = Device__IsLost(*(Device **)self->pad_0x0), bVar2)) {
    pPVar4 = ImageCache__GetReadPixelBufferPreferSystem((ImageCache *)param_2->field_0x8);
    if (pPVar4 != (PixelBuffer *)0x0) {
      Device__DisplayLock__Display(param_1,(Texture *)pPVar4->field_0x20,param_3,param_4);
    }
  }
  else {
    local_48[0] = (RefCountBase *)0x0;
    ATL__CCritSecLock__CCritSecLock
              (&local_30,(_RTL_CRITICAL_SECTION *)&param_2->field_0x18,true);
    if (*(int *)&param_2->field_0x10 == 2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fffb);
    }
    if ((*(longlong *)(param_2->field_0x8 + 0x20) == 0) &&
       (*(longlong *)(param_2->field_0x8 + 0x28) == 0)) {
      local_48[0] = (RefCountBase *)0x0;
    }
    else {
      VideoImageWriter__Create(param_2,(VideoImageWriter **)local_48);
      *(undefined4 *)&param_2->field_0x10 = 1;
      piVar1 = (int *)((longlong)&param_2->field_0x10 + 4);
      *piVar1 = *piVar1 + 1;
    }
    this_00 = local_48[0];
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_30);
    if (this_00 != (RefCountBase *)0x0) {
      pTVar3 = (Texture *)
               ImageCache__GetReadVideoTexture
                         (*(ImageCache **)(*(longlong *)this_00[1].pad_0x0 + 8));
      Device__DisplayLock__Display(param_1,pTVar3,param_3,param_4);
      Base__RefCountBase__BaseRelease(this_00);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImagingDevice__Init
// Address: 1800a0970   Size: 27 bytes
// Mangled: ?Init@ImagingDevice@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ImagingDevice__Init(void) __ptr64 */

void __thiscall ImagingEngine__ImagingDevice__Init(ImagingDevice *self)

{
  if (*(char *)(*(longlong *)self->pad_0x0 + 0x68) == '\0') {
    VertexBuffer__Create(self,(VertexBuffer **)&self->field_0x10);
  }
  return;
}

