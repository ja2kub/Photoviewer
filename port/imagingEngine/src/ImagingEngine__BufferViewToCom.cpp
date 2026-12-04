// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BufferViewToCom
#include "../compat.h"

// ==========================================================================
// GetEffectGraph
// Address: 100451f0   Size: 15 bytes
// Mangled: ?GetEffectGraph@BufferViewToCom@ImagingEngine@@UAGJPAPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetEffectGraph(struct INode *
   *) */

long ImagingEngine_BufferViewToCom_GetEffectGraph(INode **param_1)

{
  long lVar1;
  INode **in_stack_00000008;
  
  lVar1 = ViewToCom__GetEffectGraph((ViewToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetBackgroundGraph
// Address: 10045250   Size: 15 bytes
// Mangled: ?SetBackgroundGraph@BufferViewToCom@ImagingEngine@@UAGJPAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_SetBackgroundGraph(struct
   INode *) */

long ImagingEngine_BufferViewToCom_SetBackgroundGraph(INode *param_1)

{
  long lVar1;
  INode *in_stack_00000008;
  
  lVar1 = ViewToCom__SetBackgroundGraph((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// BufferViewToCom__SetRenderQuality
// Address: 10045290   Size: 15 bytes
// Mangled: ?SetRenderQuality@BufferViewToCom@ImagingEngine@@UAGJW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_SetRenderQuality(enum
   Mode) */

long ImagingEngine_BufferViewToCom_SetRenderQuality(Mode param_1)

{
  long lVar1;
  Mode in_stack_00000008;
  
  lVar1 = ViewToCom__SetRenderQuality((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// BufferViewToCom__GetSoftwareRenderOnly
// Address: 100452b0   Size: 20 bytes
// Mangled: ?GetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetSoftwareRenderOnly(void) */

long ImagingEngine_BufferViewToCom_GetSoftwareRenderOnly(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = ViewToCom__GetSoftwareRenderOnly((ViewToCom *)(in_stack_00000004 + 4));
  return lVar1;
}

// ==========================================================================
// SetSoftwareRenderOnly
// Address: 100452d0   Size: 15 bytes
// Mangled: ?SetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_SetSoftwareRenderOnly(int) */

long ImagingEngine_BufferViewToCom_SetSoftwareRenderOnly(int param_1)

{
  long lVar1;
  int in_stack_00000008;
  
  lVar1 = ViewToCom__SetSoftwareRenderOnly((ViewToCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetBounds
// Address: 10045330   Size: 15 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@UAGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetBounds(enum
   BoundsType,struct tagRECT *) */

long ImagingEngine_BufferViewToCom_GetBounds(BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = ViewToCom__GetBounds(param_1 + 4,param_2);
  return lVar1;
}

// ==========================================================================
// BufferViewToCom__HitTest
// Address: 10045350   Size: 41 bytes
// Mangled: ?HitTest@BufferViewToCom@ImagingEngine@@UAGJPBUtagPOINT@@MPAPAUIEffect@API@@PAUEffectInfo@5@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_HitTest(struct tagPOINT const
   *,float,struct IEffect * *,struct EffectInfo *) */

long ImagingEngine_BufferViewToCom_HitTest
               (BufferViewToCom *self,tagPOINT *param_2,float param_3,IEffect **param_4,
               EffectInfo *param_5)

{
  long lVar1;
  
  lVar1 = ViewToCom__HitTest((ViewToCom *)(self + 4),param_2,param_3,param_4,param_5);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetRenderMode
// Address: 10045380   Size: 23 bytes
// Mangled: ?SetRenderMode@BufferViewToCom@ImagingEngine@@UAGJW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_SetRenderMode(enum
   RenderMode) */

long ImagingEngine_BufferViewToCom_SetRenderMode(BufferViewToCom *self,RenderMode param_2)

{
  long lVar1;
  RenderMode unaff_EBP;
  
  lVar1 = ViewToCom__SetRenderMode(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderMode
// Address: 100453a0   Size: 23 bytes
// Mangled: ?GetRenderMode@BufferViewToCom@ImagingEngine@@UAGJPAW4RenderMode@IBufferView@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetRenderMode(enum
   RenderMode *) */

long ImagingEngine_BufferViewToCom_GetRenderMode(BufferViewToCom *self,RenderMode *param_2)

{
  long lVar1;
  RenderMode *unaff_EBP;
  
  lVar1 = ViewToCom__GetRenderMode(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__ResetFrame
// Address: 100453c0   Size: 20 bytes
// Mangled: ?ResetFrame@BufferViewToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_ResetFrame(void) */

long ImagingEngine_BufferViewToCom_ResetFrame(BufferViewToCom *self)

{
  long lVar1;
  
  lVar1 = ViewToCom__ResetFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GhidraQ_scalar_deleting_destructor
// Address: 100453e0   Size: 68 bytes
// Mangled: ??_GBufferViewToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__BufferViewToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__BufferViewToCom___scalar_deleting_destructor_(BufferViewToCom *self,uint param_1)

{
  *(undefined ***)self = &GhidraVftable_vftable_for_API__IBufferView__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__UpdateViewGraph
// Address: 10045c40   Size: 148 bytes
// Mangled: ?UpdateViewGraph@BufferViewToCom@ImagingEngine@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_UpdateViewGraph(int *) */

long ImagingEngine_BufferViewToCom_UpdateViewGraph(BufferViewToCom *self,int *param_2)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bddcd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(CNodeVariable **)(**(int **)(self + 0x10) + 0x18);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)();
  if (param_2 != (int *)0x0) {
    *param_2 = uVar1 & 0xff;
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// Render
// Address: 10045d20   Size: 449 bytes
// Mangled: ?Render@BufferViewToCom@ImagingEngine@@UAGJPBUtagRECT@@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PAPAU56@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_Render(struct tagRECT const *,enum
   PixelFormat,enum PreferredBufferLocation,struct
   IImageBuffer * *,int *) */

long ImagingEngine_BufferViewToCom_Render
               (BufferViewToCom *self,tagRECT *param_2,PixelFormat param_3,
               PreferredBufferLocation param_4,IImageBuffer **param_5,int *param_6)

{
  bool bVar1;
  PtrRef_ImagingEngine_ImageBuffer *pPVar2;
  ulong extraout_ECX;
  IImageBuffer **unaff_EDI;
  SourceContext local_40;
  SourceContext SStack_30;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bde05;
  local_10 = ExceptionList;
  pPVar2 = (PtrRef_ImagingEngine_ImageBuffer *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  local_14 = ((GhidraExtAny *)&local_40)[-1].pad_0x0;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  if (((((param_2->left + 0x1000000U < 0x2000000) && (param_2->right + 0x1000000U < 0x2000000)) &&
       (param_2->top + 0x1000000U < 0x2000000)) &&
      ((param_2->bottom + 0x1000000U < 0x2000000 && (param_2->bottom - param_2->top < 0x200001))))
     && (param_2->right - param_2->left < 0x200001)) {
    if (param_5 == (IImageBuffer **)0x0) {
      return -0x7fffbffd;
    }
    if ((((param_3 == 0) || (param_3 == 2)) || ((param_3 == 1 || (param_3 == 3)))) &&
       ((param_4 == 0 || (param_4 == 1)))) {
      ExceptionList = &local_10;
      *param_5 = (IImageBuffer *)0x0;
      bVar1 = RectT_ImagingEngine_IntegerTypes__IsEmpty
                        ((RectT_ImagingEngine_IntegerTypes *)param_2);
      if (!bVar1) {
        FPUStateSaver_FPUStateSaver(local_20,extraout_ECX);
        local_1c = (ImageBuffer *)0x0;
        local_8 = 2;
        local_40.pad_0x0[0] = 0;
        GhidraSub(&(local_40.pad_0x0), 4, 4) = 0;
        GhidraSub(&(local_40.field_0x8), 0, 4) = 0;
        GhidraSub(&(local_40.field_0x8), 4, 4) = 0;
        BufferView__Render(*(BufferView **)(self + 0x10),
                           (RectT_ImagingEngine_IntegerTypes *)param_2,param_3,param_4,&local_1c,
                           &local_40);
        if (param_6 != (int *)0x0) {
          *param_6 = (uint)local_40.pad_0x0[0];
        }
        local_18 = 0;
        ToCom_ImageBuffer_IImageBuffer(pPVar2,unaff_EDI);
        ATL__CComPtrBase_API_IEffect__CopyTo
                  ((CComPtrBase_API_IEffect *)&local_18,(IEffect **)param_5);
        ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo
                  ((CComPtr_IWICComponentInfo *)&local_18);
        Base__PtrRef_ImagingEngine_ContrastEffect__dtor_PtrRef_ImagingEngine_ContrastEffect
                  ((PtrRef_ImagingEngine_ContrastEffect *)&local_1c);
        FPUStateSaver__dtor_FPUStateSaver(local_20);
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// RenderToCallback
// Address: 10045f30   Size: 630 bytes
// Mangled: ?RenderToCallback@BufferViewToCom@ImagingEngine@@UAGJPBUtagRECT@@PAUIViewCallback@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_RenderToCallback(struct tagRECT
   const *,struct IViewCallback *) */

long ImagingEngine_BufferViewToCom_RenderToCallback
               (BufferViewToCom *self,tagRECT *param_2,IViewCallback *param_3)

{
  int iVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  View *this_00;
  int iVar4;
  IViewCallbackNative *pIVar5;
  DWORD DVar6;
  undefined4 uVar7;
  IViewCallbackNative **ppIVar8;
  IViewCallbackNative *pIVar9;
  int *piVar10;
  IViewCallback *pIVar11;
  undefined4 *puVar12;
  int **ppiVar13;
  uint uStack_44;
  FPUStateSaver local_20 [4];
  int *local_1c;
  IViewCallbackNative *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bde4d;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_44;
  if (param_2 != (tagRECT *)0x0) {
    iVar4 = param_2->left;
    if (((((0x1ffffff < iVar4 + 0x1000000U) ||
          (iVar1 = param_2->right, 0x1ffffff < iVar1 + 0x1000000U)) ||
         (iVar2 = param_2->top, 0x1ffffff < iVar2 + 0x1000000U)) ||
        ((0x1ffffff < param_2->bottom + 0x1000000U || (0x200000 < param_2->bottom - iVar2)))) ||
       (0x200000 < iVar1 - iVar4)) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IViewCallback *)0x0) {
      if ((iVar4 < iVar1) && (iVar2 < param_2->bottom)) {
        ExceptionList = &local_10;
        FPUStateSaver_SaveState(local_20);
        _control87(0x8001f,0x8031f);
        local_18 = (IViewCallbackNative *)0x0;
        local_1c = (int *)0x0;
        GhidraSub(&(local_8), 0, 1) = 5;
        GhidraSub(&(local_8), 1, 3) = 0;
        pCVar3 = (CNodeVariable *)**(undefined4 **)param_3;
        ppiVar13 = &local_1c;
        puVar12 = &DAT_10012a40;
        pIVar11 = param_3;
        D3DXShader_CNodeVariable_Print(pCVar3);
        iVar4 = ((code)pCVar3)(pIVar11,puVar12,ppiVar13);
        if (iVar4 < 0) {
          pIVar5 = BasePrivate__New(0x10,true);
          if (pIVar5 == (IViewCallbackNative *)0x0) {
            pIVar5 = (IViewCallbackNative *)0x0;
          }
          else {
            *(int *)(pIVar5 + 8) = 0;
            *(undefined ***)pIVar5 =
                 &_vftable_;
            *(undefined ***)(pIVar5 + 4) =
                 &_vftable_;
            GhidraSub(&(local_8), 0, 1) = 6;
            *(IViewCallback **)(pIVar5 + 0xc) = param_3;
            pCVar3 = *(CNodeVariable **)(*(int *)param_3 + 4);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(param_3);
          }
          GhidraSub(&(local_8), 0, 1) = 7;
          if (pIVar5 != (IViewCallbackNative *)0x0) {
            pCVar3 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
            pIVar9 = pIVar5;
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(pIVar9);
          }
          GhidraSub(&(local_8), 0, 1) = 8;
          local_18 = pIVar5;
          if (pIVar5 != (IViewCallbackNative *)0x0) {
            pCVar3 = *(CNodeVariable **)(*(int *)pIVar5 + 4);
            pIVar9 = pIVar5;
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(pIVar9);
          }
          GhidraSub(&(local_8), 0, 1) = 9;
          if (pIVar5 != (IViewCallbackNative *)0x0) {
            pCVar3 = *(CNodeVariable **)(*(int *)pIVar5 + 8);
            D3DXShader_CNodeVariable_Print(pCVar3);
            ((code)pCVar3)(pIVar5);
          }
        }
        else {
          pCVar3 = *(CNodeVariable **)(*local_1c + 0xc);
          ppIVar8 = &local_18;
          uVar7 = 6;
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(uVar7,ppIVar8);
        }
        GhidraSub(&(local_8), 0, 1) = 10;
        if (local_1c != (int *)0x0) {
          pCVar3 = *(CNodeVariable **)(*local_1c + 8);
          piVar10 = local_1c;
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(piVar10);
        }
        pIVar5 = local_18;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        this_00 = *(View **)(self + 0x10);
        DVar6 = GetCurrentThreadId();
        if (DVar6 == *(DWORD *)this_00[1].pad_0x0) {
          EffectGraphCopier__CopyGraph((EffectGraphCopier *)((int)&this_00->field_0x10 + 4));
        }
        View__RenderToCallback(this_00,(RectT_ImagingEngine_IntegerTypes *)param_2,1,pIVar5,true);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xb);
        if (local_18 != (IViewCallbackNative *)0x0) {
          pCVar3 = *(CNodeVariable **)(*(int *)local_18 + 8);
          pIVar5 = local_18;
          D3DXShader_CNodeVariable_Print(pCVar3);
          ((code)pCVar3)(pIVar5);
        }
        FPUStateSaver__dtor_FPUStateSaver(local_20);
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__RenderToBuffer
// Address: 100461f0   Size: 481 bytes
// Mangled: ?RenderToBuffer@BufferViewToCom@ImagingEngine@@UAGJPBUtagRECT@@PBUtagSIZE@@PBUtagPOINT@@W4PixelFormat@IImageBuffer@API@@PAXPAUSourceContext@8@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_RenderToBuffer(struct tagRECT
   const *,struct tagSIZE const *,struct tagPOINT const *,enum PixelFormat,void
   *,struct SourceContext *) */

long ImagingEngine_BufferViewToCom_RenderToBuffer
               (BufferViewToCom *self,tagRECT *param_2,tagSIZE *param_3,tagPOINT *param_4,
               PixelFormat param_5,void *param_6,SourceContext *param_7)

{
  bool bVar1;
  ulong extraout_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bde7d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 != (tagRECT *)0x0) {
    if ((((0x1ffffff < param_2->left + 0x1000000U) || (0x1ffffff < param_2->right + 0x1000000U)) ||
        (0x1ffffff < param_2->top + 0x1000000U)) ||
       (((0x1ffffff < param_2->bottom + 0x1000000U || (0x200000 < param_2->bottom - param_2->top))
        || (0x200000 < param_2->right - param_2->left)))) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (tagSIZE *)0x0) {
      if ((((int)*(uint *)param_3 < 0) || ((int)*(uint *)(param_3 + 4) < 0)) ||
         ((300000 < *(uint *)param_3 || (300000 < *(uint *)(param_3 + 4))))) {
        return -0x79eafffd;
      }
      if (param_4 != (tagPOINT *)0x0) {
        if ((0x1ffffff < param_4->x + 0x1000000U) || (0x1ffffff < param_4->y + 0x1000000U)) {
          return -0x79eafef8;
        }
        if (param_6 != (void *)0x0) {
          if (((param_5 != 0) && (param_5 != 2)) && (param_5 != 3)) {
            return -0x7ff8ffa9;
          }
          ExceptionList = &local_10;
          bVar1 = RectT_ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT_ImagingEngine_IntegerTypes *)param_2);
          if (!bVar1) {
            FPUStateSaver_FPUStateSaver(local_18,extraout_ECX);
            local_8 = 1;
            BufferView__RenderToBuffer
                      (*(BufferView **)(self + 0x10),(RectT_ImagingEngine_IntegerTypes *)param_2,
                       (SizeT_ImagingEngine_IntegerTypes *)param_3,
                       (PointT_ImagingEngine_IntegerTypes *)param_4,param_5,param_6,
                       (SourceContext *)param_7);
            FPUStateSaver__dtor_FPUStateSaver(local_18);
          }
          ExceptionList = local_10;
          return 0;
        }
      }
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__IsRenderFormatSupportedInHardware
// Address: 10046420   Size: 321 bytes
// Mangled: ?IsRenderFormatSupportedInHardware@BufferViewToCom@ImagingEngine@@UAGJW4RenderFormat@IView@API@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_IsRenderFormatSupportedInHardware(enum
   RenderFormat,int *) */

long ImagingEngine_BufferViewToCom_IsRenderFormatSupportedInHardware
               (BufferViewToCom *self,RenderFormat param_2,int *param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  PixelFormat PVar3;
  int iVar4;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdead;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((((param_2 != 0) && (param_2 != 1)) && (param_2 != 2)) && (param_2 != 3)) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  if (param_2 != 3) {
    if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
         '\0') && (*(int *)(*(int *)(self + 0x10) + 0x10) != -1)) {
      iVar4 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                field_0x4 + 8 + *(int *)(*(int *)(self + 0x10) + 0x10) * 0xc);
      if ((iVar4 == -1) ||
         (puVar2 = *(undefined4 **)
                    (*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 4 + iVar4 * 0xc), puVar2 == (undefined4 *)0x0))
      goto LAB_100464ff;
    }
    else {
LAB_100464ff:
      puVar2 = *(undefined4 **)
                ((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x10
                + 4);
    }
    if (param_2 == 0) {
      PVar3 = 0;
    }
    else if (param_2 == 1) {
      PVar3 = 1;
    }
    else {
      if (param_2 != 2) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      PVar3 = 3;
    }
    bVar1 = Device__IsFormatSupportedInHardware((Device *)*puVar2,PVar3);
    if (bVar1) {
      iVar4 = 1;
      goto LAB_10046581;
    }
  }
  iVar4 = 0;
LAB_10046581:
  *param_3 = iVar4;
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetColorManagementEffect
// Address: 100465b0   Size: 310 bytes
// Mangled: ?GetColorManagementEffect@BufferViewToCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetColorManagementEffect(struct
   IEffect * *) */

long ImagingEngine_BufferViewToCom_GetColorManagementEffect
               (BufferViewToCom *self,IEffect **param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  undefined1 *puVar3;
  IEffect **ppIVar4;
  IEffect *pIVar5;
  int **ppiVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  IEffect *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdeed;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (IEffect **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_1c = (IEffect *)0x0;
  local_8 = 4;
  pCVar1 = *(CNodeVariable **)(**(int **)(self + 0x10) + 0x30);
  ppiVar6 = &local_18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(ppiVar6);
  GhidraSub(&(local_8), 0, 1) = 5;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_18;
    ppIVar4 = &local_1c;
    puVar3 = (undefined1*)&__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
    piVar2 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2,puVar3,ppIVar4);
  }
  GhidraSub(&(local_8), 0, 1) = 6;
  *param_2 = local_1c;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar5 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  GhidraSub(&(local_8), 0, 1) = 7;
  if (local_1c != (IEffect *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar5 = local_1c;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),8);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar2 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar2);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetColorManagementEffect
// Address: 10046730   Size: 184 bytes
// Mangled: ?SetColorManagementEffect@BufferViewToCom@ImagingEngine@@UAGJPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_BufferViewToCom_SetColorManagementEffect(struct
   IEffect *) */

long ImagingEngine_BufferViewToCom_SetColorManagementEffect
               (BufferViewToCom *self,IEffect *param_2)

{
  CNodeVariable *pCVar1;
  IEffect *pIVar2;
  IEffectNative **unaff_EDI;
  undefined1 auStackY_c4 [128];
  int *piVar3;
  FPUStateSaver local_1c [4];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdf25;
  local_10 = ExceptionList;
  pIVar2 = (IEffect *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (int *)0x0;
  local_8 = 3;
  ToNative_IEffect_IEffectNative(pIVar2,unaff_EDI);
  pCVar1 = *(CNodeVariable **)(**(int **)(self + 0x10) + 0x34);
  piVar3 = local_18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(piVar3);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar3 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetEffectGraphGhidraQ_adjustor_4
// Address: 10046f40   Size: 10 bytes
// Mangled: ?GetEffectGraph@BufferViewToCom@ImagingEngine@@W3AGJPAPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_GetEffectGraph_adjustor_4 (struct INode * *) */

long ImagingEngine__BufferViewToCom__GetEffectGraph_adjustor_4__(INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectGraph(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetSoftwareRenderOnlyGhidraQ_adjustor_4
// Address: 10046f50   Size: 10 bytes
// Mangled: ?SetSoftwareRenderOnly@BufferViewToCom@ImagingEngine@@W3AGJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_SetSoftwareRenderOnly_adjustor_4 (int) */

long ImagingEngine__BufferViewToCom__SetSoftwareRenderOnly_adjustor_4__(int param_1)

{
  long lVar1;
  
  lVar1 = SetSoftwareRenderOnly(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10046f70   Size: 8 bytes
// Mangled: ??_EBufferViewToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__BufferViewToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__BufferViewToCom___vector_deleting_destructor__adjustor_4__
          (BufferViewToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderQualityGhidraQ_adjustor_4
// Address: 10046fa0   Size: 10 bytes
// Mangled: ?GetRenderQuality@BufferViewToCom@ImagingEngine@@W3AGJPAW4Mode@RenderQuality@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_GetRenderQuality_adjustor_4 (enum Mode *)
    */

long ImagingEngine__BufferViewToCom__GetRenderQuality_adjustor_4__(Mode *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__GetRenderQuality(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetBackgroundGraphGhidraQ_adjustor_4
// Address: 10046fd0   Size: 10 bytes
// Mangled: ?SetBackgroundGraph@BufferViewToCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_SetBackgroundGraph_adjustor_4 (struct INode *) */

long ImagingEngine__BufferViewToCom__SetBackgroundGraph_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = SetBackgroundGraph(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetBoundsGhidraQ_adjustor_4
// Address: 10046fe0   Size: 10 bytes
// Mangled: ?GetBounds@BufferViewToCom@ImagingEngine@@W3AGJW4BoundsType@API@@PAUtagRECT@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_BufferViewToCom_GetBounds_adjustor_4
   (enum BoundsType,struct tagRECT *) */

long ImagingEngine__BufferViewToCom__GetBounds_adjustor_4__(BoundsType param_1,tagRECT *param_2)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__GetRenderFormatPreferencesGhidraQ_adjustor_4
// Address: 10046ff0   Size: 10 bytes
// Mangled: ?GetRenderFormatPreferences@BufferViewToCom@ImagingEngine@@W3AGJPAURenderFormatPreferences@IView@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_GetRenderFormatPreferences_adjustor_4 (struct
   RenderFormatPreferences *) */

long ImagingEngine__BufferViewToCom__GetRenderFormatPreferences_adjustor_4__
               (RenderFormatPreferences *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__GetRenderFormatPreferences(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferViewToCom__SetEffectGraphGhidraQ_adjustor_4
// Address: 10047040   Size: 10 bytes
// Mangled: ?SetEffectGraph@BufferViewToCom@ImagingEngine@@W3AGJPAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_BufferViewToCom_SetEffectGraph_adjustor_4 (struct INode *) */

long ImagingEngine__BufferViewToCom__SetEffectGraph_adjustor_4__(INode *param_1)

{
  long lVar1;
  
  lVar1 = UIDisplayViewToCom__SetEffectGraph(param_1 + -4);
  return lVar1;
}

