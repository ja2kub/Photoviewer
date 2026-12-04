// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__PixelBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine__PixelBuffer__PixelBuffer
// Address: 1800a6ff8   Size: 322 bytes
// Mangled: ??0PixelBuffer@ImagingEngine@@IEAA@I_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine__PixelBuffer__PixelBuffer(unsigned int,bool,struct tagSIZE const
   & __ptr64,enum API__IImageBuffer__PixelFormat) __ptr64 */

PixelBuffer * __thiscall
ImagingEngine__PixelBuffer__PixelBuffer
          (PixelBuffer *self,uint param_1,bool param_2,tagSIZE *param_3,PixelFormat param_4)

{
  bool bVar1;
  uint uVar2;
  ImagingDevice *pIVar3;
  undefined8 uVar4;
  Device *this_00;
  ulonglong uVar5;
  undefined8 local_res20;
  
  uVar2 = PixelFormats__GetBytesPerPixel(param_4);
  uVar5 = (ulonglong)(uVar2 * param_3->cy * param_3->cx);
  if (param_2) {
    uVar4 = Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x18;
  }
  else {
    pIVar3 = Engine__GetDevice(param_1);
    uVar4 = pIVar3->field_0x8;
  }
  self->field_0x8 = 0;
  self->field_0x10 = uVar5;
  self->field_0x18 = uVar4;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_PixelBuffer___vftable_;
  self->field_0x20 = 0;
  *(uint *)&self->field_0x28 = param_1;
  pIVar3 = Engine__GetDevice(param_1);
  this_00 = *(Device **)pIVar3->pad_0x0;
  if ((*(char *)&this_00->field_0x68 == '\0') && (param_2)) {
    uVar4 = this_00->field_0x70;
    local_res20 = uVar4;
    bVar1 = Device__IsFormatSupportedInHardware(this_00,param_4);
    if ((bVar1) && ((param_3->cx <= (int)uVar4 && (param_3->cy <= (int)(uVar4 >> 32))))
       ) {
      bVar1 = Device__IsLost(this_00);
      if (!bVar1) goto LAB_1800a70d6;
    }
    this_00 = *(Device **)
               Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x20;
  }
LAB_1800a70d6:
  local_res20 = *(undefined8 *)param_3;
  (**(code **)(*(longlong *)self->field_0x18 + 0x18))
            ((longlong *)self->field_0x18,this_00,
             (int)param_2,&local_res20,param_4,
             &self->field_0x20);
  ImagingEngine__PixelBuffer__Allocate(self);
  return self;
}

// ==========================================================================
// ImagingEngine__PixelBuffer__dtor_PixelBuffer
// Address: 1800a720c   Size: 114 bytes
// Mangled: ??1PixelBuffer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__PixelBuffer__dtor_PixelBuffer(void) __ptr64 */

void __thiscall ImagingEngine__PixelBuffer__dtor_PixelBuffer(PixelBuffer *self)

{
  undefined8 *puVar1;
  ImagingDevice *pIVar2;
  code *pcVar3;
  longlong *plVar4;
  
  *(undefined ***)self->pad_0x0 = &ImagingEngine_PixelBuffer___vftable_;
  plVar4 = (longlong *)self->field_0x18;
  pcVar3 = *(code **)(*plVar4 + 0x20);
  puVar1 = &self->field_0x20;
  pIVar2 = Engine__GetDevice(*(uint *)&self->field_0x28);
  (*pcVar3)(plVar4,*(undefined8 *)pIVar2->pad_0x0,*puVar1);
  if ((RefCountBase *)*puVar1 != (RefCountBase *)0x0) {
    Base__RefCountBase__BaseRelease((RefCountBase *)*puVar1);
    *puVar1 = 0;
  }
  *(undefined ***)self->pad_0x0 = &MemoryBlock___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__PixelBuffer::GhidraQ_scalar_deleting_destructor
// Address: 1800a72d0   Size: 52 bytes
// Mangled: ??_GPixelBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__PixelBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__PixelBuffer___scalar_deleting_destructor_(PixelBuffer *self,uint param_1)

{
  PixelBuffer__dtor_PixelBuffer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__PixelBuffer__Allocate
// Address: 1800a734c   Size: 44 bytes
// Mangled: ?Allocate@PixelBuffer@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__PixelBuffer__Allocate(void) __ptr64 */

void __thiscall ImagingEngine__PixelBuffer__Allocate(PixelBuffer *self)

{
  if (*(longlong *)(self->field_0x20 + 0x28) == 0) {
    Texture__Allocate((Texture *)self->field_0x20);
  }
  return;
}

// ==========================================================================
// ImagingEngine__PixelBuffer__CopyFrom
// Address: 1800a7388   Size: 76 bytes
// Mangled: ?CopyFrom@PixelBuffer@ImagingEngine@@QEAAXAEBV12@PEBUtagRECT@@PEBUtagPOINT@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__PixelBuffer__CopyFrom(class ImagingEngine__PixelBuffer const
   & __ptr64,struct tagRECT const * __ptr64,struct tagPOINT const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__PixelBuffer__CopyFrom
          (PixelBuffer *self,PixelBuffer *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  ImagingEngine__PixelBuffer__Allocate(self);
  Texture__CopyFrom((Texture *)self->field_0x20,(Texture *)param_1->field_0x20,param_2,param_3);
  return;
}

