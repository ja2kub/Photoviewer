// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CropUIEffect
#include "../compat.h"

// ==========================================================================
// Clone
// Address: 1003d220   Size: 93 bytes
// Mangled: ?Clone@CropUIEffect@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_CropUIEffect_Clone(struct
   IEffectNative * *)const  */

void ImagingEngine_CropUIEffect_Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CropUIEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Create
// Address: 100a4620   Size: 452 bytes
// Mangled: ?Create@CropUIEffect@ImagingEngine@@SGXPAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_CropUIEffect_Create(class
   CropUIEffect * *) */

void ImagingEngine_CropUIEffect_Create(CropUIEffect **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CropUIEffect *self;
  undefined4 *in_ECX;
  CropUIEffect *pCVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c113f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(0xdc,true);
  local_8 = 0;
  if (self == (CropUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  UIEffect__UIEffect((UIEffect *)self);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined1 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((int)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)self->pad_0xb0 = 6;
  *(undefined4 *)(self->pad_0xb0 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0xb8 = 0;
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0x3f800000;
  *(undefined4 *)(self->pad_0x0 + 8) = 0;
  InitializeUI(self);
  *(undefined ***)self[1].pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined4 *)(self[1].pad_0x0 + 4) = 0;
  *(undefined ***)self->pad_0x0 =
       &_vftable_;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)self[1].pad_0x0 =
       &NativeObject_ImagingEngine_CropUIEffect_Base_RefCountBase___vftable_;
  *(undefined4 *)(self[1].pad_0x0 + 8) = 0;
  if (self == (CropUIEffect *)0x0) {
    *in_ECX = 0;
    ExceptionList = local_10;
    return;
  }
  pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  pCVar3 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pCVar3,uVar2);
  *in_ECX = self;
  pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  pCVar3 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pCVar3);
  pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GhidraQ_vector_deleting_destructor
// Address: 100a47f0   Size: 70 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__CropUIEffect__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__CropUIEffect___vector_deleting_destructor_(CropUIEffect *self,uint param_1)

{
  *(undefined ***)(self->pad_0x0 + 4) = &UIEffect__GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)self->pad_0x0 = &UIEffect__GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)&self->field_0x10 = &UIElementCollection___vftable_;
  ATL__CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement__dtor_CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement((CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xd0);
  }
  return self;
}

// ==========================================================================
// InitializeUI
// Address: 100a4840   Size: 696 bytes
// Mangled: ?InitializeUI@CropUIEffect@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_CropUIEffect_InitializeUI(void) */

void __thiscall ImagingEngine_CropUIEffect_InitializeUI(CropUIEffect *self)

{
  CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement
  *this_00;
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  CNodeVariable *pCVar4;
  GrabHandle *this_01;
  void *pvVar5;
  RectangleHandle *this_02;
  GhostArea *this_03;
  CNodeVariable *pCVar6;
  undefined4 uVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c118d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = (CAtlArray_Base_Ptr_ImagingEngine_IUIElement_ATL_CElementTraits_Base_Ptr_ImagingEngine_IUIElement *)((int)&self->field_0x10 + 4);

  SetCount(this_00,10,(int)self);
  pCVar6 = (CNodeVariable *)&DAT_00000002;
  do {
    local_8 = 0;
    this_01 = operator_new(0x70,0x10);
    if (this_01 == (GrabHandle *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)GrabHandle__GrabHandle(this_01);
    }
    if (*(CNodeVariable **)&self->field_0x18 <= pCVar6) goto LAB_100a4915;
    puVar1 = (undefined4 *)(*(int *)this_00->pad_0x0 + (int)pCVar6 * 4);
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != pvVar5) {
      if (pvVar2 != (void *)0x0) {
        operator_delete(pvVar2,4);
      }
      *puVar1 = pvVar5;
    }
    pCVar6 = (CNodeVariable *)((int)&pCVar6->vftable + 1);
  } while (pCVar6 < (CNodeVariable *)0xa);
  local_8 = 1;
  this_02 = operator_new(0x60,0x10);
  if (this_02 == (RectangleHandle *)0x0) {
    pCVar6 = (CNodeVariable *)0x0;
  }
  else {
    pCVar6 = (CNodeVariable *)RectangleHandle__RectangleHandle(this_02);
  }
  if (1 < *(uint *)&self->field_0x18) goto LAB_100a4920;
LAB_100a4915:
  do {
    do {
      do {
        do {
          do {
            do {
              do {
                do {
                  do {
                    do {
                      ATL__BaseAtlThrow(-0x7ff8ffa9);
LAB_100a4920:
                      iVar3 = *(int *)this_00->pad_0x0;
                      pCVar4 = *(CNodeVariable **)(iVar3 + 4);
                      if (pCVar4 != pCVar6) {
                        if (pCVar4 != (CNodeVariable *)0x0) {
                          operator_delete(pCVar4,4);
                        }
                        *(CNodeVariable **)(iVar3 + 4) = pCVar6;
                      }
                      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
                      this_03 = operator_new(0x80,0x10);
                      if (this_03 == (GhostArea *)0x0) {
                        pCVar6 = (CNodeVariable *)0x0;
                      }
                      else {
                        pCVar6 = (CNodeVariable *)GhostArea__GhostArea(this_03);
                      }
                    } while (*(int *)&self->field_0x18 == 0);
                    puVar1 = *(undefined4 **)this_00->pad_0x0;
                    pCVar4 = (CNodeVariable *)*puVar1;
                    if (pCVar4 != pCVar6) {
                      if (pCVar4 != (CNodeVariable *)0x0) {
                        operator_delete(pCVar4,4);
                      }
                      *puVar1 = pCVar6;
                    }
                  } while (*(uint *)&self->field_0x18 < 10);
                  uVar7 = 0x7f82;
                  pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x24) + 0x28);
                  D3DXShader_CNodeVariable_Print(pCVar6);
                  ((code)pCVar6)(uVar7);
                } while (*(uint *)&self->field_0x18 < 8);
                uVar7 = 0x7f83;
                pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x1c) + 0x28);
                D3DXShader_CNodeVariable_Print(pCVar6);
                ((code)pCVar6)(uVar7);
              } while (*(uint *)&self->field_0x18 < 9);
              uVar7 = 0x7f82;
              pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x20) + 0x28);
              D3DXShader_CNodeVariable_Print(pCVar6);
              ((code)pCVar6)(uVar7);
            } while (*(uint *)&self->field_0x18 < 7);
            uVar7 = 0x7f83;
            pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x18) + 0x28);
            D3DXShader_CNodeVariable_Print(pCVar6);
            ((code)pCVar6)(uVar7);
          } while (*(uint *)&self->field_0x18 < 3);
          uVar7 = 0x7f85;
          pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 8) + 0x28);
          D3DXShader_CNodeVariable_Print(pCVar6);
          ((code)pCVar6)(uVar7);
        } while (*(uint *)&self->field_0x18 < 4);
        uVar7 = 0x7f84;
        pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0xc) + 0x28);
        D3DXShader_CNodeVariable_Print(pCVar6);
        ((code)pCVar6)(uVar7);
      } while (*(uint *)&self->field_0x18 < 5);
      uVar7 = 0x7f85;
      pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x10) + 0x28);
      D3DXShader_CNodeVariable_Print(pCVar6);
      ((code)pCVar6)(uVar7);
    } while (*(uint *)&self->field_0x18 < 6);
    uVar7 = 0x7f84;
    pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 0x14) + 0x28);
    D3DXShader_CNodeVariable_Print(pCVar6);
    ((code)pCVar6)(uVar7);
  } while (*(uint *)&self->field_0x18 < 2);
  uVar7 = 0x7f86;
  pCVar6 = *(CNodeVariable **)(**(int **)(*(int *)this_00->pad_0x0 + 4) + 0x28);
  D3DXShader_CNodeVariable_Print(pCVar6);
  ((code)pCVar6)(uVar7);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CopyParameters
// Address: 100a4b00   Size: 111 bytes
// Mangled: ?CopyParameters@CropUIEffect@ImagingEngine@@UAEXPBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_CropUIEffect_CopyParameters(struct
   IEffectNative const *) */

void ImagingEngine_CropUIEffect_CopyParameters(CropUIEffect *self,IEffectNative *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  IEffectNative *pIVar4;
  IEffectNative *pIVar5;
  bool bVar6;
  
  bVar6 = param_1 == (IEffectNative *)0x0;
  pIVar4 = param_1 + 0x9c;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000a0;
  }
  uVar1 = *(undefined4 *)(pIVar4 + 4);
  uVar2 = *(undefined4 *)(pIVar4 + 8);
  uVar3 = *(undefined4 *)(pIVar4 + 0xc);
  pIVar5 = param_1 + 0x88;
  if (bVar6) {
    pIVar5 = (IEffectNative *)&DAT_0000008c;
  }
  *(undefined4 *)((int)&self->field_0x98 + 4) = *(undefined4 *)pIVar4;
  *(undefined4 *)&self->field_0xa0 = uVar1;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = uVar2;
  *(undefined4 *)&self->field_0xa8 = uVar3;
  *(IEffectNative *)&self->field_0x88 = *pIVar5;
  pIVar4 = param_1 + 200;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000cc;
  }
  *(undefined4 *)&self->field_0xc8 = *(undefined4 *)pIVar4;
  pIVar4 = param_1 + 0xac;
  if (bVar6) {
    pIVar4 = (IEffectNative *)&DAT_000000b0;
  }
  *(undefined4 *)((int)&self->field_0xa8 + 4) = *(undefined4 *)pIVar4;
  UIEffect__CopyParameters((UIEffect *)self,param_1);
  return;
}

// ==========================================================================
// HardwareRender
// Address: 100a4ba0   Size: 84 bytes
// Mangled: ?HardwareRender@CropUIEffect@ImagingEngine@@UAE_NPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_CropUIEffect_HardwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

bool __thiscall
ImagingEngine_CropUIEffect_HardwareRender
          (CropUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CropUIEffect *this_00;
  bool bVar1;
  
  this_00 = (CropUIEffect *)((int)&self[-1].field_0xc8 + 4);
  bVar1 = RepositionUIHandles(this_00,*(IUIInfoCollectionNative **)(param_2 + 0xa8));
  if (bVar1) {
    UIEffect__DoCommonRender((UIEffect *)this_00,param_1,param_2,param_3,0,param_5,param_6);
    return true;
  }
  *param_6 = (ImageBuffer *)0x0;
  return true;
}

// ==========================================================================
// SoftwareRender
// Address: 100a4c00   Size: 79 bytes
// Mangled: ?SoftwareRender@CropUIEffect@ImagingEngine@@UAEXPBVBufferSource@2@ABUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PAUSourceContext@2@PAPAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_CropUIEffect_SoftwareRender(class
   BufferSource const *,struct ViewContext const &,enum
   PixelFormat,enum Mode,struct SourceContext
   *,class ImageBuffer * *) */

void __thiscall
ImagingEngine_CropUIEffect_SoftwareRender
          (CropUIEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  CropUIEffect *this_00;
  bool bVar1;
  
  this_00 = (CropUIEffect *)((int)&self[-1].field_0xc8 + 4);
  bVar1 = RepositionUIHandles(this_00,*(IUIInfoCollectionNative **)(param_2 + 0xa8));
  if (bVar1) {
    UIEffect__DoCommonRender((UIEffect *)this_00,param_1,param_2,0,1,param_5,param_6);
    return;
  }
  *param_6 = (ImageBuffer *)0x0;
  return;
}

// ==========================================================================
// ForwardMessage
// Address: 100a4c60   Size: 817 bytes
// Mangled: ?ForwardMessage@CropUIEffect@ImagingEngine@@UAEJIIJPBUIUIInfoCollectionNative@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* public: virtual long __thiscall ImagingEngine_CropUIEffect_ForwardMessage(unsigned int,unsigned
   int,long,struct IUIInfoCollectionNative const *,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine_CropUIEffect_ForwardMessage
          (CropUIEffect *self,uint param_1,uint param_2,long param_3,
          IUIInfoCollectionNative *param_4,PointT_ImagingEngine_IntegerTypes *param_5,
          bool *param_6)

{
  char cVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  short sVar4;
  long lVar5;
  uint extraout_ECX;
  undefined1 auStackY_f0 [128];
  undefined1 auStack_58 [2];
  undefined1 auStack_56 [6];
  undefined1 local_50 [8];
  float fStack_48;
  float fStack_44;
  tagPOINT *local_3c;
  bool *local_38;
  tagRECT local_34;
  tagRECT local_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_38 = param_6;
  local_3c = (tagPOINT *)param_5;
  *param_6 = false;
  bVar3 = RepositionUIHandles(self,param_4);
  if (bVar3) {
    if (param_1 < 0x201) {
      if (param_1 == 0x200) {
        OnMouseMove(self,extraout_ECX,param_3,(PointT_ImagingEngine_IntegerTypes *)local_3c,
                    param_6);
        lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return lVar5;
      }
      if (param_1 == 6) {
        pCVar2 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x18);
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(param_2,param_3);
        lVar5 = __security_check_cookie(local_24.left ^ (uint)(auStackY_f0 + 0x88));
        return lVar5;
      }
      if (param_1 == 0x20) {
        pCVar2 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 0x14);
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(param_2);
        lVar5 = __security_check_cookie(local_24.top ^ (uint)(auStack_58 + -0xc));
        return lVar5;
      }
    }
    else {
      sVar4 = (short)((uint)param_3 >> 0x10);
      if (param_1 == 0x201) {
        GhidraSub(&(local_50), 0, 4) = SEXT24((short)param_3);
        GhidraSub(&(local_50), 4, 4) = SEXT24(sVar4);
        if (*(char *)((int)&self->field_0x80 + 4) != '\0') {
          GetClientRect(*(HWND *)&self->field_0x80,&local_34);
          GhidraSub(&(local_50), 0, 4) = local_34.right - GhidraSub(&(local_50), 0, 4);
        }
        PointT_ImagingEngine_IntegerTypes__operator_iadd
                  ((PointT_ImagingEngine_IntegerTypes *)local_50,local_3c);
        *param_6 = false;
        *(undefined4 *)(self->pad_0xb0 + 4) = 0xffffffff;
        bVar3 = UIElementCollection__HitTest
                          ((UIElementCollection *)&self->field_0x10,GhidraSub(&(local_50), 0, 4));
        if (bVar3) {
          cVar1 = *(char *)((int)&self->field_0x88 + 4);
          *(bool **)(self->pad_0xb0 + 4) = local_38;
          *(undefined4 *)&self->field_0xc0 = GhidraSub(&(local_50), 4, 4);
          *(undefined4 *)&self->field_0xc8 = GhidraSub(&(local_50), 4, 4);
          *(undefined4 *)((int)&self->field_0xb8 + 4) = GhidraSub(&(local_50), 0, 4);
          *(undefined4 *)((int)&self->field_0xc0 + 4) = GhidraSub(&(local_50), 0, 4);
          *(uint *)&self->field_0xb8 = param_2;
          if ((cVar1 == '\0') && ((param_2 >> 2 & 1) != 0)) {
            *(float *)((int)&self->field_0xc8 + 4) =
                 (*(float *)&self->field_0xa0 - *(float *)&self->field_0xa8) /
                 (*(float *)((int)&self->field_0xa0 + 4) - *(float *)((int)&self->field_0xa8 + 4));
          }
          SetCapture(*(HWND *)&self->field_0x80);
          goto LAB_100a4f61;
        }
      }
      else if ((param_1 == 0x202) && (*param_6 = false, *(int *)(self->pad_0xb0 + 4) != -1)) {
        *(undefined4 *)&self->field_0xb8 = 0;
        *(undefined4 *)(self->pad_0xb0 + 4) = 0xffffffff;
        *(undefined4 *)&self->field_0xc0 = 0;
        *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
        *(undefined4 *)&self->field_0xc8 = 0;
        *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
        ReleaseCapture();
        GhidraSub(&(local_50), 0, 4) = SEXT24((short)param_3);
        GhidraSub(&(local_50), 4, 4) = SEXT24(sVar4);
        if (*(char *)((int)&self->field_0x80 + 4) != '\0') {
          GetClientRect(*(HWND *)&self->field_0x80,&local_24);
          GhidraSub(&(local_50), 0, 4) = local_24.right - GhidraSub(&(local_50), 0, 4);
        }
        PointT_ImagingEngine_IntegerTypes__operator_iadd
                  ((PointT_ImagingEngine_IntegerTypes *)local_50,local_3c);
        UIEffect__SetMouseCursor((UIEffect *)self,(PointT_ImagingEngine_IntegerTypes *)local_50);
        GetCropRect(self);
        RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes
                  ((RectT_ImagingEngine_FloatTypes *)local_50,&local_34);
        if ((((*(float *)&self->field_0xa0 != (float)GhidraSub(&(local_50), 0, 4)) ||
             (*(float *)((int)&self->field_0xa0 + 4) != (float)GhidraSub(&(local_50), 4, 4))) ||
            (*(float *)&self->field_0xa8 != fStack_48)) ||
           (*(float *)((int)&self->field_0xa8 + 4) != fStack_44)) {
          *(undefined4 *)&self->field_0xa0 = GhidraSub(&(local_50), 0, 4);
          *(undefined4 *)((int)&self->field_0xa0 + 4) = GhidraSub(&(local_50), 4, 4);
          *(float *)&self->field_0xa8 = fStack_48;
          *(float *)((int)&self->field_0xa8 + 4) = fStack_44;
          Effect__EffectChanged((Effect *)(self->pad_0x0 + 4));
          *param_6 = true;
          lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
          return lVar5;
        }
LAB_100a4f61:
        *param_6 = true;
        lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
        return lVar5;
      }
    }
  }
  lVar5 = __security_check_cookie(local_14 ^ (uint)auStack_58);
  return lVar5;
}

// ==========================================================================
// OnMouseMove
// Address: 100a4fa0   Size: 965 bytes
// Mangled: ?OnMouseMove@CropUIEffect@ImagingEngine@@QAEJIJABU?$PointT@UIntegerTypes@ImagingEngine@@@2@PA_N@Z
// ==========================================================================
/* public: long __thiscall ImagingEngine_CropUIEffect_OnMouseMove(unsigned int,long,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,bool *) */

long __thiscall
ImagingEngine_CropUIEffect_OnMouseMove
          (CropUIEffect *self,uint param_1,long param_2,PointT_ImagingEngine_IntegerTypes *param_3
          ,bool *param_4)

{
  long lVar1;
  tagPOINT *ptVar2;
  int *piVar3;
  int iVar4;
  UIHandle UVar5;
  UIHandle UVar6;
  UIHandle UVar7;
  int local_88;
  int local_84;
  RectT_ImagingEngine_IntegerTypes local_80;
  int local_64;
  int local_60;
  bool *local_5c;
  int local_58;
  int local_54;
  RectT_ImagingEngine_FloatTypes local_50;
  undefined1 local_40 [8];
  int iStack_38;
  int aiStack_34 [4];
  undefined1 local_24 [8];
  int iStack_1c;
  LONG LStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_88;
  local_5c = param_4;
  *param_4 = false;
  iVar4 = (int)(short)param_2;
  local_84 = (int)(short)((uint)param_2 >> 0x10);
  local_88 = iVar4;
  if (*(char *)((int)&self->field_0x80 + 4) != '\0') {
    GetClientRect(*(HWND *)&self->field_0x80,(LPRECT)local_24);
    local_88 = iStack_1c - iVar4;
  }
  PointT_ImagingEngine_IntegerTypes__operator_iadd
            ((PointT_ImagingEngine_IntegerTypes *)&local_88,(tagPOINT *)param_3);
  if (*(int *)(self->pad_0xb0 + 4) == -1) {
    UIEffect__SetMouseCursor((UIEffect *)self,(PointT_ImagingEngine_IntegerTypes *)&local_88);
    lVar1 = __security_check_cookie(local_14 ^ (uint)&local_88);
    return lVar1;
  }
  GhidraSub(&(local_24), 0, 4) = *(undefined4 *)&self->field_0xa0;
  GhidraSub(&(local_24), 4, 4) = *(LONG *)((int)&self->field_0xa0 + 4);
  iStack_1c = *(int *)&self->field_0xa8;
  LStack_18 = *(LONG *)((int)&self->field_0xa8 + 4);
  UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT_ImagingEngine_FloatTypes *)local_40,
             (DecrementOption)(intptr_t)local_24);
  local_58 = GhidraSub(&(local_40), 0, 4);
  local_54 = aiStack_34[0];
  GhidraSub(&(local_80.pad_0x0), 0, 4) = iStack_38;
  GhidraSub(&(local_80.pad_0x0), 4, 4) = GhidraSub(&(local_40), 4, 4);
  GhidraSub(&(local_24), 0, 4) = *(undefined4 *)&self->field_0x68;
  GhidraSub(&(local_24), 4, 4) = *(int *)((int)&self->field_0x68 + 4);
  iStack_1c = *(int *)&self->field_0x70;
  LStack_18 = *(int *)((int)&self->field_0x70 + 4);
  RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes(&local_50,(tagRECT *)local_24);
  UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT_ImagingEngine_FloatTypes *)local_24,
             (DecrementOption)(intptr_t)&local_50);
  local_64 = iStack_1c;
  local_60 = GhidraSub(&(local_24), 4, 4);
  GhidraSub(&(local_50.pad_0x0), 0, 4) = GhidraSub(&(local_24), 0, 4);
  GhidraSub(&(local_50.pad_0x0), 4, 4) = LStack_18;
  switch(*(undefined4 *)(self->pad_0xb0 + 4)) {
  case 1:
    local_64 = *(int *)((int)&self->field_0xc0 + 4);
    local_60 = *(int *)&self->field_0xc8;
    ptVar2 = (tagPOINT *)
             PointT_ImagingEngine_IntegerTypes__operator_minus
                       ((PointT_ImagingEngine_IntegerTypes *)&local_88);
    PointT_ImagingEngine_IntegerTypes__operator_iadd
              ((PointT_ImagingEngine_IntegerTypes *)&local_64,ptVar2);
    piVar3 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                              ((PointT_ImagingEngine_IntegerTypes *)&local_64);
    iVar4 = piVar3[1];
    RectT_ImagingEngine_IntegerTypes__OffsetRectX
              ((RectT_ImagingEngine_IntegerTypes *)local_40,*piVar3);
    RectT_ImagingEngine_IntegerTypes__OffsetRectY
              ((RectT_ImagingEngine_IntegerTypes *)local_40,iVar4);
    GhidraSub(&(local_80.pad_0x0), 0, 4) = GhidraSub(&(local_40), 0, 4);
    GhidraSub(&(local_80.pad_0x0), 4, 4) = GhidraSub(&(local_40), 4, 4);
    GhidraSub(&(local_80.field_0x8), 0, 4) = iStack_38;
    GhidraSub(&(local_80.field_0x8), 4, 4) = aiStack_34[0];
    *(int *)((int)&self->field_0xc0 + 4) = local_88;
    *(int *)&self->field_0xc8 = local_84;
    if (iStack_1c - iStack_38 < 0) {
      RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_80,iStack_1c - iStack_38);
      RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_80,0);
    }
    iVar4 = LStack_18 - aiStack_34[0];
    if (iVar4 < 0) {
      RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_80,0);
      RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_80,iVar4);
    }
    iVar4 = GhidraSub(&(local_24), 4, 4) - GhidraSub(&(local_40), 4, 4);
    if (0 < iVar4) {
      RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_80,0);
      RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_80,iVar4);
    }
    if (0 < (int)(GhidraSub(&(local_24), 0, 4) - GhidraSub(&(local_40), 0, 4))) {
      RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_80,GhidraSub(&(local_24), 0, 4) - GhidraSub(&(local_40), 0, 4));
      RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_80,0);
    }
    GhidraSub(&(local_40), 0, 4) = GhidraSub(&(local_80.pad_0x0), 0, 4);
    GhidraSub(&(local_40), 4, 4) = GhidraSub(&(local_80.pad_0x0), 4, 4);
    iStack_38 = (int)local_80.field_0x8;
    aiStack_34[0] = GhidraSub(&(local_80.field_0x8), 4, 4);
    goto switchD_100a50dd_default;
  case 2:
    UVar7 = 4;
    iVar4 = LStack_18;
    if (local_84 < LStack_18) {
      iVar4 = local_84;
    }
    UVar6 = 4;
    GhidraSub(&(local_40), 4, 4) = GhidraSub(&(local_24), 4, 4);
    if ((int)GhidraSub(&(local_24), 4, 4) < iVar4) {
      GhidraSub(&(local_40), 4, 4) = iVar4;
    }
    UVar5 = 4;
    break;
  case 3:
    UVar7 = 5;
    iVar4 = iStack_1c;
    if (local_88 < iStack_1c) {
      iVar4 = local_88;
    }
    UVar6 = 5;
    iStack_38 = GhidraSub(&(local_24), 0, 4);
    if ((int)GhidraSub(&(local_24), 0, 4) < iVar4) {
      iStack_38 = iVar4;
    }
    UVar5 = 5;
    break;
  case 4:
    UVar7 = 2;
    iVar4 = LStack_18;
    if (local_84 < LStack_18) {
      iVar4 = local_84;
    }
    UVar6 = 2;
    aiStack_34[0] = GhidraSub(&(local_24), 4, 4);
    if ((int)GhidraSub(&(local_24), 4, 4) < iVar4) {
      aiStack_34[0] = iVar4;
    }
    UVar5 = 2;
    break;
  case 5:
    UVar7 = 3;
    iVar4 = iStack_1c;
    if (local_88 < iStack_1c) {
      iVar4 = local_88;
    }
    UVar6 = 3;
    GhidraSub(&(local_40), 0, 4) = GhidraSub(&(local_24), 0, 4);
    if ((int)GhidraSub(&(local_24), 0, 4) < iVar4) {
      GhidraSub(&(local_40), 0, 4) = iVar4;
    }
    UVar5 = 3;
    break;
  case 6:
    GetNewAnchorCoords(self,(PointT_ImagingEngine_IntegerTypes *)&local_88,
                       (PointT_ImagingEngine_IntegerTypes *)&local_80,
                       (PointT_ImagingEngine_IntegerTypes *)&local_50,1,
                       (UIRectT_ImagingEngine_IntegerTypes *)local_24,
                       (UIRectT_struct_ImagingEngine_IntegerTypes *)local_40,(long *)local_40,
                       aiStack_34);
    UVar7 = 7;
    UVar6 = 9;
    UVar5 = 8;
    break;
  case 7:
    GetNewAnchorCoords(self,(PointT_ImagingEngine_IntegerTypes *)&local_88,
                       (PointT_ImagingEngine_IntegerTypes *)&local_58,
                       (PointT_ImagingEngine_IntegerTypes *)&local_64,1,
                       (UIRectT_ImagingEngine_IntegerTypes *)local_24,
                       (UIRectT_struct_ImagingEngine_IntegerTypes *)local_40,&iStack_38,
                       (long *)(local_40 + 4));
    UVar7 = 6;
    UVar6 = 8;
    UVar5 = 9;
    break;
  case 8:
    GetNewAnchorCoords(self,(PointT_ImagingEngine_IntegerTypes *)&local_88,
                       (PointT_ImagingEngine_IntegerTypes *)local_40,
                       (PointT_ImagingEngine_IntegerTypes *)&iStack_1c,0,
                       (UIRectT_ImagingEngine_IntegerTypes *)local_24,
                       (UIRectT_struct_ImagingEngine_IntegerTypes *)local_40,&iStack_38,aiStack_34
                      );
    UVar7 = 9;
    UVar6 = 7;
    UVar5 = 6;
    break;
  case 9:
    GetNewAnchorCoords(self,(PointT_ImagingEngine_IntegerTypes *)&local_88,
                       (PointT_ImagingEngine_IntegerTypes *)&iStack_38,
                       (PointT_ImagingEngine_IntegerTypes *)local_24,0,
                       (UIRectT_ImagingEngine_IntegerTypes *)local_24,
                       (UIRectT_struct_ImagingEngine_IntegerTypes *)local_40,(long *)local_40,
                       (long *)(local_40 + 4));
    UVar7 = 8;
    UVar6 = 6;
    UVar5 = 7;
    break;
  default:
    goto switchD_100a50dd_default;
  }
  SwapActiveHandle(self,(UIRectT_ImagingEngine_IntegerTypes *)local_40,UVar5,UVar6,UVar7);
switchD_100a50dd_default:
  SetCropUIRect(self,(UIRectT_ImagingEngine_IntegerTypes *)local_40,false);
  RepositionUIHandles(self);
  *local_5c = true;
  lVar1 = __security_check_cookie(local_14 ^ (uint)&local_88);
  return lVar1;
}

// ==========================================================================
// GetNewAnchorCoords
// Address: 100a53a0   Size: 664 bytes
// Mangled: ?GetNewAnchorCoords@CropUIEffect@ImagingEngine@@AAEXABU?$PointT@UIntegerTypes@ImagingEngine@@@2@00W4Aspect@12@ABU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@PBU52@PAJ4@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_CropUIEffect_GetNewAnchorCoords(struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,enum
   Aspect,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const &,struct ImagingEngine__UIRectT<struct
   ImagingEngine__IntegerTypes> const *,long *,long *) */

void __thiscall
ImagingEngine_CropUIEffect_GetNewAnchorCoords
          (CropUIEffect *self,PointT_ImagingEngine_IntegerTypes *param_1,
          PointT_ImagingEngine_IntegerTypes *param_2,PointT_ImagingEngine_IntegerTypes *param_3,
          Aspect param_4,UIRectT_ImagingEngine_IntegerTypes *param_5,
          UIRectT_struct_ImagingEngine_IntegerTypes *param_6,long *param_7,long *param_8)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_18;
  int local_14;
  
  if (((*(uint *)&self->field_0xb8 >> 2 & 1) == 0) &&
     (*(char *)((int)&self->field_0x88 + 4) == '\0')) {
    iVar6 = *(int *)param_1;
    if (*(int *)(param_5 + 8) <= *(int *)param_1) {
      iVar6 = *(int *)(param_5 + 8);
    }
    iVar4 = *(int *)param_5;
    if (*(int *)param_5 < iVar6) {
      iVar4 = iVar6;
    }
    *param_7 = iVar4;
    iVar6 = *(int *)(param_1 + 4);
    if (*(int *)(param_5 + 0xc) <= *(int *)(param_1 + 4)) {
      iVar6 = *(int *)(param_5 + 0xc);
    }
    iVar4 = *(int *)(param_5 + 4);
    if (*(int *)(param_5 + 4) < iVar6) {
      iVar4 = iVar6;
    }
    *param_8 = iVar4;
    return;
  }
  fVar7 = 1.0;
  iVar6 = *(int *)param_2;
  local_14 = *(int *)(param_2 + 4);
  if (param_4 == 0) {
    fVar8 = *(float *)((int)&self->field_0xc8 + 4);
  }
  else {
    fVar8 = 1.0;
    fVar7 = -(1.0 / *(float *)((int)&self->field_0xc8 + 4));
  }
  fVar9 = fVar8 * fVar8 + fVar7 * fVar7;
  if (fVar9 != 0.0) {
    fVar9 = (((float)*(int *)param_1 - (float)iVar6) * fVar8 +
            ((float)*(int *)(param_1 + 4) - (float)local_14) * fVar7) / fVar9;
    iVar6 = (int)(fVar8 * fVar9 + (float)iVar6);
    local_14 = (int)(fVar7 * fVar9 + (float)local_14);
  }
  *param_7 = iVar6;
  *param_8 = local_14;
  if ((iVar6 < *(int *)param_5) || (*(int *)(param_5 + 8) < iVar6)) {
    uVar3 = *(uint *)(param_6 + 8);
    local_14 = (int)uVar3 >> 0x1f;
    uVar1 = *(uint *)param_6;
    uVar5 = uVar3 - uVar1;
    uVar3 = (local_14 - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
    if ((((int)uVar3 < -1) || (((0x7fffffff < uVar3 && (uVar5 < 0x80000000)) || (0 < (int)uVar3))))
       || ((-1 < (int)uVar3 && (0x7fffffff < uVar5)))) goto LAB_100a5633;
    if ((int)uVar5 < 0) {
      local_14 = *(int *)(param_2 + 4);
      iVar6 = *(int *)param_2;
    }
    else {
      local_18 = *(int *)param_3 - *(int *)param_2;
      iVar6 = (int)((1.0 / *(float *)((int)&self->field_0xc8 + 4)) * (float)local_18);
      local_14 = -iVar6;
      if (param_4 == 0) {
        local_14 = iVar6;
      }
      PointT_ImagingEngine_IntegerTypes__operator_iadd
                ((PointT_ImagingEngine_IntegerTypes *)&local_18,(tagPOINT *)param_2);
      iVar6 = local_18;
    }
  }
  if ((local_14 < *(int *)(param_5 + 4)) || (*(int *)(param_5 + 0xc) < local_14)) {
    uVar3 = *(uint *)(param_6 + 0xc);
    local_14 = (int)uVar3 >> 0x1f;
    uVar1 = *(uint *)(param_6 + 4);
    uVar5 = uVar3 - uVar1;
    uVar3 = (local_14 - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
    if (((int)uVar3 < -1) ||
       ((((0x7fffffff < uVar3 && (uVar5 < 0x80000000)) || (0 < (int)uVar3)) ||
        ((-1 < (int)uVar3 && (0x7fffffff < uVar5)))))) {
LAB_100a5633:
                    /* WARNING: Subroutine does not return */
      Base_SafeIntOnOverflow();
    }
    if ((int)uVar5 < 0) {
      lVar2 = *(long *)(param_2 + 4);
      *param_7 = *(long *)param_2;
      *param_8 = lVar2;
      return;
    }
    local_14 = *(int *)(param_3 + 4) - *(int *)(param_2 + 4);
    iVar6 = (int)((float)local_14 * *(float *)((int)&self->field_0xc8 + 4));
    local_18 = -iVar6;
    if (param_4 == 0) {
      local_18 = iVar6;
    }
    PointT_ImagingEngine_IntegerTypes__operator_iadd
              ((PointT_ImagingEngine_IntegerTypes *)&local_18,(tagPOINT *)param_2);
    iVar6 = local_18;
  }
  *param_7 = iVar6;
  *param_8 = local_14;
  return;
}

// ==========================================================================
// SwapActiveHandle
// Address: 100a5640   Size: 250 bytes
// Mangled: ?SwapActiveHandle@CropUIEffect@ImagingEngine@@AAEXPAU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@W4UIHandle@2@11@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_CropUIEffect_SwapActiveHandle(struct
   ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> *,enum UIHandle,enum
   UIHandle,enum UIHandle) */

void __thiscall
ImagingEngine_CropUIEffect_SwapActiveHandle
          (CropUIEffect *self,UIRectT_ImagingEngine_IntegerTypes *param_1,UIHandle param_2,
          UIHandle param_3,UIHandle param_4)

{
  uint uVar1;
  undefined4 uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  
  bVar4 = false;
  uVar6 = *(uint *)param_1;
  uVar1 = *(uint *)(param_1 + 8);
  uVar5 = uVar1 - uVar6;
  uVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar1 < uVar6);
  if ((-2 < (int)uVar6) &&
     ((((uVar6 < 0x80000000 || (0x7fffffff < uVar5)) && ((int)uVar6 < 1)) &&
      (((int)uVar6 < 0 || (uVar5 < 0x80000000)))))) {
    if ((int)uVar5 < 0) {
      if (((*(uint *)&self->field_0xb8 >> 2 & 1) == 0) &&
         (*(char *)((int)&self->field_0x88 + 4) == '\0')) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      bVar4 = true;
      if (bVar3) {
        param_2 = param_4;
      }
      *(UIHandle *)(self->pad_0xb0 + 4) = param_2;
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)param_1 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(param_1 + 8) = uVar2;
    }
    uVar6 = *(uint *)(param_1 + 4);
    uVar1 = *(uint *)(param_1 + 0xc);
    uVar5 = uVar1 - uVar6;
    uVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar1 < uVar6);
    if (((-2 < (int)uVar6) && (((uVar6 < 0x80000000 || (0x7fffffff < uVar5)) && ((int)uVar6 < 1))))
       && (((int)uVar6 < 0 || (uVar5 < 0x80000000)))) {
      if ((int)uVar5 < 0) {
        if ((((*(uint *)&self->field_0xb8 >> 2 & 1) != 0) ||
            (*(char *)((int)&self->field_0x88 + 4) != '\0')) || (bVar4)) {
          param_3 = param_4;
        }
        *(UIHandle *)(self->pad_0xb0 + 4) = param_3;
        uVar2 = *(undefined4 *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
        *(undefined4 *)(param_1 + 4) = uVar2;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base_SafeIntOnOverflow();
}

// ==========================================================================
// RepositionUIHandles
// Address: 100a5750   Size: 420 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AAE_NPBUIUIInfoCollectionNative@2@@Z
// ==========================================================================
/* private: bool __thiscall ImagingEngine_CropUIEffect_RepositionUIHandles(struct
   IUIInfoCollectionNative const *) */

bool __thiscall
ImagingEngine_CropUIEffect_RepositionUIHandles
          (CropUIEffect *self,IUIInfoCollectionNative *param_1)

{
  char cVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  int *extraout_EAX;
  Matrix *pMVar7;
  int *piVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  Matrix local_60;
  int local_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  uint local_c;
  undefined1 auStack_8 [4];
  
  local_c = ___security_cookie ^ (uint)(auStack_8 + 4);
  Matrix_SetIdentity(&local_60);
  iVar11 = *(int *)&self->field_0x88;
  cVar1 = self->pad_0x20[4];
  iStack_1c = 0;
  local_20 = 0;
  iStack_18 = 0;
  iStack_14 = 0;
  if (iVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafced);
  }
  this_00 = *(CNodeVariable **)(*extraout_EAX + 0x10);
  pMVar7 = &local_60;
  D3DXShader_CNodeVariable_Print(this_00);
  cVar5 = ((code)this_00)(iVar11,pMVar7);
  if (cVar5 == '\0') {
    uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
    return (bool)uVar6;
  }
  self->pad_0x20[4] = 1;
  if (cVar1 != '\0') {
    pMVar7 = &local_60;
    uVar9 = 0x3c;
    piVar8 = (int *)&self->field_0x28;
    do {
      if (*(int *)pMVar7->pad_0x0 != *piVar8) goto LAB_100a588d;
      pMVar7 = (Matrix *)(pMVar7->pad_0x0 + 4);
      piVar8 = piVar8 + 1;
      bVar10 = 3 < uVar9;
      uVar9 = uVar9 - 4;
    } while (bVar10);
    if (((((local_20 == *(int *)&self->field_0x68) &&
          (iStack_1c == *(int *)((int)&self->field_0x68 + 4))) &&
         (iStack_18 == *(int *)&self->field_0x70)) &&
        ((iStack_14 == *(int *)((int)&self->field_0x70 + 4) &&
         (*(float *)&self->field_0x90 == *(float *)&self->field_0xa0)))) &&
       ((*(float *)((int)&self->field_0x90 + 4) == *(float *)((int)&self->field_0xa0 + 4) &&
        ((*(float *)&self->field_0x98 == *(float *)&self->field_0xa8 &&
         (*(float *)((int)&self->field_0x98 + 4) == *(float *)((int)&self->field_0xa8 + 4))))))) {
      RepositionGhostArea(self);
      uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
      return (bool)uVar6;
    }
  }
LAB_100a588d:
  *(undefined4 *)&self->field_0x28 = GhidraSub(&(local_60.pad_0x0), 0, 4);
  *(undefined4 *)((int)&self->field_0x28 + 4) = GhidraSub(&(local_60.pad_0x0), 4, 4);
  *(undefined4 *)&self->field_0x30 = (undefined4)local_60.field_0x8;
  *(undefined4 *)((int)&self->field_0x30 + 4) = GhidraSub(&(local_60.field_0x8), 4, 4);
  *(undefined4 *)&self->field_0x38 = (undefined4)local_60.field_0x10;
  *(undefined4 *)((int)&self->field_0x38 + 4) = GhidraSub(&(local_60.field_0x10), 4, 4);
  *(undefined4 *)&self->field_0x40 = (undefined4)local_60.field_0x18;
  *(undefined4 *)((int)&self->field_0x40 + 4) = GhidraSub(&(local_60.field_0x18), 4, 4);
  *(undefined4 *)&self->field_0x48 = (undefined4)local_60.field_0x20;
  *(undefined4 *)((int)&self->field_0x48 + 4) = GhidraSub(&(local_60.field_0x20), 4, 4);
  *(undefined4 *)&self->field_0x50 = (undefined4)local_60.field_0x28;
  *(undefined4 *)((int)&self->field_0x50 + 4) = GhidraSub(&(local_60.field_0x28), 4, 4);
  *(undefined4 *)&self->field_0x58 = (undefined4)local_60.field_0x30;
  *(undefined4 *)((int)&self->field_0x58 + 4) = GhidraSub(&(local_60.field_0x30), 4, 4);
  *(undefined4 *)&self->field_0x60 = (undefined4)local_60.field_0x38;
  *(undefined4 *)((int)&self->field_0x60 + 4) = GhidraSub(&(local_60.field_0x38), 4, 4);
  *(int *)&self->field_0x68 = local_20;
  *(int *)((int)&self->field_0x68 + 4) = iStack_1c;
  *(int *)&self->field_0x70 = iStack_18;
  *(int *)((int)&self->field_0x70 + 4) = iStack_14;
  uVar2 = *(undefined4 *)((int)&self->field_0xa0 + 4);
  uVar3 = *(undefined4 *)&self->field_0xa8;
  uVar4 = *(undefined4 *)((int)&self->field_0xa8 + 4);
  *(undefined4 *)&self->field_0x90 = *(undefined4 *)&self->field_0xa0;
  *(undefined4 *)((int)&self->field_0x90 + 4) = uVar2;
  *(undefined4 *)&self->field_0x98 = uVar3;
  *(undefined4 *)((int)&self->field_0x98 + 4) = uVar4;
  RepositionUIHandles(self);
  uVar6 = __security_check_cookie(local_c ^ (uint)(auStack_8 + 4));
  return (bool)uVar6;
}

// ==========================================================================
// RepositionUIHandles
// Address: 100a5900   Size: 670 bytes
// Mangled: ?RepositionUIHandles@CropUIEffect@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_CropUIEffect_RepositionUIHandles(void) */

void __thiscall ImagingEngine_CropUIEffect_RepositionUIHandles(CropUIEffect *self)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  undefined4 uStack_3c;
  int local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  int local_24;
  int local_20;
  RectT_ImagingEngine_IntegerTypes local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&uStack_3c;
  local_38 = *(int *)&self->field_0xa0;
  iStack_34 = *(int *)((int)&self->field_0xa0 + 4);
  uStack_30 = *(undefined4 *)&self->field_0xa8;
  uStack_2c = *(undefined4 *)((int)&self->field_0xa8 + 4);
  UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT_ImagingEngine_FloatTypes *)&local_1c,
             (DecrementOption)(intptr_t)&local_38);
  RectT_ImagingEngine_IntegerTypes__InflateRect(&local_1c,1,1);
  local_28 = GhidraSub(&(local_1c.pad_0x0), 0, 4);
  local_24 = GhidraSub(&(local_1c.pad_0x0), 4, 4);
  PointT_ImagingEngine_IntegerTypes__operator_iadd
            ((PointT_ImagingEngine_IntegerTypes *)&local_28,(tagPOINT *)&local_1c.field_0x8);
  local_20 = local_28 / 2;
  local_28 = local_24 / 2;
  if (9 < *(uint *)&self->field_0x18) {
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x24) + 0x14);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    if (2 < *(uint *)&self->field_0x18) goto LAB_100a59af;
  }
  do {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
LAB_100a59af:
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 8) + 0x14);
    local_38 = local_20;
    iStack_34 = GhidraSub(&(local_1c.pad_0x0), 4, 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    if (*(uint *)&self->field_0x18 < 8) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x1c) + 0x14);
    uStack_3c = GhidraSub(&(local_1c.pad_0x0), 4, 4);
    local_38 = GhidraSub(&(local_1c.pad_0x0), 0, 4);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)();
    if (*(uint *)&self->field_0x18 < 4) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0xc) + 0x14);
    uStack_3c = uStack_30;
    iVar3 = (int)register0x00000010 + -0x40;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(iVar3);
    if (*(uint *)&self->field_0x18 < 9) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x20) + 0x14);
    iVar3 = (int)register0x00000010 + -0x44;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(iVar3);
    if (*(uint *)&self->field_0x18 < 5) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x10) + 0x14);
    iVar3 = (int)register0x00000010 + -0x48;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(iVar3);
    if (*(uint *)&self->field_0x18 < 7) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x18) + 0x14);
    iVar3 = (int)register0x00000010 + -0x4c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(iVar3);
    if (*(uint *)&self->field_0x18 < 6) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
    }
    pCVar1 = *(CNodeVariable **)(**(int **)(*(int *)((int)&self->field_0x10 + 4) + 0x14) + 0x14);
    iVar3 = (int)register0x00000010 + -0x50;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(iVar3);
  } while (*(uint *)&self->field_0x18 < 2);
  piVar2 = *(int **)(*(int *)((int)&self->field_0x10 + 4) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0x14);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)();
  RepositionGhostArea(self);
  __security_check_cookie((uint)local_1c.field_0x8 ^ (int)register0x00000010 - 0x44U);
  return;
}

// ==========================================================================
// RepositionGhostArea
// Address: 100a5bb0   Size: 265 bytes
// Mangled: ?RepositionGhostArea@CropUIEffect@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_CropUIEffect_RepositionGhostArea(void) */

void __thiscall ImagingEngine_CropUIEffect_RepositionGhostArea(CropUIEffect *self)

{
  int iVar1;
  CNodeVariable *pCVar2;
  code *pcVar3;
  undefined4 uVar4;
  tagRECT *ptVar5;
  int *piVar6;
  undefined4 local_58;
  tagRECT local_54;
  CropUIEffect *local_44;
  RectT_ImagingEngine_FloatTypes local_40;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  uint uStack_18;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)&local_58;
  local_54.left = *(LONG *)&self->field_0xa0;
  local_54.top = *(LONG *)((int)&self->field_0xa0 + 4);
  local_54.right = *(LONG *)&self->field_0xa8;
  local_54.bottom = *(LONG *)((int)&self->field_0xa8 + 4);
  local_44 = self;
  UIEffect__GetUIEffectCoordRect
            ((UIEffect *)self,(UIRectT_ImagingEngine_FloatTypes *)&local_40,
             (DecrementOption)(intptr_t)&local_54);
  if (*(int *)&self->field_0x18 != 0) {
    piVar6 = *(int **)((int)&self->field_0x10 + 4);
    iVar1 = *piVar6;
    *(undefined4 *)(iVar1 + 0x60) = GhidraSub(&(local_40.pad_0x0), 0, 4);
    *(undefined4 *)(iVar1 + 100) = GhidraSub(&(local_40.pad_0x0), 4, 4);
    *(undefined4 *)(iVar1 + 0x68) = (undefined4)local_40.field_0x8;
    *(undefined4 *)(iVar1 + 0x6c) = GhidraSub(&(local_40.field_0x8), 4, 4);
    local_54.left = *(LONG *)&self->field_0x68;
    local_54.top = *(LONG *)((int)&self->field_0x68 + 4);
    local_54.right = *(LONG *)&self->field_0x70;
    local_54.bottom = *(LONG *)((int)&self->field_0x70 + 4);
    RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes(&local_40,&local_54);
    UIEffect__GetUIEffectCoordRect
              ((UIEffect *)self,(UIRectT_ImagingEngine_FloatTypes *)&local_30,
               (DecrementOption)(intptr_t)&local_40);
    local_58 = (int *)*piVar6;
    iVar1 = *(void **)&local_58;
    ((undefined4 *)&local_58)[0x1c] = local_30;
    ((undefined4 *)&local_58)[0x1d] = iStack_2c;
    ((undefined4 *)&local_58)[0x1e] = iStack_28;
    ((undefined4 *)&local_58)[0x1f] = iStack_24;
    ptVar5 = &local_54;
    pCVar2 = *(CNodeVariable **)(iVar1 + 0x18);
    D3DXShader_CNodeVariable_Print(pCVar2);
    uVar4 = ((code)pCVar2)(ptVar5);
    pCVar2 = *(CNodeVariable **)(iVar1 + 0x14);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar4);
    if (*(int *)&GhidraSub(&(local_44), 0x18, 8) != 0) {
      piVar6 = &local_30;
      pCVar2 = *(CNodeVariable **)(*(int *)**(undefined4 **)((int)&GhidraSub(&(local_44), 0x10, 8) + 4) + 0x14)
      ;
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(piVar6);
      __security_check_cookie(uStack_18 ^ (int)register0x00000010 - 0x5cU);
      return;
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// CropUIEffect__SetCropUIRect
// Address: 100a5cc0   Size: 652 bytes
// Mangled: ?SetCropUIRect@CropUIEffect@ImagingEngine@@QAEXPBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_CropUIEffect_SetCropUIRect(struct
   ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> const *,bool) */

void __thiscall
ImagingEngine_CropUIEffect_SetCropUIRect
          (CropUIEffect *self,UIRectT_ImagingEngine_IntegerTypes *param_1,bool param_2)

{
  uint uVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined1 auStack_ac [4];
  float local_a8;
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_88;
  float local_84;
  undefined1 local_80 [8];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  Transform local_60;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_ac;
  if (self->pad_0x20[4] == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafafe);
  }
  Quadrilateral__Quadrilateral
            ((Quadrilateral *)local_80,(RectT_ImagingEngine_IntegerTypes *)param_1);
  GhidraSub(&(local_60.pad_0x0), 0, 4) = *(undefined4 *)&self->field_0x28;
  GhidraSub(&(local_60.pad_0x0), 4, 4) = *(undefined4 *)((int)&self->field_0x28 + 4);
  GhidraSub(&(local_60.field_0x8), 0, 4) = *(undefined4 *)&self->field_0x30;
  GhidraSub(&(local_60.field_0x8), 4, 4) = *(undefined4 *)((int)&self->field_0x30 + 4);
  GhidraSub(&(local_60.field_0x10), 0, 4) = *(undefined4 *)&self->field_0x38;
  GhidraSub(&(local_60.field_0x10), 4, 4) = *(undefined4 *)((int)&self->field_0x38 + 4);
  GhidraSub(&(local_60.field_0x18), 0, 4) = *(undefined4 *)&self->field_0x40;
  GhidraSub(&(local_60.field_0x18), 4, 4) = *(undefined4 *)((int)&self->field_0x40 + 4);
  GhidraSub(&(local_60.field_0x20), 0, 4) = *(undefined4 *)&self->field_0x48;
  GhidraSub(&(local_60.field_0x20), 4, 4) = *(undefined4 *)((int)&self->field_0x48 + 4);
  GhidraSub(&(local_60.field_0x28), 0, 4) = *(undefined4 *)&self->field_0x50;
  GhidraSub(&(local_60.field_0x28), 4, 4) = *(undefined4 *)((int)&self->field_0x50 + 4);
  GhidraSub(&(local_60.field_0x30), 0, 4) = *(undefined4 *)&self->field_0x58;
  GhidraSub(&(local_60.field_0x30), 4, 4) = *(undefined4 *)((int)&self->field_0x58 + 4);
  GhidraSub(&(local_60.field_0x38), 0, 4) = *(undefined4 *)&self->field_0x60;
  GhidraSub(&(local_60.field_0x38), 4, 4) = *(undefined4 *)((int)&self->field_0x60 + 4);
  Transform__Invert(&local_60);
  Quadrilateral__TransformVertexes((Quadrilateral *)local_80,&local_60);
  fVar4 = local_78;
  if ((float)GhidraSub(&(local_80), 0, 4) <= local_78) {
    fVar4 = (float)GhidraSub(&(local_80), 0, 4);
  }
  if (local_78 <= (float)GhidraSub(&(local_80), 0, 4)) {
    local_78 = (float)GhidraSub(&(local_80), 0, 4);
  }
  fVar3 = local_70;
  if (fVar4 <= local_70) {
    fVar3 = fVar4;
  }
  fVar4 = local_74;
  if ((float)GhidraSub(&(local_80), 4, 4) <= local_74) {
    fVar4 = (float)GhidraSub(&(local_80), 4, 4);
  }
  if (local_74 <= (float)GhidraSub(&(local_80), 4, 4)) {
    local_74 = (float)GhidraSub(&(local_80), 4, 4);
  }
  if (local_70 <= local_78) {
    local_70 = local_78;
  }
  local_a8 = local_68;
  if (fVar3 <= local_68) {
    local_a8 = fVar3;
  }
  fVar3 = local_6c;
  if (local_6c <= local_74) {
    fVar3 = local_74;
  }
  if (fVar4 <= local_6c) {
    local_6c = fVar4;
  }
  fStack_94 = local_64;
  if (local_64 <= fVar3) {
    fStack_94 = fVar3;
  }
  local_a4 = local_64;
  if (local_6c <= local_64) {
    local_a4 = local_6c;
  }
  fStack_98 = local_68;
  if (local_68 <= local_70) {
    fStack_98 = local_70;
  }
  if ((((-2.1474836e+09 <= local_a8) && (fStack_98 <= 2.1474836e+09)) &&
      (-2.1474836e+09 <= local_a4)) && (fStack_94 <= 2.1474836e+09)) {
    fStack_9c = local_a4;
    local_a0 = local_a8;
    if (((*(float *)&self->field_0xa0 != local_a8) ||
        (*(float *)((int)&self->field_0xa0 + 4) != local_a4)) ||
       ((*(float *)&self->field_0xa8 != fStack_98 ||
        (*(float *)((int)&self->field_0xa8 + 4) != fStack_94)))) {
      if (self->pad_0x20[4] != '\0') {
        local_88 = fStack_98;
        local_84 = fStack_94;
        pfVar2 = (float *)RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes
                                    ((RectT_ImagingEngine_FloatTypes *)local_80,
                                     (tagRECT *)&self->field_0x68);
        local_a0 = *pfVar2;
        if (*pfVar2 <= local_a8) {
          local_a0 = local_a8;
        }
        fStack_98 = pfVar2[2];
        if (local_88 <= pfVar2[2]) {
          fStack_98 = local_88;
        }
        fStack_9c = pfVar2[1];
        if (pfVar2[1] <= local_a4) {
          fStack_9c = local_a4;
        }
        fStack_94 = pfVar2[3];
        if (local_84 <= pfVar2[3]) {
          fStack_94 = local_84;
        }
        if (fStack_98 < local_a0) {
          fStack_98 = local_a0;
        }
        if (fStack_94 < fStack_9c) {
          fStack_94 = fStack_9c;
        }
      }
      uVar1 = *(uint *)&self->field_0xb8;
      *(float *)&self->field_0xa0 = local_a0;
      *(float *)((int)&self->field_0xa0 + 4) = fStack_9c;
      *(float *)&self->field_0xa8 = fStack_98;
      *(float *)((int)&self->field_0xa8 + 4) = fStack_94;
      if ((((uVar1 >> 2 & 1) != 0) || (*(char *)((int)&self->field_0x88 + 4) != '\0')) && (param_2))
      {
        *(float *)((int)&self->field_0xc8 + 4) =
             (*(float *)&self->field_0xa0 - *(float *)&self->field_0xa8) /
             (*(float *)((int)&self->field_0xa0 + 4) - *(float *)((int)&self->field_0xa8 + 4));
      }
      Effect__EffectChanged((Effect *)(self->pad_0x0 + 4));
    }
    __security_check_cookie(local_14 ^ (uint)auStack_ac);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafef8);
}

// ==========================================================================
// CropUIEffect__GetCropUIRect
// Address: 100a5f60   Size: 46 bytes
// Mangled: ?GetCropUIRect@CropUIEffect@ImagingEngine@@QAE?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_CropUIEffect_GetCropUIRect(void) */

UIRectT_ImagingEngine_FloatTypes * __thiscall
ImagingEngine_CropUIEffect_GetCropUIRect(CropUIEffect *self)

{
  UIRectT_ImagingEngine_FloatTypes *in_stack_00000004;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  local_18 = *(undefined4 *)&self->field_0xa0;
  uStack_14 = *(undefined4 *)((int)&self->field_0xa0 + 4);
  uStack_10 = *(undefined4 *)&self->field_0xa8;
  uStack_c = *(undefined4 *)((int)&self->field_0xa8 + 4);
  UIEffect__GetUIEffectCoordRect((UIEffect *)self,in_stack_00000004,(DecrementOption)(intptr_t)&local_18);
  return in_stack_00000004;
}

// ==========================================================================
// CropUIEffect__SetCropRect
// Address: 100a5fa0   Size: 192 bytes
// Mangled: ?SetCropRect@CropUIEffect@ImagingEngine@@QAEXPBU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_CropUIEffect_SetCropRect(struct
   ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> const *,bool) */

void __thiscall
ImagingEngine_CropUIEffect_SetCropRect
          (CropUIEffect *self,UIRectT_ImagingEngine_IntegerTypes *param_1,bool param_2)

{
  uint uVar1;
  float local_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  RectT_ImagingEngine_FloatTypes__RectT_ImagingEngine_FloatTypes
            ((RectT_ImagingEngine_FloatTypes *)&local_14,(tagRECT *)param_1);
  if ((((*(float *)&self->field_0xa0 != local_14) ||
       (*(float *)((int)&self->field_0xa0 + 4) != fStack_10)) ||
      (*(float *)&self->field_0xa8 != fStack_c)) ||
     (*(float *)((int)&self->field_0xa8 + 4) != fStack_8)) {
    uVar1 = *(uint *)&self->field_0xb8;
    *(float *)&self->field_0xa0 = local_14;
    *(float *)((int)&self->field_0xa0 + 4) = fStack_10;
    *(float *)&self->field_0xa8 = fStack_c;
    *(float *)((int)&self->field_0xa8 + 4) = fStack_8;
    if ((((uVar1 >> 2 & 1) != 0) || (*(char *)((int)&self->field_0x88 + 4) != '\0')) && (param_2)) {
      *(float *)((int)&self->field_0xc8 + 4) =
           (*(float *)&self->field_0xa0 - *(float *)&self->field_0xa8) /
           (*(float *)((int)&self->field_0xa0 + 4) - *(float *)((int)&self->field_0xa8 + 4));
    }
    Effect__EffectChanged((Effect *)(self->pad_0x0 + 4));
  }
  return;
}

// ==========================================================================
// CropUIEffect__GetCropRect
// Address: 100a6070   Size: 403 bytes
// Mangled: ?GetCropRect@CropUIEffect@ImagingEngine@@QAE?AU?$UIRectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__UIRectT<struct ImagingEngine__IntegerTypes> __thiscall
   ImagingEngine_CropUIEffect_GetCropRect(void) */

void __thiscall ImagingEngine_CropUIEffect_GetCropRect(CropUIEffect *self)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_stack_00000004;
  
  if (((((-16777216.0 <= *(float *)&self->field_0xa0) && (*(float *)&self->field_0xa0 <= 16777215.0)
        ) && (fVar1 = *(float *)((int)&self->field_0xa0 + 4), -16777216.0 <= fVar1)) &&
      ((fVar1 <= 16777215.0 && (-16777216.0 <= *(float *)&self->field_0xa8)))) &&
     ((*(float *)&self->field_0xa8 <= 16777215.0 &&
      ((fVar1 = *(float *)((int)&self->field_0xa8 + 4), -16777216.0 <= fVar1 &&
       (fVar1 <= 16777215.0)))))) {
    iVar2 = (int)ROUND(*(float *)&self->field_0xa0 - 0.5);
    if (*(float *)&self->field_0xa8 - *(float *)&self->field_0xa0 <= 0.0) {
      iVar5 = iVar2;
    }
    else {
      iVar5 = (int)ROUND(*(float *)&self->field_0xa8 - 0.5);
    }
    iVar3 = (int)ROUND(*(float *)((int)&self->field_0xa0 + 4) - 0.5);
    if (*(float *)((int)&self->field_0xa8 + 4) - *(float *)((int)&self->field_0xa0 + 4) <= 0.0) {
      iVar4 = iVar3;
    }
    else {
      iVar4 = (int)ROUND(*(float *)((int)&self->field_0xa8 + 4) - 0.5);
    }
    in_stack_00000004[2] = iVar5;
    in_stack_00000004[1] = iVar3;
    *in_stack_00000004 = iVar2;
    in_stack_00000004[3] = iVar4;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine__CropUIEffect__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a7150   Size: 8 bytes
// Mangled: ??_ECropUIEffect@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__CropUIEffect__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__CropUIEffect___vector_deleting_destructor__adjustor_4__
          (CropUIEffect *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((CropUIEffect *)((int)&self[-1].field_0xc8 + 4),param_1);
  return pvVar1;
}

