// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GrabHandle
#include "../compat.h"

// ==========================================================================
// GrabHandle__GrabHandle
// Address: 100e3e50   Size: 143 bytes
// Mangled: ??0GrabHandle@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_GrabHandle_GrabHandle(void) */

GrabHandle * __thiscall ImagingEngine_GrabHandle_GrabHandle(GrabHandle *self)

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
  self->vftable = (GrabHandle_vtbl *)&_vftable_;
  *(undefined4 *)&self->field_0x60 = 6;
  *(undefined4 *)&self->field_0x30 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x38 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x40 = 0x3e888889;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0x3e888889;
  *(undefined4 *)&self->field_0x48 = 0x3e888889;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0x3f800000;
  return self;
}

// ==========================================================================
// ImagingEngine__GrabHandle__GhidraQ_scalar_deleting_destructor
// Address: 100e3ef0   Size: 40 bytes
// Mangled: ??_GGrabHandle@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__GrabHandle__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__GrabHandle___scalar_deleting_destructor_(GrabHandle *self,uint param_1)

{
  self->vftable = (GrabHandle_vtbl *)&UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x70,0x10);
  }
  return self;
}

// ==========================================================================
// Draw
// Address: 100e3f20   Size: 363 bytes
// Mangled: ?Draw@GrabHandle@ImagingEngine@@UAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GrabHandle_Draw(class ImageBuffer
   *,enum PreferredBufferLocation) */

void __thiscall
ImagingEngine_GrabHandle_Draw
          (GrabHandle *self,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  CNodeVariable *pCVar1;
  LONG LVar2;
  char cVar3;
  long *plVar4;
  PixelABGR32F *pPVar5;
  DrawUIElement *this_00;
  int iVar6;
  RectT_ImagingEngine_IntegerTypes *pRVar7;
  tagRECT *ptVar8;
  undefined1 auStack_58 [12];
  ImageBuffer *local_4c;
  GrabHandle *local_48;
  long lStack_44;
  RectT_ImagingEngine_IntegerTypes RStack_40;
  tagRECT tStack_30;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_4c = param_1;
  pCVar1 = self->vftable->IsVisible;
  local_48 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  cVar3 = ((code)pCVar1)();
  if (cVar3 != '\0') {
    pCVar1 = self->vftable->GetBoundingRect;
    pRVar7 = &RStack_40;
    D3DXShader_CNodeVariable_Print(pCVar1);
    plVar4 = (long *)((code)pCVar1)(pRVar7);
    tStack_30.left = *plVar4;
    tStack_30.top = plVar4[1];
    tStack_30.right = plVar4[2];
    tStack_30.bottom = plVar4[3];
    iVar6 = *(int *)&GhidraSub(&(local_4c), 0x4, 8);
    GhidraSub(&(RStack_40.pad_0x0), 0, 4) = *(int *)(iVar6 + 8);
    GhidraSub(&(RStack_40.pad_0x0), 4, 4) = *(int *)(iVar6 + 0xc);
    GhidraSub(&(RStack_40.field_0x8), 0, 4) = *(int *)(iVar6 + 0x10);
    GhidraSub(&(RStack_40.field_0x8), 4, 4) = *(int *)(iVar6 + 0x14);
    RectT_ImagingEngine_IntegerTypes__Intersect(&RStack_40,&tStack_30);
    if (((int)GhidraSub(&(RStack_40.pad_0x0), 0, 4) < (int)RStack_40.field_0x8) &&
       ((int)GhidraSub(&(RStack_40.pad_0x0), 4, 4) < GhidraSub(&(RStack_40.field_0x8), 4, 4))) {
      ptVar8 = &tStack_30;
      pCVar1 = self->vftable->GetBoundingRect;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(ptVar8);
      pCVar1 = self->vftable->GetFillColor;
      plVar4 = &lStack_44;
      D3DXShader_CNodeVariable_Print(pCVar1);
      pPVar5 = (PixelABGR32F *)((code)pCVar1)(plVar4);
      DrawUIElement__DrawRect
                (this_00,local_4c,param_2,(RectT_ImagingEngine_IntegerTypes *)&tStack_30,pPVar5);
      LVar2 = tStack_30.left;
      GhidraSub(&(RStack_40.pad_0x0), 0, 4) = tStack_30.left;
      GhidraSub(&(RStack_40.pad_0x0), 4, 4) = tStack_30.top;
      GhidraSub(&(RStack_40.field_0x8), 0, 4) = tStack_30.right;
      GhidraSub(&(RStack_40.field_0x8), 4, 4) = tStack_30.bottom;
      lStack_44 = tStack_30.bottom + -1;
      iVar6 = tStack_30.right + -1;
      DrawUIElement__DrawLine
                ((DrawUIElement *)local_48,local_4c,param_2,tStack_30.left,tStack_30.top,iVar6,
                 tStack_30.top);
      DrawUIElement__DrawLine
                ((DrawUIElement *)local_48,local_4c,param_2,iVar6,GhidraSub(&(RStack_40.pad_0x0), 4, 4),iVar6,
                 lStack_44);
      DrawUIElement__DrawLine
                ((DrawUIElement *)local_48,local_4c,param_2,LVar2,lStack_44,iVar6,lStack_44);
      DrawUIElement__DrawLine
                ((DrawUIElement *)local_48,local_4c,param_2,LVar2,GhidraSub(&(RStack_40.pad_0x0), 4, 4),LVar2,
                 lStack_44);
    }
  }
  __security_check_cookie(local_14 ^ (uint)auStack_58);
  return;
}

// ==========================================================================
// SetAnchor
// Address: 100e40a0   Size: 156 bytes
// Mangled: ?SetAnchor@GrabHandle@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GrabHandle_SetAnchor(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void ImagingEngine_GrabHandle_SetAnchor(GrabHandle *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  undefined4 uVar1;
  CNodeVariable *this_00;
  RectT_ImagingEngine_IntegerTypes *pRVar2;
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [2];
  tagPOINT local_2c;
  tagPOINT local_24;
  RectT_ImagingEngine_IntegerTypes local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_30;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&self->field_0x18 = uVar1;
  local_24.x = *(LONG *)param_1;
  local_24.y = *(LONG *)(param_1 + 4);
  local_2c.x = -(*(int *)&self->field_0x60 / 2);
  local_2c.y = local_2c.x;
  PointT_ImagingEngine_IntegerTypes__operator_iadd
            ((PointT_ImagingEngine_IntegerTypes *)&local_24,&local_2c);
  local_2c.x = *(LONG *)&self->field_0x60;
  local_2c.y = local_2c.x;
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            (&local_1c,&local_24,(tagSIZE *)&local_2c);
  pRVar2 = &local_1c;
  this_00 = self->vftable->SetBoundingRect;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(pRVar2);
  __security_check_cookie(GhidraSub(&(local_1c.field_0x8), 4, 4) ^ (uint)(auStack_30 + -4));
  return;
}

// ==========================================================================
// Copy
// Address: 100e4150   Size: 52 bytes
// Mangled: ?Copy@GrabHandle@ImagingEngine@@UAEXPBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GrabHandle_Copy(struct IUIElement
   const *) */

void __thiscall ImagingEngine_GrabHandle_Copy(GrabHandle *self,IUIElement *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *(IUIElement *)((int)&self->field_0x18 + 4) = param_1[0x1c];
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  uVar3 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&self->field_0x30 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)&self->field_0x30 + 4) = uVar1;
  *(undefined4 *)&self->field_0x38 = uVar2;
  *(undefined4 *)((int)&self->field_0x38 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x44);
  uVar2 = *(undefined4 *)(param_1 + 0x48);
  uVar3 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)&self->field_0x40 = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)&self->field_0x40 + 4) = uVar1;
  *(undefined4 *)&self->field_0x48 = uVar2;
  *(undefined4 *)((int)&self->field_0x48 + 4) = uVar3;
  *(undefined4 *)&self->field_0x50 = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)&self->field_0x60 = *(undefined4 *)(param_1 + 0x60);
  return;
}

