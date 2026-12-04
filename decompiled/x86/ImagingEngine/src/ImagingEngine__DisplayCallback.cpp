// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::DisplayCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::DisplayCallback::Reset
// Address: 1004b3c0   Size: 12 bytes
// Mangled: ?Reset@DisplayCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::DisplayCallback::Reset(bool) */

bool __thiscall ImagingEngine::DisplayCallback::Reset(DisplayCallback *this,bool param_1)

{
  *(undefined1 *)(*(int *)&this->field_0x20 + 0x10) = 0;
  return true;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::ProcessBuffer
// Address: 1004b3e0   Size: 262 bytes
// Mangled: ?ProcessBuffer@DisplayCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::DisplayCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::DisplayCallback::ProcessBuffer
          (DisplayCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_68 [8];
  DisplayCallback *local_60;
  ImageBuffer *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  tagPOINT local_48;
  RectT<ImagingEngine::IntegerTypes> local_40;
  RectT<ImagingEngine::IntegerTypes> local_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_68;
  local_5c = param_1;
  local_60 = this;
  if (param_1 != (ImageBuffer *)0x0) {
    iVar1 = *(int *)&param_1->field_0x4;
    local_50 = *(undefined4 *)(iVar1 + 8);
    local_4c = *(undefined4 *)(iVar1 + 0xc);
    local_40.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_40.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    local_40.pad_0x0._0_4_ = local_50;
    local_40.pad_0x0._4_4_ = local_4c;
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_40,(tagRECT *)param_2);
    local_58 = 0;
    local_54 = 0;
    piVar2 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&local_58,&local_48);
    iVar1 = piVar2[1];
    RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_40,*piVar2);
    RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_40,iVar1);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_40,(tagRECT *)&local_60->field_0xc);
    local_30.pad_0x0._0_4_ = local_40.pad_0x0._0_4_;
    local_30.pad_0x0._4_4_ = local_40.pad_0x0._4_4_;
    local_30.field_0x8._0_4_ = (undefined4)local_40.field_0x8;
    local_30.field_0x8._4_4_ = local_40.field_0x8._4_4_;
    piVar2 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                              ((PointT<ImagingEngine::IntegerTypes> *)&this->field_0x4,&local_48);
    iVar1 = piVar2[1];
    RectT<ImagingEngine::IntegerTypes>::OffsetRectX(&local_30,*piVar2);
    RectT<ImagingEngine::IntegerTypes>::OffsetRectY(&local_30,iVar1);
    ImagingDevice::Display
              (*(ImagingDevice **)&local_60->field_0x1c,*(DisplayLock **)&local_60->field_0x20,
               local_5c,&local_30,(PointT<ImagingEngine::IntegerTypes> *)&local_40);
  }
  __security_check_cookie(local_14 ^ (uint)auStack_68);
  return;
}

// ==========================================================================
// ImagingEngine::DisplayCallback::`scalar_deleting_destructor'
// Address: 1004b4f0   Size: 83 bytes
// Mangled: ??_GDisplayCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::DisplayCallback::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::DisplayCallback::_scalar_deleting_destructor_(DisplayCallback *this,uint param_1)

{
  undefined4 *puVar1;
  
  this->vftable = (DisplayCallback_vtbl *)&_vftable_;
  puVar1 = *(undefined4 **)&this->field_0x20;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 1) != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    operator_delete(puVar1,0x14);
    *(undefined4 *)&this->field_0x20 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

