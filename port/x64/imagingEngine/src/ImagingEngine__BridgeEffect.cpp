// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BridgeEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__BridgeEffect__BridgeEffect
// Address: 180016bf0   Size: 154 bytes
// Mangled: ??0BridgeEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__BridgeEffect__BridgeEffect(void) __ptr64 */

BridgeEffect * __thiscall ImagingEngine__BridgeEffect__BridgeEffect(BridgeEffect *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->vftable = (BridgeEffect_vtbl *)&ImagingEngine_BridgeEffect___vftable_;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x18);
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined1 *)&self->field_0x88 = 0;
  self->field_0xb0 = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined1 *)&self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  self->field_0xa0 = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__dtor_BridgeEffect
// Address: 180016d1c   Size: 91 bytes
// Mangled: ??1BridgeEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__BridgeEffect__dtor_BridgeEffect(void) __ptr64 */

void __thiscall ImagingEngine__BridgeEffect__dtor_BridgeEffect(BridgeEffect *self)

{
  uint in_EDX;
  
  self->vftable = (BridgeEffect_vtbl *)&ImagingEngine_BridgeEffect___vftable_;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0xb0);
  if ((TileGrid *)self->field_0x60 != (TileGrid *)0x0) {
    TileGrid___scalar_deleting_destructor_((TileGrid *)self->field_0x60,in_EDX);
    self->field_0x60 = 0;
  }
  ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__dtor_CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
            ((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
              *)&self->field_0x40);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  self->vftable = (BridgeEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect::GhidraQ_vector_deleting_destructor
// Address: 180016ea0   Size: 52 bytes
// Mangled: ??_EBridgeEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BridgeEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BridgeEffect___vector_deleting_destructor_(BridgeEffect *self,uint param_1)

{
  BridgeEffect__dtor_BridgeEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,200);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__Clone
// Address: 1800170f0   Size: 45 bytes
// Mangled: ?Clone@BridgeEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__BridgeEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__BridgeEffect__Clone(BridgeEffect *self,IEffectNative **param_1)

{
  BridgeEffect *local_res8 [4];
  
  local_res8[0] = (BridgeEffect *)0x0;
  ImagingEngine__BridgeEffect__Create(local_res8,*(int *)&self->field_0xb8);
  *param_1 = (IEffectNative *)local_res8[0];
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__CopyParameters
// Address: 180017170   Size: 342 bytes
// Mangled: ?CopyParameters@BridgeEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__BridgeEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BridgeEffect__CopyParameters(BridgeEffect *self,IEffectNative *param_1)

{
  void *pvVar1;
  longlong lVar2;
  PtrArray__ImagingEngine_Tile *this_00;
  code *pcVar3;
  void *pvVar4;
  undefined1 in_R8B;
  int iVar5;
  ulonglong _Size;
  CCritSecLock local_18;
  
  if (*(IEffectNative **)(param_1 + 0xc0) != (IEffectNative *)0x0) {
    param_1 = *(IEffectNative **)(param_1 + 0xc0);
  }
  self->field_0xc0 = param_1;
  *(undefined4 *)&self->field_0x98 = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)&self->field_0xa8 = *(undefined4 *)(param_1 + 0xa8);
  if (*(uint *)(param_1 + 0xa8) == 0) {
    self->field_0xa0 = 0;
  }
  else {
    pvVar4 = BasePrivate__New((ulonglong)*(uint *)(param_1 + 0xa8),true);
    self->field_0xa0 = pvVar4;
    _Size = (ulonglong)*(uint *)(param_1 + 0xa8);
    memcpy(pvVar4,*(void **)(param_1 + 0xa0),_Size);
    in_R8B = (undefined1)_Size;
  }
  pvVar4 = (void *)self->field_0xa0;
  pvVar1 = (void *)self->field_0xb0;
  if (pvVar1 != pvVar4) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0xb0 = pvVar4;
  }
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(self->field_0xc0 + 0x18),true);
  lVar2 = self->field_0xc0;
  iVar5 = *(int *)(lVar2 + 0x48);
  if (iVar5 < 1) {
    if (*(char *)(lVar2 + 0x88) == '\0') {
      this_00 = (PtrArray__ImagingEngine_Tile *)self->field_0x60;
      Base__PtrArray__ImagingEngine_Tile__Release(this_00);
      *(undefined4 *)(this_00 + 8) = 0;
      *(undefined4 *)(this_00 + 0x18) = 0;
      *(undefined4 *)(this_00 + 0x14) = 0;
      *(undefined4 *)(this_00 + 0x10) = 0;
      *(undefined4 *)(this_00 + 0xc) = 0;
    }
  }
  else {
    if (*(longlong *)(lVar2 + 0x48) == 0) {
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    TileGrid__CopyBuffers
              ((TileGrid *)self->field_0x60,*(ImageBufferForDisplay **)(lVar2 + 0x40),iVar5,
               (RectT__ImagingEngine_IntegerTypes *)(lVar2 + 0x68),*(bool *)(lVar2 + 0x88));
    ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__SetCount((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
                *)(self->field_0xc0 + 0x40),0,iVar5);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__Create
// Address: 1800172d0   Size: 275 bytes
// Mangled: ?Create@BridgeEffect@ImagingEngine@@SAXPEAPEAV12@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__BridgeEffect__Create(class ImagingEngine__BridgeEffect
   * __ptr64 * __ptr64,int) */

void __cdecl ImagingEngine__BridgeEffect__Create(BridgeEffect **param_1,int param_2)

{
  TileGrid *self;
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *pCVar2;
  uint uVar3;
  TileGrid *pTVar4;
  ColorManagementEffect *local_res8;
  
  pCVar2 = BasePrivate__New(0xe0,true);
  local_res8 = pCVar2;
  if (pCVar2 == (ColorManagementEffect *)0x0) {
    pCVar2 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__BridgeEffect__BridgeEffect((BridgeEffect *)pCVar2);
    *(undefined4 *)((longlong)pCVar2->pad_0xa8 + 0x28) = 0;
    pCVar2->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_BridgeEffect___vftable__for__ImagingEngine__BridgeEffect__;
    *(undefined ***)((longlong)pCVar2->pad_0xa8 + 0x20) =
         &ImagingEngine_BridgeEffect___vftable__for__Base__RefCountBase__;
    *(undefined8 *)((longlong)pCVar2->pad_0xa8 + 0x30) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar2);
  pCVar1 = local_res8;
  *(int *)((longlong)local_res8->pad_0xa8 + 0x10) = param_2;
  uVar3 = (uint)CONCAT71((int7)((ulonglong)pCVar2 >> 8),1);
  local_res8 = BasePrivate__New(0x20,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pTVar4 = (TileGrid *)0x0;
  }
  else {
    *(undefined8 *)((TileGrid *)local_res8)->pad_0x0 = 0;
    *(undefined4 *)&((TileGrid *)local_res8)->field_0x8 = 0;
    *(undefined4 *)((TileGrid *)((longlong)local_res8 + 0x10))->pad_0x0 = 0;
    *(undefined4 *)((longlong)&((TileGrid *)local_res8)->field_0x8 + 4) = 0;
    *(undefined4 *)(((TileGrid *)((longlong)local_res8 + 0x10))->pad_0x0 + 4) = 0;
    *(undefined4 *)&((TileGrid *)((longlong)local_res8 + 0x10))->field_0x8 = 0;
    *(int *)((longlong)&((TileGrid *)((longlong)local_res8 + 0x10))->field_0x8 + 4) = param_2;
    pTVar4 = (TileGrid *)local_res8;
  }
  self = *(TileGrid **)(pCVar1->pad_0x30 + 0x30);
  if (self != pTVar4) {
    if (self != (TileGrid *)0x0) {
      TileGrid___scalar_deleting_destructor_(self,uVar3);
    }
    *(TileGrid **)(pCVar1->pad_0x30 + 0x30) = pTVar4;
  }
  *param_1 = (BridgeEffect *)pCVar1;
  (*((BridgeEffect_vtbl *)pCVar1->vftable)->_o__purecall_0x8)(pCVar1);
  (*((BridgeEffect_vtbl *)pCVar1->vftable)->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__GetBuffer
// Address: 1800174e0   Size: 130 bytes
// Mangled: ?GetBuffer@BridgeEffect@ImagingEngine@@AEAAXAEBUViewContext@2@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__BridgeEffect__GetBuffer(struct ImagingEngine__ViewContext
   const & __ptr64,struct ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BridgeEffect__GetBuffer
          (BridgeEffect *self,ViewContext *param_1,SourceContext *param_2,ImageBuffer **param_3)

{
  TileGrid *this_00;
  Quadrilateral *this_01;
  RectT__ImagingEngine_IntegerTypes *pRVar1;
  Tile *pTVar2;
  undefined1 uVar3;
  undefined1 auStack_58[32];
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  SourceContext__SetColorProfile(param_2,(tagPROFILE *)&self->field_0x98);
  this_00 = (TileGrid *)self->field_0x60;
  pRVar1 = Quadrilateral__GetBoundingRect((Quadrilateral *)param_1,&local_38);
  pTVar2 = TileGrid__FindTile(this_00,pRVar1);
  uVar3 = 0;
  if (pTVar2 == (Tile *)0x0) {
    *param_3 = (ImageBuffer *)0x0;
  }
  else {
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&pTVar2->field_0x8,(VertexBuffer **)param_3);
    uVar3 = pTVar2->pad_0x0[0];
  }
  param_2->pad_0x0[0] = uVar3;
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__HardwareRender
// Address: 180017650   Size: 29 bytes
// Mangled: ?HardwareRender@BridgeEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__BridgeEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__BridgeEffect__HardwareRender
          (BridgeEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(self,param_2,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__RenderBridgeBuffer
// Address: 1800178e4   Size: 752 bytes
// Mangled: ?RenderBridgeBuffer@BridgeEffect@ImagingEngine@@QEAAXPEAVBufferView@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__BridgeEffect__RenderBridgeBuffer(class
   ImagingEngine__BufferView * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BridgeEffect__RenderBridgeBuffer(BridgeEffect *self,BufferView *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  RenderBridgeBufferCallback *pRVar2;
  undefined4 uVar3;
  bool bVar4;
  tagRECT *ptVar5;
  longlong lVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 auVar9;
  __uint64 _Var10;
  RenderBridgeBufferCallback *local_res8;
  tagRECT local_a8;
  RectT__ImagingEngine_IntegerTypes local_98;
  tagRECT local_88;
  RectT__ImagingEngine_IntegerTypes local_78;
  CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int local_68;
  CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
  local_48;
  
  GhidraArrFill((void *)&(local_68.pad_0x0), (undefined8)0x0, 8);
  local_68.field_0x8 = 0;
  local_68.field_0x10 = 0;
  GhidraSub((void *)&(local_68.field_0x18), 0, 4) = 0;
  TileGrid__GetTileRect
            ((TileGrid *)self->field_0x60,&local_98,
             (PointT__ImagingEngine_IntegerTypes *)&self->field_0x68);
  uVar3 = GhidraSub((void *)&(local_98.pad_0x0), 0, 4);
  lVar6 = 0;
  auVar9 = (undefined8)0x0;
  if ((int)GhidraSub((void *)&(local_98.pad_0x0), 4, 4) < *(int *)((longlong)&self->field_0x70 + 4)) {
    do {
      RectT__ImagingEngine_IntegerTypes__MoveToX(&local_98,uVar3);
      while ((int)GhidraSub((void *)&(local_98.pad_0x0), 0, 4) < *(int *)&self->field_0x70) {
        local_a8 = *(tagRECT *)&self->field_0x68;
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)&local_98);
        if (*(char *)&self->field_0x88 == '\0') {
LAB_180017a5b:
          ptVar5 = &local_a8;
LAB_180017a4e:
          ATL__CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes__Add((CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes
                 *)&local_68,(RectT__ImagingEngine_IntegerTypes *)ptVar5);
        }
        else {
          this_00 = &self->field_0x78;
          GhidraSub((void *)&(local_78.field_0x8), 4, 4) = local_a8.bottom;
          if (*(int *)((longlong)&self->field_0x80 + 4) < local_a8.bottom) {
            GhidraSub((void *)&(local_78.field_0x8), 4, 4) = *(int *)((longlong)&self->field_0x80 + 4);
          }
          GhidraSub((void *)&(local_78.field_0x8), 0, 4) = local_a8.right;
          if (*(int *)&self->field_0x80 < local_a8.right) {
            GhidraSub((void *)&(local_78.field_0x8), 0, 4) = *(int *)&self->field_0x80;
          }
          GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_a8.top;
          if (local_a8.top < *(int *)((longlong)&self->field_0x78 + 4)) {
            GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = *(int *)((longlong)&self->field_0x78 + 4);
          }
          GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = local_a8.left;
          if (local_a8.left < *(int *)this_00) {
            GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = *(int *)this_00;
          }
          bVar4 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_78);
          if (bVar4) goto LAB_180017a5b;
          bVar4 = RectT__ImagingEngine_IntegerTypes__Contains
                            ((RectT__ImagingEngine_IntegerTypes *)this_00,&local_a8);
          if (!bVar4) {
            bVar4 = RectT__ImagingEngine_IntegerTypes__TrimTopEdge
                              ((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)this_00,
                               (RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
            if (bVar4) {
              ATL__CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes__Add((CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes
                     *)&local_68,(RectT__ImagingEngine_IntegerTypes *)&local_88);
            }
            bVar4 = RectT__ImagingEngine_IntegerTypes__TrimBottomEdge
                              ((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)this_00,
                               (RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
            if (bVar4) {
              ATL__CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes__Add((CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes
                     *)&local_68,(RectT__ImagingEngine_IntegerTypes *)&local_88);
            }
            bVar4 = RectT__ImagingEngine_IntegerTypes__TrimLeftEdge
                              ((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)this_00,
                               (RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
            if (bVar4) {
              ATL__CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes__Add((CAtlArray__ImagingEngine_RectT_ImagingEngine_IntegerTypes_ATL_CElementTraits_ImagingEngine_RectT_ImagingEngine_IntegerTypes
                     *)&local_68,(RectT__ImagingEngine_IntegerTypes *)&local_88);
            }
            bVar4 = RectT__ImagingEngine_IntegerTypes__TrimRightEdge
                              ((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)this_00,
                               (RectT__struct_ImagingEngine_IntegerTypes *)&local_88);
            if (!bVar4) goto LAB_180017a63;
            ptVar5 = &local_88;
            goto LAB_180017a4e;
          }
        }
LAB_180017a63:
        RectT__ImagingEngine_IntegerTypes__OffsetRectX(&local_98,*(int *)&self->field_0xb8);
      }
      RectT__ImagingEngine_IntegerTypes__OffsetRectY(&local_98,*(int *)&self->field_0xb8);
    } while ((int)GhidraSub((void *)&(local_98.pad_0x0), 4, 4) < *(int *)((longlong)&self->field_0x70 + 4));
    lVar6 = local_68.field_0x8;
    auVar9 = *(undefined8 *)local_68.pad_0x0;
  }
  if (*(char *)&self->field_0x88 == '\0') {
    *(undefined1 *)&self->field_0x90 = 0;
    *(undefined4 *)&self->field_0x98 = 0;
    self->field_0xa0 = 0;
    *(undefined4 *)&self->field_0xa8 = 0;
  }
  local_res8 = (RenderBridgeBufferCallback *)0x0;
  GhidraArrFill((void *)&(local_48.pad_0x0), (undefined8)0x0, 8);
  local_48.field_0x8 = 0;
  local_48.field_0x10 = 0;
  GhidraSub((void *)&(local_48.field_0x18), 0, 4) = 0;
  RenderBridgeBufferCallback__Create(&local_res8,&local_48);
  pRVar2 = local_res8;
  if (lVar6 == 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  iVar8 = (int)lVar6;
  BufferView__RenderToCallback
            (param_1,(RectT__ImagingEngine_IntegerTypes *)auVar9,iVar8,
             (IViewCallbackNative *)local_res8);
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)&local_78,(_RTL_CRITICAL_SECTION *)&self->field_0x18,true);
  bVar4 = ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__SetCount((CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
                      *)&self->field_0x40,local_48.field_0x8,-1);
  if (bVar4) {
    puVar7 = (undefined1 *)self->field_0x40;
    if (local_48.field_0x8 != 0) {
      auVar9 = *(undefined8 *)local_48.pad_0x0;
      _Var10 = local_48.field_0x8;
      do {
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)(puVar7 + 8),*(Shader **)((longlong)auVar9 + 8))
        ;
        *puVar7 = *(undefined1 *)auVar9;
        auVar9 = (undefined8)((longlong)auVar9 + 0x10);
        puVar7 = puVar7 + 0x10;
        _Var10 = _Var10 - 1;
      } while (_Var10 != 0);
    }
    SourceContext__Merge((SourceContext *)&self->field_0x90,(SourceContext *)&pRVar2->field_0x10);
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_78);
    ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__dtor_CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
              (&local_48);
    if (pRVar2 != (RenderBridgeBufferCallback *)0x0) {
      (*pRVar2->vftable->_o__purecall_0x10)(pRVar2);
    }
    ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int(&local_68);
    return;
  }
  ATL__BaseAtlThrow(-0x7ff8fff2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__SetBounds
// Address: 180017c14   Size: 229 bytes
// Mangled: ?SetBounds@BridgeEffect@ImagingEngine@@QEAA_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_N@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__BridgeEffect__SetBounds(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,bool) __ptr64 */

bool __thiscall
ImagingEngine__BridgeEffect__SetBounds
          (BridgeEffect *self,RectT__ImagingEngine_IntegerTypes *param_1,bool param_2)

{
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 uVar1;
  undefined8 uVar2;
  bool bVar3;
  __int64 _Var4;
  int iVar5;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  this_00 = &self->field_0x68;
  this_01 = &self->field_0x78;
  *this_01 = *this_00;
  self->field_0x80 = self->field_0x70;
  uVar1 = *(undefined8 *)param_1->pad_0x0;
  uVar2 = param_1->field_0x8;
  *(bool *)&self->field_0x88 = param_2;
  *this_00 = uVar1;
  self->field_0x70 = uVar2;
  if (param_2) {
    bVar3 = RectT__ImagingEngine_IntegerTypes__Contains
                      ((RectT__ImagingEngine_IntegerTypes *)this_01,(tagRECT *)this_00);
    if (bVar3) {
      return false;
    }
    _Var4 = RectT__ImagingEngine_IntegerTypes__GetArea
                      ((RectT__ImagingEngine_IntegerTypes *)this_00);
    iVar5 = *(int *)&self->field_0xb8 * *(int *)&self->field_0xb8;
    if (iVar5 <= ((int)_Var4 * 0x14) / 100) {
      _Var4 = RectT__ImagingEngine_IntegerTypes__GetArea
                        ((RectT__ImagingEngine_IntegerTypes *)this_00);
      iVar5 = ((int)_Var4 * 0x14) / 100;
    }
    GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)*this_01, 8);
    local_18.field_0x8 = self->field_0x80;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_18,(tagRECT *)this_00);
    _Var4 = RectT__ImagingEngine_IntegerTypes__GetArea(&local_18);
    *(bool *)&self->field_0x88 = iVar5 < _Var4;
  }
  return true;
}

// ==========================================================================
// ImagingEngine__BridgeEffect__SoftwareRender
// Address: 180017dc0   Size: 18 bytes
// Mangled: ?SoftwareRender@BridgeEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__BridgeEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__BridgeEffect__SoftwareRender
          (BridgeEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  GetBuffer(self,param_2,param_5,param_6);
  return;
}

