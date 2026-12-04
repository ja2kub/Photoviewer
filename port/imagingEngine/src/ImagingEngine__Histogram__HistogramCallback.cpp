// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HistogramCallback
#include "../compat.h"

// ==========================================================================
// ImagingEngine__Histogram__HistogramCallback__GhidraQ_scalar_deleting_destructor
// Address: 1003f860   Size: 38 bytes
// Mangled: ??_GHistogramCallback@Histogram@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__Histogram__HistogramCallback__GhidraQ_scalar____deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__Histogram__HistogramCallback___scalar_deleting_destructor_
          (HistogramCallback *self,uint param_1)

{
  self->vftable = (HistogramCallback_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,8);
  }
  return self;
}

// ==========================================================================
// Reset
// Address: 1003f8d0   Size: 13 bytes
// Mangled: ?Reset@HistogramCallback@Histogram@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_Histogram_HistogramCallback_Reset(bool) */

bool __thiscall
ImagingEngine_Histogram_HistogramCallback_Reset(HistogramCallback *self,bool param_1)

{
  Histogram__Reset((Histogram *)self[1].vftable);
  return true;
}

// ==========================================================================
// ProcessBuffer
// Address: 1003f8f0   Size: 431 bytes
// Mangled: ?ProcessBuffer@HistogramCallback@Histogram@ImagingEngine@@UAEXPAVImageBuffer@3@ABU?$RectT@UIntegerTypes@ImagingEngine@@@3@ABUSourceContext@3@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_Histogram_HistogramCallback_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_Histogram_HistogramCallback_ProcessBuffer
          (HistogramCallback *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          SourceContext *param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  Histogram *this_00;
  int iVar3;
  __int64 _Var4;
  tagRECT local_38;
  ImageBuffer *local_28;
  RectT_ImagingEngine_IntegerTypes local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdab5;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this_00 = (Histogram *)self[1].vftable;
  if (param_1 == (ImageBuffer *)0x0) goto switchD_1003f97e_default;
  iVar3 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
  local_38.left = *(LONG *)(iVar3 + 8);
  local_38.top = *(LONG *)(iVar3 + 0xc);
  local_38.right = *(LONG *)(iVar3 + 0x10);
  local_38.bottom = *(LONG *)(iVar3 + 0x14);
  GhidraSub(&(local_24.pad_0x0), 0, 4) = *(undefined4 *)GhidraSub(&(param_2), 0x0, 8);
  GhidraSub(&(local_24.pad_0x0), 4, 4) = *(undefined4 *)(GhidraSub(&(param_2), 0x0, 8) + 4);
  GhidraSub(&(local_24.field_0x8), 0, 4) = *(undefined4 *)&GhidraSub(&(param_2), 0x8, 8);
  GhidraSub(&(local_24.field_0x8), 4, 4) = *(undefined4 *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4);
  RectT_ImagingEngine_IntegerTypes__Intersect(&local_24,&local_38);
  *(int *)&this_00->field_0x40 = *(int *)&this_00->field_0x40 + 1;
  _Var4 = RectT_ImagingEngine_IntegerTypes__GetArea(&local_24);
  puVar1 = &this_00->field_0x38;
  uVar2 = *(uint *)puVar1;
  *(uint *)puVar1 = *(int *)puVar1 + (uint)_Var4;
  *(uint *)((int)&this_00->field_0x38 + 4) =
       *(int *)((int)&this_00->field_0x38 + 4) +
       (uint)CARRY4(uVar2,(uint)_Var4) + (int)((ulonglong)_Var4 >> 0x20);
  switch(*(undefined4 *)(*(int *)&GhidraSub(&(param_1), 0x4, 8) + 0x18)) {
  case 0:
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
      InternalProcessBuffer_PixelARGB8_PixelARGB8(this_00,param_1,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer
                (this_00,param_1,&local_24);
    }
    break;
  case 1:
    local_28 = (ImageBuffer *)0x0;
    local_8 = 1;
    ImageBuffer__ConvertTo(param_1,3,(RectT_ImagingEngine_IntegerTypes *)0x0,1,&local_28);
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
LAB_1003f9ff:
      InternalProcessBuffer
                (this_00,local_28,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer
                (this_00,local_28,&local_24);
      Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                ((PtrRef_ImagingEngine_ContrastEffect *)&local_28);
      break;
    }
    goto LAB_1003fa0d;
  case 2:
    local_28 = (ImageBuffer *)0x0;
    local_8 = 0;
    ImageBuffer__ConvertTo(param_1,3,(RectT_ImagingEngine_IntegerTypes *)0x0,1,&local_28);
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) goto LAB_1003f9ff;
    if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer
                (this_00,local_28,&local_24);
      Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                ((PtrRef_ImagingEngine_ContrastEffect *)&local_28);
      break;
    }
LAB_1003fa0d:
    Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
              ((PtrRef_ImagingEngine_ContrastEffect *)&local_28);
    break;
  case 3:
    if (*(undefined1 **)&this_00->field_0x30 == (undefined1 *)0x0) {
      InternalProcessBuffer
                (this_00,param_1,&local_24);
    }
    else if (*(undefined1 **)&this_00->field_0x30 == &DAT_00000002) {
      InternalProcessBuffer
                (this_00,param_1,&local_24);
    }
  }
switchD_1003f97e_default:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return;
}

