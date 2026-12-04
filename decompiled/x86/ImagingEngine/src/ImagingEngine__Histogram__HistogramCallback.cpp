// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Histogram::HistogramCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::`scalar_deleting_destructor'
// Address: 1003f860   Size: 38 bytes
// Mangled: ??_GHistogramCallback@Histogram@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Histogram::HistogramCallback::`scalar
   deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::Histogram::HistogramCallback::_scalar_deleting_destructor_
          (HistogramCallback *this,uint param_1)

{
  this->vftable = (HistogramCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::Reset
// Address: 1003f8d0   Size: 13 bytes
// Mangled: ?Reset@HistogramCallback@Histogram@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::Histogram::HistogramCallback::Reset(bool) */

bool __thiscall
ImagingEngine::Histogram::HistogramCallback::Reset(HistogramCallback *this,bool param_1)

{
  Histogram::Reset((Histogram *)this[1].vftable);
  return true;
}

// ==========================================================================
// ImagingEngine::Histogram::HistogramCallback::ProcessBuffer
// Address: 1003f8f0   Size: 431 bytes
// Mangled: ?ProcessBuffer@HistogramCallback@Histogram@ImagingEngine@@UAEXPAVImageBuffer@3@ABU?$RectT@UIntegerTypes@ImagingEngine@@@3@ABUSourceContext@3@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::Histogram::HistogramCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::Histogram::HistogramCallback::ProcessBuffer
          (HistogramCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  Histogram *this_00;
  int iVar3;
  __int64 _Var4;
  tagRECT local_38;
  ImageBuffer *local_28;
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdab5;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this_00 = (Histogram *)this[1].vftable;
  if (param_1 == (ImageBuffer *)0x0) goto switchD_1003f97e_default;
  iVar3 = *(int *)&param_1->field_0x4;
  local_38.left = *(LONG *)(iVar3 + 8);
  local_38.top = *(LONG *)(iVar3 + 0xc);
  local_38.right = *(LONG *)(iVar3 + 0x10);
  local_38.bottom = *(LONG *)(iVar3 + 0x14);
  local_24.pad_0x0._0_4_ = *(undefined4 *)param_2->pad_0x0;
  local_24.pad_0x0._4_4_ = *(undefined4 *)(param_2->pad_0x0 + 4);
  local_24.field_0x8._0_4_ = *(undefined4 *)&param_2->field_0x8;
  local_24.field_0x8._4_4_ = *(undefined4 *)((int)&param_2->field_0x8 + 4);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_24,&local_38);
  *(int *)&this_00->field_0x40 = *(int *)&this_00->field_0x40 + 1;
  _Var4 = RectT<ImagingEngine::IntegerTypes>::GetArea(&local_24);
  puVar1 = &this_00->field_0x38;
  uVar2 = *(uint *)puVar1;
  *(uint *)puVar1 = *(int *)puVar1 + (uint)_Var4;
  *(uint *)((int)&this_00->field_0x38 + 4) =
       *(int *)((int)&this_00->field_0x38 + 4) +
       (uint)CARRY4(uVar2,(uint)_Var4) + (int)((ulonglong)_Var4 >> 0x20);
  switch(*(undefined4 *)(*(int *)&param_1->field_0x4 + 0x18)) {
  case 0:
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
      InternalProcessBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                (this_00,param_1,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                (this_00,param_1,&local_24);
    }
    break;
  case 1:
    local_28 = (ImageBuffer *)0x0;
    local_8 = 1;
    ImageBuffer::ConvertTo(param_1,3,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,&local_28);
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
LAB_1003f9ff:
      InternalProcessBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (this_00,local_28,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                (this_00,local_28,&local_24);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_28);
      break;
    }
    goto LAB_1003fa0d;
  case 2:
    local_28 = (ImageBuffer *)0x0;
    local_8 = 0;
    ImageBuffer::ConvertTo(param_1,3,(RectT<ImagingEngine::IntegerTypes> *)0x0,1,&local_28);
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) goto LAB_1003f9ff;
    if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                (this_00,local_28,&local_24);
      Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                ((PtrRef<ImagingEngine::ContrastEffect> *)&local_28);
      break;
    }
LAB_1003fa0d:
    Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
              ((PtrRef<ImagingEngine::ContrastEffect> *)&local_28);
    break;
  case 3:
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
      InternalProcessBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (this_00,param_1,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                (this_00,param_1,&local_24);
    }
  }
switchD_1003f97e_default:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

