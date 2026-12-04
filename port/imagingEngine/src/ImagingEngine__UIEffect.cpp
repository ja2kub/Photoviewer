// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIEffect
#include "../compat.h"

// ==========================================================================
// UIEffect__UIEffect
// Address: 100fdd20   Size: 241 bytes
// Mangled: ??0UIEffect@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine_UIEffect_UIEffect(void) */

UIEffect * __thiscall ImagingEngine_UIEffect_UIEffect(UIEffect *self)

{
  HCURSOR pHVar1;
  int extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c5a2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)(self->pad_0x0 + 4) = &Effect___vftable_;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined ***)&self->field_0x10 = &UIElementCollection___vftable_;
  local_8 = 1;
  *(undefined1 *)((int)&self->field_0x20 + 4) = 0;
  Matrix_SetIdentity((Matrix *)&self->field_0x28);
  *(undefined4 *)(extraout_ECX + 0x44) = 0;
  *(undefined4 *)(extraout_ECX + 0x40) = 0;
  *(undefined4 *)(extraout_ECX + 0x48) = 0;
  *(undefined4 *)(extraout_ECX + 0x4c) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined1 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  pHVar1 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
  *(HCURSOR *)((int)&self->field_0x78 + 4) = pHVar1;
  if (pHVar1 == (HCURSOR)0x0) {
    Base__ThrowLastError();
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffect__GhidraQ_scalar_deleting_destructor
// Address: 100fde20   Size: 70 bytes
// Mangled: ??_GUIEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__UIEffect__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall ImagingEngine__UIEffect___scalar_deleting_destructor_(UIEffect *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)&self->field_0x10 = &UIElementCollection___vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x8c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__UIEffect__dtor_UIEffect
// Address: 100fde70   Size: 42 bytes
// Mangled: ??1UIEffect@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__UIEffect__dtor_UIEffect(void) */

void __thiscall ImagingEngine__UIEffect__dtor_UIEffect(UIEffect *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)&self->field_0x10 = &UIElementCollection___vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &Effect___vftable_;
  return;
}

// ==========================================================================
// UIEffect__CopyParameters
// Address: 100fdea0   Size: 145 bytes
// Mangled: ?CopyParameters@UIEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIEffect_CopyParameters(struct
   IEffectNative const *) */

void __thiscall ImagingEngine_UIEffect_CopyParameters(UIEffect *self,IEffectNative *param_1)

{
  uint uVar1;
  CNodeVariable *this_00;
  code *pcVar2;
  IEffectNative *pIVar3;
  uint uVar4;
  undefined4 uVar5;
  
  pIVar3 = param_1 + 0x84;
  if (param_1 == (IEffectNative *)0x0) {
    pIVar3 = (IEffectNative *)&DAT_00000088;
  }
  uVar4 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = *(undefined4 *)pIVar3;
  uVar1 = *(uint *)((int)&self->field_0x10 + 4);
  if (uVar1 != 0) {
    do {
      if (*(uint *)((int)&self->field_0x10 + 4) <= uVar4) {
LAB_100fdf25:
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pIVar3 = param_1 + 0x10;
      if (param_1 == (IEffectNative *)0x0) {
        pIVar3 = (IEffectNative *)&DAT_00000014;
      }
      if (*(uint *)(pIVar3 + 4) <= uVar4) goto LAB_100fdf25;
      uVar5 = *(undefined4 *)(*(int *)pIVar3 + uVar4 * 4);
      this_00 = *(CNodeVariable **)(**(int **)(*(int *)&self->field_0x10 + uVar4 * 4) + 0x10);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar5);
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
  Effect__EffectChanged((Effect *)self);
  return;
}

// ==========================================================================
// UIEffect__SetMouseCursor
// Address: 100fdf40   Size: 147 bytes
// Mangled: ?SetMouseCursor@UIEffect@ImagingEngine@@QAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_UIEffect_SetMouseCursor(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &) */

void ImagingEngine_UIEffect_SetMouseCursor(UIEffect *self,PointT_ImagingEngine_IntegerTypes *param_1)

{
  CNodeVariable *this_00;
  UIEffect *pUVar1;
  bool bVar2;
  LPCWSTR lpCursorName;
  HCURSOR hCursor;
  HCURSOR extraout_EAX;
  UIEffect *local_8;
  
  *(undefined4 *)&self->field_0x78 = 0;
  local_8 = self;
  bVar2 = UIElementCollection__HitTest
                    ((UIElementCollection *)&self->field_0x10,*(undefined4 *)param_1,
                     *(undefined4 *)(param_1 + 4),&local_8);
  pUVar1 = local_8;
  if (bVar2) {
    if (*(UIEffect **)&self->field_0x18 <= local_8) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    this_00 = *(CNodeVariable **)
               (**(int **)(*(int *)((int)&self->field_0x10 + 4) + (int)pUVar1 * 4) + 0x24);
    D3DXShader_CNodeVariable_Print(this_00);
    lpCursorName = (LPCWSTR)((code)this_00)();
    if (lpCursorName != (LPCWSTR)0x0) {
      hCursor = LoadCursorW((HINSTANCE)0x0,lpCursorName);
      if (hCursor == (HCURSOR)0x0) {
        Base__ThrowLastError();
        hCursor = extraout_EAX;
      }
      *(HCURSOR *)&self->field_0x78 = hCursor;
      SetCursor(hCursor);
      return;
    }
  }
  else {
    SetCursor(*(HCURSOR *)((int)&self->field_0x78 + 4));
  }
  return;
}

// ==========================================================================
// UIEffect__GetUIEffectCoordRect
// Address: 100fdfe0   Size: 285 bytes
// Mangled: ?GetUIEffectCoordRect@UIEffect@ImagingEngine@@IBE?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@ABU?$UIRectT@UFloatTypes@ImagingEngine@@@2@W4DecrementOption@2@@Z
// ==========================================================================
/* protected: struct ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_UIEffect_GetUIEffectCoordRect(struct ImagingEngine__UIRectT<struct
   ImagingEngine__FloatTypes> const &,enum DecrementOption)const  */

void __thiscall
ImagingEngine_UIEffect_GetUIEffectCoordRect
          (UIEffect *self,UIRectT_ImagingEngine_FloatTypes *param_1,DecrementOption param_2)

{
  RectT_ImagingEngine_IntegerTypes *pRVar1;
  Quadrilateral *this_00;
  int iVar2;
  RectT_ImagingEngine_IntegerTypes local_5c;
  UIRectT_ImagingEngine_FloatTypes *local_4c;
  UIEffect *local_48;
  Quadrilateral local_44;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c07e0;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_4c = param_1;
  local_48 = self;
  if (*(char *)((int)&self->field_0x20 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafafe);
  }
  GhidraSub(&(local_5c.pad_0x0), 0, 4) = *(undefined4 *)param_2;
  GhidraSub(&(local_5c.pad_0x0), 4, 4) = *(undefined4 *)(param_2 + 4);
  GhidraSub(&(local_5c.field_0x8), 0, 4) = *(undefined4 *)(param_2 + 8);
  GhidraSub(&(local_5c.field_0x8), 4, 4) = *(undefined4 *)(param_2 + 0xc);
  local_14 = 0;
  this_00 = &local_44;
  iVar2 = 4;
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
              ((RectT_ImagingEngine_IntegerTypes *)this_00);
    this_00 = (Quadrilateral *)&this_00->field_0x8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  GhidraSub(&(local_44.field_0x8), 0, 4) = (undefined4)local_5c.field_0x8;
  GhidraSub(&(local_44.field_0x10), 0, 4) = (undefined4)local_5c.field_0x8;
  GhidraSub(&(local_44.pad_0x0), 0, 4) = GhidraSub(&(local_5c.pad_0x0), 0, 4);
  GhidraSub(&(local_44.pad_0x0), 4, 4) = GhidraSub(&(local_5c.pad_0x0), 4, 4);
  GhidraSub(&(local_44.field_0x8), 4, 4) = GhidraSub(&(local_5c.pad_0x0), 4, 4);
  GhidraSub(&(local_44.field_0x10), 4, 4) = GhidraSub(&(local_5c.field_0x8), 4, 4);
  GhidraSub(&(local_44.field_0x18), 0, 4) = GhidraSub(&(local_5c.pad_0x0), 0, 4);
  GhidraSub(&(local_44.field_0x18), 4, 4) = GhidraSub(&(local_5c.field_0x8), 4, 4);
  local_14 = 0xffffffff;
  Quadrilateral__TransformVertexes(&local_44,(Transform *)&GhidraSub(&(local_48), 0x28, 8));
  pRVar1 = Quadrilateral__GetRoundedBoundingRect(&local_44,&local_5c);
  *(undefined4 *)local_4c = *(undefined4 *)pRVar1->pad_0x0;
  *(undefined4 *)(local_4c + 4) = *(undefined4 *)(pRVar1->pad_0x0 + 4);
  *(undefined4 *)(local_4c + 8) = *(undefined4 *)&pRVar1->field_0x8;
  *(undefined4 *)(local_4c + 0xc) = *(undefined4 *)((int)&pRVar1->field_0x8 + 4);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect__OnSetCursor
// Address: 100fe110   Size: 88 bytes
// Mangled: ?OnSetCursor@UIEffect@ImagingEngine@@MAEJIJPA_N@Z
// ==========================================================================
/* protected: virtual long __thiscall ImagingEngine_UIEffect_OnSetCursor(unsigned int,long,bool *)
    */

long ImagingEngine_UIEffect_OnSetCursor(UIEffect *self,uint param_1,long param_2,bool *param_3)

{
  uint uVar1;
  
  if (*(uint *)&self->field_0x80 != param_1) {
    *(uint *)&self->field_0x80 = param_1;
    uVar1 = GetWindowLongW((HWND)param_1,-0x14);
    *(byte *)((int)&self->field_0x80 + 4) = (byte)(uVar1 >> 0x16) & 1;
  }
  *param_3 = false;
  if (*(HCURSOR *)&self->field_0x78 == (HCURSOR)0x0) {
    return 0;
  }
  SetCursor(*(HCURSOR *)&self->field_0x78);
  *param_3 = true;
  return 1;
}

// ==========================================================================
// ImagingEngine__UIEffect__OnActivate
// Address: 100fe170   Size: 77 bytes
// Mangled: ?OnActivate@UIEffect@ImagingEngine@@MAEJIJABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* protected: virtual long __thiscall ImagingEngine_UIEffect_OnActivate(unsigned int,long,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine_UIEffect_OnActivate
          (UIEffect *self,uint param_1,long param_2,PointT_ImagingEngine_IntegerTypes *param_3,
          bool *param_4)

{
  BOOL BVar1;
  tagPOINT local_10;
  
  *param_4 = false;
  if ((param_1 & 3) != 0) {
    BVar1 = GetCursorPos(&local_10);
    if (BVar1 != 0) {
      PointT_ImagingEngine_IntegerTypes__operator_iadd
                ((PointT_ImagingEngine_IntegerTypes *)&local_10,(tagPOINT *)param_3);
      SetMouseCursor(self,(PointT_ImagingEngine_IntegerTypes *)&local_10);
    }
  }
  return 1;
}

// ==========================================================================
// GetBounds
// Address: 100fe1d0   Size: 270 bytes
// Mangled: ?GetBounds@UIEffect@ImagingEngine@@UBEXPBVBufferSource@2@W4BoundsType@API@@PAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_UIEffect_GetBounds(class
   BufferSource const *,enum BoundsType,struct Quadrilateral
   *)const  */

void __thiscall
ImagingEngine_UIEffect_GetBounds
          (UIEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  RectT_ImagingEngine_IntegerTypes *this_00;
  int iVar1;
  RectT_ImagingEngine_IntegerTypes local_5c;
  Quadrilateral *local_4c;
  RectT_ImagingEngine_IntegerTypes *local_48;
  float local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c07e0;
  local_1c = ExceptionList;
  local_24 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_4c = param_3;
  local_48 = UIElementCollection__GetBoundingRect
                       ((UIElementCollection *)((int)&self->field_0x8 + 4),&local_5c);
  local_14 = 0;
  this_00 = (RectT_ImagingEngine_IntegerTypes *)&local_44;
  iVar1 = 4;
  do {
    RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00);
    this_00 = (RectT_ImagingEngine_IntegerTypes *)&this_00->field_0x8;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_44 = (float)*(int *)GhidraSub(&(local_48), 0x0, 8);
  fStack_40 = (float)*(int *)(GhidraSub(&(local_48), 0x0, 8) + 4);
  fStack_3c = (float)*(int *)&GhidraSub(&(local_48), 0x8, 8);
  fStack_38 = (float)*(int *)(GhidraSub(&(local_48), 0x0, 8) + 4);
  local_34 = (float)*(int *)&GhidraSub(&(local_48), 0x8, 8);
  fStack_30 = (float)*(int *)((int)&GhidraSub(&(local_48), 0x8, 8) + 4);
  fStack_2c = (float)*(int *)GhidraSub(&(local_48), 0x0, 8);
  fStack_28 = (float)*(int *)((int)&GhidraSub(&(local_48), 0x8, 8) + 4);
  *(float *)GhidraSub(&(local_4c), 0x0, 8) = local_44;
  *(float *)(GhidraSub(&(local_4c), 0x0, 8) + 4) = fStack_40;
  *(float *)&GhidraSub(&(local_4c), 0x8, 8) = fStack_3c;
  *(float *)((int)&GhidraSub(&(local_4c), 0x8, 8) + 4) = fStack_38;
  *(float *)&GhidraSub(&(local_4c), 0x10, 8) = local_34;
  *(float *)((int)&GhidraSub(&(local_4c), 0x10, 8) + 4) = fStack_30;
  *(float *)&GhidraSub(&(local_4c), 0x18, 8) = fStack_2c;
  *(float *)((int)&GhidraSub(&(local_4c), 0x18, 8) + 4) = fStack_28;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// UIEffect__DoCommonRender
// Address: 100fe2f0   Size: 650 bytes
// Mangled: ?DoCommonRender@UIEffect@ImagingEngine@@QAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@67@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_UIEffect_DoCommonRender(class BufferSource
   const *,struct ViewContext const &,enum PixelFormat,enum
   PreferredBufferLocation,struct SourceContext *,class
   ImageBuffer * *) */

void __thiscall
ImagingEngine_UIEffect_DoCommonRender
          (UIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CNodeVariable *pCVar1;
  undefined1 *puVar2;
  ImageBuffer **unaff_EDI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ImageBuffer *pIVar9;
  PreferredBufferLocation PVar10;
  ImageBuffer *this_00;
  tagRECT local_64;
  RectT_ImagingEngine_IntegerTypes local_54;
  undefined1 local_44 [8];
  float fStack_3c;
  float fStack_38;
  uint local_34;
  int *local_30;
  ImageBuffer *local_2c;
  UIEffect *local_28;
  undefined1 local_24 [8];
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  GhidraSub(&(local_24), 4, 4) = local_24 + 0x20;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c5a65;
  local_1c = ExceptionList;
  puVar2 = (undefined1 *)(___security_cookie ^ (uint)(local_24 + 0x14));
  ExceptionList = &local_1c;
  local_28 = self;
  UIElementCollection__GetBoundingRect((UIElementCollection *)&self->field_0x10,&local_54);
  fVar4 = *(float *)(param_2 + 8);
  fVar6 = *(float *)(param_2 + 0x10);
  fVar3 = fVar4;
  if (*(float *)param_2 <= fVar4) {
    fVar3 = *(float *)param_2;
  }
  fVar8 = *(float *)(param_2 + 0xc);
  fVar7 = *(float *)(param_2 + 0x14);
  if (fVar4 <= *(float *)param_2) {
    fVar4 = *(float *)param_2;
  }
  fVar5 = fVar6;
  if (fVar3 <= fVar6) {
    fVar5 = fVar3;
  }
  if (fVar6 <= fVar4) {
    fVar6 = fVar4;
  }
  GhidraSub(&(local_44), 0, 4) = *(float *)(param_2 + 0x18);
  if (fVar5 <= *(float *)(param_2 + 0x18)) {
    GhidraSub(&(local_44), 0, 4) = fVar5;
  }
  fStack_3c = *(float *)(param_2 + 0x18);
  if (*(float *)(param_2 + 0x18) <= fVar6) {
    fStack_3c = fVar6;
  }
  fVar4 = fVar8;
  if (*(float *)(param_2 + 4) <= fVar8) {
    fVar4 = *(float *)(param_2 + 4);
  }
  if (fVar8 <= *(float *)(param_2 + 4)) {
    fVar8 = *(float *)(param_2 + 4);
  }
  fVar6 = fVar7;
  if (fVar4 <= fVar7) {
    fVar6 = fVar4;
  }
  if (fVar7 <= fVar8) {
    fVar7 = fVar8;
  }
  GhidraSub(&(local_44), 4, 4) = *(float *)(param_2 + 0x1c);
  if (fVar6 <= *(float *)(param_2 + 0x1c)) {
    GhidraSub(&(local_44), 4, 4) = fVar6;
  }
  fStack_38 = *(float *)(param_2 + 0x1c);
  if (*(float *)(param_2 + 0x1c) <= fVar7) {
    fStack_38 = fVar7;
  }
  local_2c = (ImageBuffer *)GhidraSub(&(local_44), 4, 4);
  GhidraSub(&(local_24), 0, 4) = GhidraSub(&(local_44), 0, 4);
  if (((((float)GhidraSub(&(local_44), 0, 4) < -2.1474836e+09) || (2.1474836e+09 < fStack_3c)) ||
      ((float)GhidraSub(&(local_44), 4, 4) < -2.1474836e+09)) || (2.1474836e+09 < fStack_38)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            ((RectT_ImagingEngine_IntegerTypes *)&local_64,(RectF *)local_44);
  GhidraSub(&(local_44), 0, 4) = GhidraSub(&(local_54.pad_0x0), 0, 4);
  GhidraSub(&(local_44), 4, 4) = GhidraSub(&(local_54.pad_0x0), 4, 4);
  fStack_3c = (float)(int)local_54.field_0x8;
  fStack_38 = (float)GhidraSub(&(local_54.field_0x8), 4, 4);
  RectT_ImagingEngine_IntegerTypes__Intersect
            ((RectT_ImagingEngine_IntegerTypes *)local_44,&local_64);
  if (((int)GhidraSub(&(local_44), 0, 4) < (int)fStack_3c) && ((int)GhidraSub(&(local_44), 4, 4) < (int)fStack_38)) {
    local_2c = (ImageBuffer *)0x0;
    param_5->pad_0x0[0] = 1;
    GhidraSub(&(local_24), 0, 4) = (ImageBuffer *)0x0;
    local_14 = 1;
    ImageBuffer__Create(param_3,(RectT_ImagingEngine_IntegerTypes *)local_24,(PixelFormat)(intptr_t)puVar2,
                        unaff_EDI);
    this_00 = (ImageBuffer *)GhidraSub(&(local_24), 0, 4);
    local_2c = (ImageBuffer *)GhidraSub(&(local_24), 0, 4);
    if ((ImageBuffer *)GhidraSub(&(local_24), 0, 4) != (ImageBuffer *)0x0) {
      pCVar1 = (*(ImageBuffer_vtbl **)GhidraSub(&(local_24), 0, 4))->__o__purecall_0x4;
      pIVar9 = (ImageBuffer *)GhidraSub(&(local_24), 0, 4);
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar9);
    }
    local_14 = local_14 & 0xffffff00;
    if (this_00 != (ImageBuffer *)0x0) {
      pCVar1 = (*&this_00->vftable)->__o__purecall_0x8;
      pIVar9 = this_00;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar9);
    }
    if (param_4 == 0) {
      GhidraSub(&(local_24), 0, 4) = param_4;
      ImageBuffer__Clear(this_00,(RectT_ImagingEngine_IntegerTypes *)0x0,0,(PixelARGB8 *)local_24)
      ;
    }
    GhidraSub(&(local_24), 0, 4) = 0;
    local_34 = *(uint *)&GhidraSub(&(local_28), 0x18, 8);
    if (local_34 != 0) {
      do {
        if (*(uint *)&GhidraSub(&(local_28), 0x18, 8) <= (uint)GhidraSub(&(local_24), 0, 4)) {
          ATL__BaseAtlThrow(-0x7ff8ffa9);
          goto LAB_100fe529;
        }
        local_30 = *(int **)(*(int *)((int)&GhidraSub(&(local_28), 0x10, 8) + 4) + GhidraSub(&(local_24), 0, 4) * 4);
        pCVar1 = *(CNodeVariable **)(*local_30 + 0xc);
        pIVar9 = this_00;
        PVar10 = param_4;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar9,PVar10);
        GhidraSub(&(local_24), 0, 4) = GhidraSub(&(local_24), 0, 4) + 1;
      } while ((uint)GhidraSub(&(local_24), 0, 4) < local_34);
    }
    if ((*(int *)(*(int *)((int)this_00 + 4) + 0x1c) == 0) &&
       (*(int *)(*(int *)((int)this_00 + 4) + 0x20) == 0)) {
      *param_6 = (ImageBuffer *)0x0;
    }
    else {
LAB_100fe529:
      *param_6 = this_00;
      pCVar1 = (*&this_00->vftable)->__o__purecall_0x4;
      pIVar9 = this_00;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pIVar9);
    }
    pCVar1 = (*&this_00->vftable)->__o__purecall_0x8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(this_00);
  }
  else {
    *param_6 = (ImageBuffer *)0x0;
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine__UIEffect__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100fe940   Size: 8 bytes
// Mangled: ??_EUIEffect@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__UIEffect__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__UIEffect___vector_deleting_destructor__adjustor_4__(UIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((UIEffect *)((int)&self[-1].field_0x88 + 4),param_1);
  return pvVar1;
}

