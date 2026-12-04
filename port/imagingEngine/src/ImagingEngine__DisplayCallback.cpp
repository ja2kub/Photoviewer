// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DisplayCallback
#include "../compat.h"

// ==========================================================================
// Reset
// Address: 1004b3c0   Size: 12 bytes
// Mangled: ?Reset@DisplayCallback@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_DisplayCallback_Reset(bool) */

bool __thiscall ImagingEngine_DisplayCallback_Reset(DisplayCallback *self,bool param_1)

{
  *(undefined1 *)(*(int *)&self->field_0x20 + 0x10) = 0;
  return true;
}

// ==========================================================================
// ProcessBuffer
// Address: 1004b3e0   Size: 262 bytes
// Mangled: ?ProcessBuffer@DisplayCallback@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_DisplayCallback_ProcessBuffer(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct SourceContext const &) */

void __thiscall
ImagingEngine_DisplayCallback_ProcessBuffer
          (DisplayCallback *self,ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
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
  RectT_ImagingEngine_IntegerTypes local_40;
  RectT_ImagingEngine_IntegerTypes local_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_68;
  local_5c = param_1;
  local_60 = self;
  if (param_1 != (ImageBuffer *)0x0) {
    iVar1 = *(int *)&GhidraSub(&(param_1), 0x4, 8);
    local_50 = *(undefined4 *)(iVar1 + 8);
    local_4c = *(undefined4 *)(iVar1 + 0xc);
    GhidraSub(&(local_40.field_0x8), 0, 4) = *(undefined4 *)(iVar1 + 0x10);
    GhidraSub(&(local_40.field_0x8), 4, 4) = *(undefined4 *)(iVar1 + 0x14);
    GhidraSub(&(local_40.pad_0x0), 0, 4) = local_50;
    GhidraSub(&(local_40.pad_0x0), 4, 4) = local_4c;
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_40,(tagRECT *)param_2);
    local_58 = 0;
    local_54 = 0;
    piVar2 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                              ((PointT_ImagingEngine_IntegerTypes *)&local_58,&local_48);
    iVar1 = piVar2[1];
    RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_40,*piVar2);
    RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_40,iVar1);
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_40,(tagRECT *)&local_60->field_0xc);
    GhidraSub(&(local_30.pad_0x0), 0, 4) = GhidraSub(&(local_40.pad_0x0), 0, 4);
    GhidraSub(&(local_30.pad_0x0), 4, 4) = GhidraSub(&(local_40.pad_0x0), 4, 4);
    GhidraSub(&(local_30.field_0x8), 0, 4) = (undefined4)local_40.field_0x8;
    GhidraSub(&(local_30.field_0x8), 4, 4) = GhidraSub(&(local_40.field_0x8), 4, 4);
    piVar2 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                              ((PointT_ImagingEngine_IntegerTypes *)&self->field_0x4,&local_48);
    iVar1 = piVar2[1];
    RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_30,*piVar2);
    RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_30,iVar1);
    ImagingDevice__Display
              (*(ImagingDevice **)&local_60->field_0x1c,*(DisplayLock **)&local_60->field_0x20,
               local_5c,&local_30,(PointT_ImagingEngine_IntegerTypes *)&local_40);
  }
  __security_check_cookie(local_14 ^ (uint)auStack_68);
  return;
}

// ==========================================================================
// ImagingEngine__DisplayCallback__GhidraQ_scalar_deleting_destructor
// Address: 1004b4f0   Size: 83 bytes
// Mangled: ??_GDisplayCallback@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__DisplayCallback__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__DisplayCallback___scalar_deleting_destructor_(DisplayCallback *self,uint param_1)

{
  undefined4 *puVar1;
  
  self->vftable = (DisplayCallback_vtbl *)&_vftable_;
  puVar1 = *(undefined4 **)&self->field_0x20;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(puVar1 + 1) != '\0') {
      LeaveCriticalSection((LPCRITICAL_SECTION)*puVar1);
      *(undefined1 *)(puVar1 + 1) = 0;
    }
    operator_delete(puVar1,0x14);
    *(undefined4 *)&self->field_0x20 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

