// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RectangleHandle
#include "../compat.h"

// ==========================================================================
// RectangleHandle__RectangleHandle
// Address: 100e4190   Size: 136 bytes
// Mangled: ??0RectangleHandle@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_RectangleHandle_RectangleHandle(void) */

RectangleHandle * __thiscall ImagingEngine_RectangleHandle_RectangleHandle(RectangleHandle *self)

{
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined1 *)((int)&self->field_0x18 + 4) = 1;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x50 = 0x3f800000;
  self->vftable = (RectangleHandle_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x30 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x38 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x48 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0x3f000000;
  return self;
}

// ==========================================================================
// ImagingEngine__RectangleHandle__GhidraQ_vector_deleting_destructor
// Address: 100e4220   Size: 40 bytes
// Mangled: ??_ERectangleHandle@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__RectangleHandle__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__RectangleHandle___vector_deleting_destructor_(RectangleHandle *self,uint param_1)

{
  self->vftable = (RectangleHandle_vtbl *)&UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x60,0x10);
  }
  return self;
}

// ==========================================================================
// Draw
// Address: 100e4250   Size: 190 bytes
// Mangled: ?Draw@RectangleHandle@ImagingEngine@@UAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RectangleHandle_Draw(class
   ImageBuffer *,enum PreferredBufferLocation) */

void __thiscall
ImagingEngine_RectangleHandle_Draw
          (RectangleHandle *self,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  CNodeVariable *pCVar1;
  int iVar2;
  char cVar3;
  LONG *pLVar4;
  RectT_ImagingEngine_IntegerTypes *pRVar5;
  tagRECT *ptVar6;
  undefined1 auStack_48 [4];
  ImageBuffer *local_44;
  RectT_ImagingEngine_IntegerTypes RStack_40;
  tagRECT tStack_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_48;
  local_44 = param_1;
  pCVar1 = self->vftable->IsVisible;
  D3DXShader_CNodeVariable_Print(pCVar1);
  cVar3 = ((code)pCVar1)();
  if (cVar3 != '\0') {
    pCVar1 = self->vftable->GetBoundingRect;
    pRVar5 = &RStack_40;
    D3DXShader_CNodeVariable_Print(pCVar1);
    pLVar4 = (LONG *)((code)pCVar1)(pRVar5);
    tStack_30.left = *pLVar4;
    tStack_30.top = pLVar4[1];
    tStack_30.right = pLVar4[2];
    tStack_30.bottom = pLVar4[3];
    iVar2 = *(int *)&GhidraSub(&(local_44), 0x4, 8);
    GhidraSub(&(RStack_40.pad_0x0), 0, 4) = *(int *)(iVar2 + 8);
    GhidraSub(&(RStack_40.pad_0x0), 4, 4) = *(int *)(iVar2 + 0xc);
    GhidraSub(&(RStack_40.field_0x8), 0, 4) = *(int *)(iVar2 + 0x10);
    GhidraSub(&(RStack_40.field_0x8), 4, 4) = *(int *)(iVar2 + 0x14);
    RectT_ImagingEngine_IntegerTypes__Intersect(&RStack_40,&tStack_30);
    if (((int)GhidraSub(&(RStack_40.pad_0x0), 0, 4) < (int)RStack_40.field_0x8) &&
       ((int)GhidraSub(&(RStack_40.pad_0x0), 4, 4) < GhidraSub(&(RStack_40.field_0x8), 4, 4))) {
      pCVar1 = self->vftable->GetBoundingRect;
      ptVar6 = &tStack_30;
      D3DXShader_CNodeVariable_Print(pCVar1);
      pRVar5 = (RectT_ImagingEngine_IntegerTypes *)((code)pCVar1)(ptVar6);
      DrawUIElement__DrawRectOutline((DrawUIElement *)self,local_44,param_2,pRVar5);
    }
  }
  __security_check_cookie(local_14 ^ (uint)auStack_48);
  return;
}

// ==========================================================================
// SetAnchor
// Address: 100e4320   Size: 130 bytes
// Mangled: ?SetAnchor@RectangleHandle@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_RectangleHandle_SetAnchor(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_RectangleHandle_SetAnchor
          (RectangleHandle *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_24 [2];
  tagSIZE atStack_22 [2];
  RectT_ImagingEngine_IntegerTypes RStack_20;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_24;
  puVar3 = RStack_20.pad_0x0 + 4;
  pCVar1 = self->vftable->GetBoundingRect;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(puVar3);
  RectT_ImagingEngine_IntegerTypes__Size(&RStack_20);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&self->field_0x18 = uVar2;
  pCVar1 = self->vftable->SetBoundingRect;
  uVar2 = RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                    (&RStack_20,(tagPOINT *)param_1,(tagSIZE *)(auStack_24 + -4));
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(uVar2);
  __security_check_cookie(GhidraSub(&(RStack_20.field_0x8), 4, 4) ^ (uint)(auStack_24 + -8));
  return;
}

