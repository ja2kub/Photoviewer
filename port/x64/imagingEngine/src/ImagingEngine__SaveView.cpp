// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SaveView
#include "../types.h"

// ==========================================================================
// ImagingEngine__SaveView__dtor_SaveView
// Address: 18000ef98   Size: 131 bytes
// Mangled: ??1SaveView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__SaveView__dtor_SaveView(void) __ptr64 */

void __thiscall ImagingEngine__SaveView__dtor_SaveView(SaveView *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_SaveView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 = &ImagingEngine_SaveView___vftable__for__ImagingEngine__MultiThreadedObject__;
  if ((longlong *)self->field_0x28 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x28 + 0x10))(self->field_0x28);
    self->field_0x28 = 0;
  }
  if ((longlong *)self->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
    self->field_0x20 = 0;
  }
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
    self->field_0x18 = 0;
  }
  MultiThreadedObject__dtor_MultiThreadedObject((MultiThreadedObject *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__SaveView::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18000f050   Size: 9 bytes
// Mangled: ??_ESaveView@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__SaveView::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SaveView___vector_deleting_destructor__adjustor_8__(SaveView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__SaveView___vector_deleting_destructor_((SaveView *)&self[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__SaveView::GhidraQ_vector_deleting_destructor
// Address: 18000f0e8   Size: 52 bytes
// Mangled: ??_ESaveView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__SaveView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__SaveView___vector_deleting_destructor_(SaveView *self,uint param_1)

{
  SaveView__dtor_SaveView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SaveView__Create
// Address: 18000f1ec   Size: 280 bytes
// Mangled: ?Create@SaveView@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__SaveView__Create(class ImagingEngine__Node *
   __ptr64,class ImagingEngine__SaveView * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__SaveView__Create(Node *param_1,SaveView **param_2)

{
  undefined8 *self;
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res10;
  
  pCVar1 = BasePrivate__New(0x70,true);
  local_res10 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    pCVar1->vftable = (ColorManagementEffect_vtbl *)&ImagingEngine_SaveView___vftable__for__ImagingEngine__INative__;
    self = &pCVar1->field_0x8;
    MultiThreadedObject__MultiThreadedObject((MultiThreadedObject *)self);
    *self = &ImagingEngine_SaveView___vftable__for__ImagingEngine__MultiThreadedObject__;
    pCVar1->field_0x18 = 0;
    pCVar1->field_0x20 = 0;
    pCVar1->field_0x28 = 0;
    pCVar1->pad_0x30[0] = 1;
    *(undefined4 *)(pCVar1->pad_0x30 + 0x30) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable__for__ImagingEngine__INative__;
    *self = &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable__for__ImagingEngine__MultiThreadedObject__;
    *(undefined ***)(pCVar1->pad_0x30 + 0x28) =
         &ImagingEngine_NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0x30 + 0x38) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res10,pCVar1);
  pCVar1 = local_res10;
  BufferView__Create((Node *)0x0,(BufferView **)&local_res10->field_0x18);
  BufferView__Create((Node *)0x0,(BufferView **)&pCVar1->field_0x20);
  ImagingEngine__SaveView__SetEffectGraph((SaveView *)pCVar1,param_1);
  ImagingEngine__SaveView__SetSoftwareRenderOnly((SaveView *)pCVar1,true);
  *param_2 = (SaveView *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__CreateTransformForThumbnailGraph
// Address: 18000f30c   Size: 307 bytes
// Mangled: ?CreateTransformForThumbnailGraph@SaveView@ImagingEngine@@AEAAXPEAPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__SaveView__CreateTransformForThumbnailGraph(class
   ImagingEngine__Node * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SaveView__CreateTransformForThumbnailGraph(SaveView *self,Node **param_1)

{
  TransformEffect *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  RectT__ImagingEngine_IntegerTypes *this_01;
  float fVar5;
  undefined1 auStack_98[32];
  TransformEffect *local_78 [2];
  float thumbMat [16];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  local_78[0] = (TransformEffect *)0x0;
  TransformEffect__Create(local_78);
  this_00 = local_78[0];
  Node__Create((IEffectNative *)local_78[0],param_1);
  this_01 = (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x30 + 4);
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(this_01);
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(this_01);
  if (iVar2 < iVar1) {
    uVar3 = RectT__ImagingEngine_IntegerTypes__Width(this_01);
  }
  else {
    uVar3 = RectT__ImagingEngine_IntegerTypes__Height(this_01);
  }
  if (uVar3 != 0) {
    memset(thumbMat, 0, sizeof(thumbMat));
    ImagingEngine__Transform__Transform((Transform *)thumbMat);
    uVar4 = 0x60;
    if (uVar3 < 0x60) {
      uVar4 = uVar3;
    }
    fVar5 = (float)uVar4 / (float)uVar3;
    thumbMat[0] = thumbMat[0] * fVar5;
    thumbMat[1] = thumbMat[1] * fVar5;
    thumbMat[4] = thumbMat[4] * fVar5;
    thumbMat[5] = thumbMat[5] * fVar5;
    thumbMat[12] = thumbMat[12] * fVar5;
    thumbMat[13] = thumbMat[13] * fVar5;
    TransformEffect__SetTransform(this_00,(Transform *)thumbMat);
  }
  if (this_00 != (TransformEffect *)0x0) {
    (*this_00->vftable->_o__purecall_0x10)(this_00);
  }
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__Save
// Address: 18000feb0   Size: 1188 bytes
// Mangled: ?Save@SaveView@ImagingEngine@@QEAAXPEAUIWICBitmapFrameEncode@@AEBU_GUID@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__SaveView__Save(struct IWICBitmapFrameEncode * __ptr64,struct
   _GUID const & __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SaveView__Save
          (SaveView *self,IWICBitmapFrameEncode *param_1,_GUID *param_2,bool *param_3)

{
  RectT__ImagingEngine_IntegerTypes *this_00;
  code *pcVar1;
  longlong *plVar2;
  ushort *puVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  PixelFormat PVar8;
  uint uVar9;
  uint uVar10;
  HRESULT HVar11;
  int iVar12;
  longlong lVar13;
  IWICFormatConverter *pIVar14;
  uint uVar15;
  undefined1 auStackY_1c8[32];
  longlong *local_198;
  uint local_190;
  longlong *local_188;
  longlong local_180;
  longlong local_178;
  longlong *local_170 [3];
  ulonglong local_158;
  RectT__ImagingEngine_IntegerTypes local_150;
  _GUID saveFmt;
  ConvertBufferBitsToFormattedBits local_128;
  ConvertBufferBitsToFormattedBits local_c8;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_1c8;
  saveFmt = *param_2;
  iVar6 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&saveFmt);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar6);
  }
  if (memcmp(&saveFmt, param_2, sizeof(_GUID)) != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafefa);
  }
  this_00 = (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x30 + 4);
  bVar4 = RectT__ImagingEngine_IntegerTypes__IsEmpty(this_00);
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafefb);
  }
  {
    struct IEWicFmtEntry { unsigned char id; int engineFmt; unsigned char alpha; unsigned char indexed; };
    extern const IEWicFmtEntry *IE_FindWicFmt(const void *guid);
    const IEWicFmtEntry *e = IE_FindWicFmt(param_2);
    if (e && e->indexed != 0) {
      Base__Throw(-0x79eafef9);
    }
  }
  bVar4 = false;
  if (*(char *)&self->field_0x30 != '\0') {
    WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__ConvertBufferBitsToFormattedBits
              (&local_c8,(BufferView *)self->field_0x20,param_2,
               (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x40 + 4));
    pcVar1 = *(code **)(*(longlong *)param_1 + 0x48);
    pIVar14 = WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__FormatConverter
                        (&local_c8,
                         (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x40 + 4));
    iVar6 = (*pcVar1)(param_1,pIVar14);
    if (((iVar6 + 0x80000000U & 0x80000000) == 0) && (iVar6 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar6);
    }
    WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__dtor_ConvertBufferBitsToFormattedBits
              (&local_c8);
    bVar4 = iVar6 != -0x7767d07f;
  }
  if (param_3 != (bool *)0x0) {
    *param_3 = bVar4;
  }
  pcVar1 = *(code **)(*(longlong *)param_1 + 0x20);
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(this_00);
  iVar7 = RectT__ImagingEngine_IntegerTypes__Width(this_00);
  iVar6 = (*pcVar1)(param_1,iVar7,iVar6);
  if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar6);
  }
  uVar15 = RectT__ImagingEngine_IntegerTypes__Height(this_00);
  local_190 = uVar15;
  PVar8 = WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(param_2);
  uVar9 = PixelFormats__GetBytesPerPixel(PVar8);
  iVar6 = RectT__ImagingEngine_IntegerTypes__Width(this_00);
  uVar10 = (uint)(0x100000 / (ulonglong)(iVar6 * uVar9));
  uVar9 = 0x10;
  if (0x10 < uVar10) {
    uVar9 = uVar10;
  }
  if (uVar15 < uVar9) {
    uVar9 = uVar15;
  }
  else {
    uVar9 = 0x10;
    if (0x10 < uVar10) {
      uVar9 = uVar10;
    }
  }
  memcpy(&(local_150.pad_0x0), *&this_00->pad_0x0, sizeof(local_150.pad_0x0));
  local_150.field_0x8 = *(undefined8 *)((longlong)&self->field_0x38 + 4);
  RectT__ImagingEngine_IntegerTypes__SetHeight(&local_150,uVar9);
  WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__ConvertBufferBitsToFormattedBits
            (&local_128,(BufferView *)self->field_0x18,param_2,&local_150);
  memcpy(&(local_150.pad_0x0), *&this_00->pad_0x0, sizeof(local_150.pad_0x0));
  local_150.field_0x8 = *(undefined8 *)((longlong)&self->field_0x38 + 4);
  iVar6 = *(int *)&self->field_0x38;
  do {
    if (*(int *)&self->field_0x40 <= iVar6) {
      iVar6 = (**(code **)(*(longlong *)param_1 + 0x60))(param_1);
      if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar6);
      }
      WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__dtor_ConvertBufferBitsToFormattedBits
                (&local_128);
      return;
    }
    plVar2 = (longlong *)self->field_0x28;
    if (plVar2 != (longlong *)0x0) {
      cVar5 = (**(code **)(*plVar2 + 0x20))
                        (plVar2,(ulonglong)(uint)((iVar6 - *(int *)&self->field_0x38) * 100) /
                                (ulonglong)uVar15);
      if (cVar5 == '\0') {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffe);
      }
    }
    uVar15 = *(int *)&self->field_0x40 - iVar6;
    if (uVar15 <= uVar9) {
      uVar9 = uVar15;
    }
    GhidraSub((void *)&(local_150.pad_0x0), 4, 4) = iVar6;
    local_150.field_0x8 = CONCAT44(iVar6 + uVar9,(undefined4)local_150.field_0x8);
    uchar *pbPixels = WindowsCodecHelpers__ConvertBufferBitsToFormattedBits__GetConvertedBits(&local_128,&local_150);
    puVar3 = local_128.field_0x50;
    if (iVar6 == *(int *)&self->field_0x38) {
      iVar7 = (int)local_128.field_0x48;
      local_158 = local_128.field_0x58;
      if (iVar7 != 0) {
        local_188 = (longlong *)0x0;
        HVar11 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                                  (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_188);
        if (HVar11 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(HVar11);
        }
        local_198 = (longlong *)0x0;
        iVar12 = (**(code **)(*local_188 + 0x78))(local_188,&local_198);
        if (iVar12 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar12);
        }
        if (iVar7 == 1) {
          Base__String__String((String *)&local_180,puVar3);
          extern String *ImagingEngine__ColorProfile_EnsureColorDirectory2(String *out, const String *in);
          ImagingEngine__ColorProfile_EnsureColorDirectory2((String *)&local_178, (const String *)&local_180);
          lVar13 = local_178;
          iVar7 = (**(code **)(*local_198 + 0x18))(local_198,local_178);
          ATL__CStringData__Release((CStringData *)(lVar13 + -0x18));
          ATL__CStringData__Release((CStringData *)(local_180 + -0x18));
LAB_180010257:
          if (-1 < iVar7) {
            local_170[0] = local_198;
            iVar7 = (**(code **)(*(longlong *)param_1 + 0x38))(param_1,1,local_170);
            if (((iVar7 + 0x80000000U & 0x80000000) == 0) && (iVar7 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar7);
            }
          }
        }
        else if (iVar7 == 2) {
          iVar7 = (**(code **)(*local_198 + 0x20))(local_198,puVar3,local_158 & 0xffffffff);
          goto LAB_180010257;
        }
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)&local_198);
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)&local_188);
      }
    }
    iVar7 = *(int *)((longlong)&local_128.field_0x30 + 4);
    pcVar1 = *(code **)(*(longlong *)param_1 + 0x50);
    iVar12 = RectT__ImagingEngine_IntegerTypes__Height(&local_150);
    iVar7 = ((HRESULT (*)(void *, UINT, UINT, UINT, void *))pcVar1)(param_1, uVar9, (UINT)iVar7, (UINT)(iVar12 * iVar7), pbPixels);
    if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar7);
    }
    iVar6 = iVar6 + uVar9;
    uVar15 = local_190;
  } while( true );
}

// ==========================================================================
// ImagingEngine__SaveView__SetBackgroundGraph
// Address: 1800105a8   Size: 103 bytes
// Mangled: ?SetBackgroundGraph@SaveView@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__SaveView__SetBackgroundGraph(class ImagingEngine__Node *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__SaveView__SetBackgroundGraph(SaveView *self,Node *param_1)

{
  Node *local_res8;
  
  View__SetBackgroundGraph((View *)self->field_0x18,param_1);
  local_res8 = (Node *)0x0;
  CreateTransformForThumbnailGraph(self,&local_res8);
  Node__SetInput(local_res8,0,param_1);
  View__SetBackgroundGraph((View *)self->field_0x20,local_res8);
  SetThumbnailSize(self);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__SetEffectGraph
// Address: 18001071c   Size: 217 bytes
// Mangled: ?SetEffectGraph@SaveView@ImagingEngine@@QEAAXPEAVNode@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__SaveView__SetEffectGraph(class ImagingEngine__Node * __ptr64)
   __ptr64 */

void __thiscall ImagingEngine__SaveView__SetEffectGraph(SaveView *self,Node *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_48[32];
  Node *local_28 [2];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  (**(code **)(*(longlong *)self->field_0x18 + 0x28))((void *)(self->field_0x18),param_1);
  (**(code **)(*(longlong *)self->field_0x18 + 0x30))((void *)(self->field_0x18));
  puVar3 = (undefined8 *)
           (**(code **)(*(longlong *)self->field_0x18 + 0x50))
                     ((longlong *)self->field_0x18,local_28,1);
  uVar1 = *puVar3;
  uVar2 = puVar3[1];
  *(undefined8 *)((longlong)&self->field_0x40 + 4) = uVar1;
  *(undefined8 *)(self[1].pad_0x0 + 4) = uVar2;
  *(undefined8 *)((longlong)&self->field_0x30 + 4) = uVar1;
  *(undefined8 *)((longlong)&self->field_0x38 + 4) = uVar2;
  local_28[0] = (Node *)0x0;
  CreateTransformForThumbnailGraph(self,local_28);
  Node__SetInput(local_28[0],0,param_1);
  (**(code **)(*(longlong *)self->field_0x20 + 0x28))((longlong *)self->field_0x20,local_28[0]);
  (**(code **)(*(longlong *)self->field_0x20 + 0x30))((void *)(self->field_0x20));
  SetThumbnailSize(self);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_28);
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__SetRenderFormatPreferences
// Address: 180010954   Size: 61 bytes
// Mangled: ?SetRenderFormatPreferences@SaveView@ImagingEngine@@QEAAXPEBURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__SaveView__SetRenderFormatPreferences(struct
   API__IView__RenderFormatPreferences const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SaveView__SetRenderFormatPreferences(SaveView *self,RenderFormatPreferences *param_1)

{
  (**(code **)(*(longlong *)self->field_0x18 + 0x40))((void *)(self->field_0x18),param_1);
  (**(code **)(*(longlong *)self->field_0x20 + 0x40))((longlong *)self->field_0x20,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__SetSoftwareRenderOnly
// Address: 180010ac8   Size: 61 bytes
// Mangled: ?SetSoftwareRenderOnly@SaveView@ImagingEngine@@QEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__SaveView__SetSoftwareRenderOnly(bool) __ptr64 */

void __thiscall ImagingEngine__SaveView__SetSoftwareRenderOnly(SaveView *self,bool param_1)

{
  (**(code **)(*(longlong *)self->field_0x18 + 0x48))((void *)(self->field_0x18),param_1);
  (**(code **)(*(longlong *)self->field_0x20 + 0x48))((longlong *)self->field_0x20,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__SaveView__SetThumbnailSize
// Address: 180010b80   Size: 158 bytes
// Mangled: ?SetThumbnailSize@SaveView@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__SaveView__SetThumbnailSize(void) __ptr64 */

void __thiscall ImagingEngine__SaveView__SetThumbnailSize(SaveView *self)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  RectT__ImagingEngine_IntegerTypes *this_00;
  undefined1 auStack_48[32];
  undefined1 local_28[16];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  iVar3 = 1;
  puVar4 = (undefined8 *)
           (**(code **)(*(longlong *)self->field_0x20 + 0x50))
                     ((longlong *)self->field_0x20,local_28,1);
  this_00 = (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x40 + 4);
  uVar1 = puVar4[1];
  *(undefined8 *)this_00->pad_0x0 = *puVar4;
  *(undefined8 *)(self[1].pad_0x0 + 4) = uVar1;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Width(this_00);
  if (iVar2 < 1) {
    iVar2 = 1;
  }
  else {
    iVar2 = RectT__ImagingEngine_IntegerTypes__Width(this_00);
  }
  RectT__ImagingEngine_IntegerTypes__SetWidth(this_00,iVar2);
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(this_00);
  if (0 < iVar2) {
    iVar3 = RectT__ImagingEngine_IntegerTypes__Height(this_00);
  }
  RectT__ImagingEngine_IntegerTypes__SetHeight(this_00,iVar3);
  return;
}

