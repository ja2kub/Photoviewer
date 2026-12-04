// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: GhostArea
#include "../compat.h"

// ==========================================================================
// GhostArea__GhostArea
// Address: 100e43b0   Size: 192 bytes
// Mangled: ??0GhostArea@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_GhostArea_GhostArea(void) */

GhostArea * __thiscall ImagingEngine_GhostArea_GhostArea(GhostArea *self)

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
  self->vftable = (GhostArea_vtbl *)&_vftable_;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0x3eaaaaab;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0x3eaaaaab;
  *(undefined4 *)&self->field_0x38 = 0x3eaaaaab;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0x3e99999a;
  *(undefined4 *)&self->field_0x40 = 0x3eaaaaab;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0x3eaaaaab;
  *(undefined4 *)&self->field_0x48 = 0x3eaaaaab;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__GhostArea__GhidraQ_vector_deleting_destructor
// Address: 100e4480   Size: 43 bytes
// Mangled: ??_EGhostArea@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__GhostArea__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
ImagingEngine__GhostArea___vector_deleting_destructor_(GhostArea *self,uint param_1)

{
  self->vftable = (GhostArea_vtbl *)&UIElement___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x80,0x10);
  }
  return self;
}

// ==========================================================================
// Draw
// Address: 100e44c0   Size: 386 bytes
// Mangled: ?Draw@GhostArea@ImagingEngine@@UAEXPAVImageBuffer@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GhostArea_Draw(class ImageBuffer
   *,enum PreferredBufferLocation) */

void ImagingEngine_GhostArea_Draw(GhostArea *self,ImageBuffer *param_1,PreferredBufferLocation param_2)

{
  undefined8 *puVar1;
  CNodeVariable *pCVar2;
  char cVar3;
  PixelABGR32F *pPVar4;
  DrawUIElement *this_00;
  RectT_ImagingEngine_IntegerTypes *pRVar5;
  int *piVar6;
  int iVar7;
  GhostArea *pGVar8;
  undefined1 auStack_88 [12];
  GhostArea *local_7c;
  int iStack_78;
  ImageBuffer *local_74;
  RectT_ImagingEngine_IntegerTypes RStack_70;
  RectT_ImagingEngine_IntegerTypes RStack_58;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_88;
  local_74 = param_1;
  pCVar2 = self->vftable->IsVisible;
  local_7c = self;
  D3DXShader_CNodeVariable_Print(pCVar2);
  cVar3 = ((code)pCVar2)();
  if (cVar3 != '\0') {
    pRVar5 = &RStack_58;
    iVar7 = 4;
    do {
      RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(pRVar5);
      pGVar8 = local_7c;
      pRVar5 = pRVar5 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    GhidraSub(&(RStack_70.pad_0x0), 0, 4) = *(undefined4 *)&local_7c->field_0x60;
    puVar1 = &local_7c->field_0x70;
    GhidraSub(&(RStack_70.pad_0x0), 4, 4) = *(int *)((int)&local_7c->field_0x60 + 4);
    GhidraSub(&(RStack_70.field_0x8), 0, 4) = *(int *)&local_7c->field_0x68;
    GhidraSub(&(RStack_70.field_0x8), 4, 4) = *(int *)((int)&local_7c->field_0x68 + 4);
    RectT_ImagingEngine_IntegerTypes__Intersect(&RStack_70,(tagRECT *)puVar1);
    if (((int)GhidraSub(&(RStack_70.pad_0x0), 0, 4) < (int)RStack_70.field_0x8) &&
       ((int)GhidraSub(&(RStack_70.pad_0x0), 4, 4) < GhidraSub(&(RStack_70.field_0x8), 4, 4))) {
      GhidraSub(&(RStack_58.pad_0x0), 0, 4) = *(undefined4 *)puVar1;
      GhidraSub(&(RStack_58.field_0x8), 0, 4) = *(undefined4 *)&pGVar8->field_0x78;
      GhidraSub(&(RStack_58.pad_0x0), 4, 4) = *(undefined4 *)((int)&pGVar8->field_0x70 + 4);
      GhidraSub(&(RStack_58.field_0x8), 4, 4) = GhidraSub(&(RStack_70.pad_0x0), 4, 4);
      uStack_48 = GhidraSub(&(RStack_58.pad_0x0), 0, 4);
      iStack_44 = GhidraSub(&(RStack_70.field_0x8), 4, 4);
      uStack_38 = GhidraSub(&(RStack_58.pad_0x0), 0, 4);
      uStack_3c = *(undefined4 *)((int)&pGVar8->field_0x78 + 4);
      iStack_30 = GhidraSub(&(RStack_70.pad_0x0), 0, 4);
      uStack_40 = (undefined4)RStack_58.field_0x8;
      iStack_34 = GhidraSub(&(RStack_70.pad_0x0), 4, 4);
      iStack_2c = GhidraSub(&(RStack_70.field_0x8), 4, 4);
      iStack_28 = (int)RStack_70.field_0x8;
      iStack_24 = GhidraSub(&(RStack_70.pad_0x0), 4, 4);
      uStack_20 = (undefined4)RStack_58.field_0x8;
      iStack_1c = GhidraSub(&(RStack_70.field_0x8), 4, 4);
    }
    else {
      GhidraSub(&(RStack_58.pad_0x0), 0, 4) = *(undefined4 *)puVar1;
      GhidraSub(&(RStack_58.pad_0x0), 4, 4) = *(undefined4 *)((int)&pGVar8->field_0x70 + 4);
      GhidraSub(&(RStack_58.field_0x8), 0, 4) = *(undefined4 *)&pGVar8->field_0x78;
      GhidraSub(&(RStack_58.field_0x8), 4, 4) = *(int *)((int)&pGVar8->field_0x78 + 4);
      iStack_28 = 0;
      iStack_24 = 0;
      uStack_20 = 0;
      iStack_1c = 0;
      uStack_38 = 0;
      iStack_34 = 0;
      iStack_30 = 0;
      iStack_2c = 0;
      uStack_48 = 0;
      iStack_44 = 0;
      uStack_40 = 0;
      uStack_3c = 0;
    }
    piVar6 = (int *)((int)&RStack_58.field_0x8 + 4);
    iStack_78 = 4;
    uStack_48 = uStack_38;
    iStack_44 = iStack_1c;
    uStack_40 = uStack_20;
    iStack_34 = iStack_24;
    iStack_2c = iStack_1c;
    do {
      if ((piVar6[-3] < piVar6[-1]) && (piVar6[-2] < *piVar6)) {
        pCVar2 = pGVar8->vftable->GetFillColor;
        pRVar5 = &RStack_70;
        D3DXShader_CNodeVariable_Print(pCVar2);
        pPVar4 = (PixelABGR32F *)((code)pCVar2)(pRVar5);
        DrawUIElement__DrawRect
                  (this_00,local_74,param_2,(RectT_ImagingEngine_IntegerTypes *)(piVar6 + -3),
                   pPVar4);
        pGVar8 = local_7c;
      }
      piVar6 = piVar6 + 4;
      iStack_78 = iStack_78 + -1;
    } while (iStack_78 != 0);
  }
  __security_check_cookie(local_14 ^ (uint)auStack_88);
  return;
}

// ==========================================================================
// SetAnchor
// Address: 100e4650   Size: 103 bytes
// Mangled: ?SetAnchor@GhostArea@ImagingEngine@@UAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GhostArea_SetAnchor(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void ImagingEngine_GhostArea_SetAnchor(GhostArea *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  CNodeVariable *this_00;
  tagSIZE *ptVar1;
  undefined4 uVar2;
  undefined1 local_24 [2];
  undefined1 auStack_22 [6];
  RectT_ImagingEngine_IntegerTypes local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)local_24;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)param_1;
  *(undefined4 *)&self->field_0x18 = uVar2;
  this_00 = self->vftable->SetBoundingRect;
  ptVar1 = (tagSIZE *)
           RectT_ImagingEngine_IntegerTypes__Size
                     ((RectT_ImagingEngine_IntegerTypes *)&self->field_0x70);
  uVar2 = RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                    (&local_1c,(tagPOINT *)param_1,ptVar1);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(uVar2);
  __security_check_cookie(GhidraSub(&(local_1c.field_0x8), 4, 4) ^ (uint)(local_24 + -4));
  return;
}

// ==========================================================================
// Copy
// Address: 100e46c0   Size: 62 bytes
// Mangled: ?Copy@GhostArea@ImagingEngine@@UAEXPBUIUIElement@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_GhostArea_Copy(struct IUIElement
   const *) */

void __thiscall ImagingEngine_GhostArea_Copy(GhostArea *self,IUIElement *param_1)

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
  uVar1 = *(undefined4 *)(param_1 + 100);
  uVar2 = *(undefined4 *)(param_1 + 0x68);
  uVar3 = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)&self->field_0x60 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)&self->field_0x60 + 4) = uVar1;
  *(undefined4 *)&self->field_0x68 = uVar2;
  *(undefined4 *)((int)&self->field_0x68 + 4) = uVar3;
  uVar1 = *(undefined4 *)(param_1 + 0x74);
  uVar2 = *(undefined4 *)(param_1 + 0x78);
  uVar3 = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)&self->field_0x70 = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)&self->field_0x70 + 4) = uVar1;
  *(undefined4 *)&self->field_0x78 = uVar2;
  *(undefined4 *)((int)&self->field_0x78 + 4) = uVar3;
  return;
}

