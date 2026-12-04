// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: BufferView
#include "../compat.h"

// ==========================================================================
// ImagingEngine__BufferView__GhidraQ_vector_deleting_destructor
// Address: 10045710   Size: 60 bytes
// Mangled: ??_EBufferView@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__BufferView__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__BufferView___vector_deleting_destructor_(BufferView *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x13c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferView__dtor_BufferView
// Address: 10045760   Size: 25 bytes
// Mangled: ??1BufferView@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__BufferView__dtor_BufferView(void) */

void __thiscall ImagingEngine__BufferView__dtor_BufferView(BufferView *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// BufferView__Create
// Address: 10045780   Size: 292 bytes
// Mangled: ?Create@BufferView@ImagingEngine@@SGXPAVNode@2@PAPAV12@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_BufferView_Create(class Node *,class
   BufferView * *) */

void ImagingEngine_BufferView_Create(Node *param_1,BufferView **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  View *self;
  DWORD DVar3;
  undefined4 *in_EDX;
  View *pVVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  Node *local_18;
  View *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bdd4f;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  self = BasePrivate__New(0x148,true);
  local_8 = 0;
  if (self == (View *)0x0) {
    self = (View *)0x0;
    local_14 = (View *)0x0;
  }
  else {
    local_14 = self;
    View__View(self);
    *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
    *(undefined ***)(self->pad_0x0 + 4) =
         &_vftable_;
    *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
    DVar3 = GetCurrentThreadId();
    *(DWORD *)self[1].pad_0x0 = DVar3;
    *(undefined ***)(self[1].pad_0x0 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
    *(undefined4 *)&self[1].field_0x8 = 0;
    *(undefined ***)self->pad_0x0 =
         &_vftable_;
    *(undefined ***)(self->pad_0x0 + 4) =
         &_vftable_;
    *(undefined ***)&self->field_0x8 =
         &_vftable_;
    *(undefined ***)(self[1].pad_0x0 + 4) =
         &NativeObject_ImagingEngine_BufferView_Base_RefCountBase___vftable_;
    *(undefined4 *)((int)&self[1].field_0x8 + 4) = 0;
    local_14 = self;
    if (self != (View *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
      pVVar4 = self;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(pVVar4,uVar2);
    }
  }
  local_8 = 1;
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  View__Initialize(self,local_18,(ColorF *)&local_28);
  *in_EDX = self;
  if (self != (View *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
    pVVar4 = self;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pVVar4);
    pCVar1 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(self);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__UpdateViewGraph
// Address: 100458b0   Size: 39 bytes
// Mangled: ?UpdateViewGraph@BufferView@ImagingEngine@@UAE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_BufferView_UpdateViewGraph(void) */

bool __thiscall ImagingEngine_BufferView_UpdateViewGraph(BufferView *self)

{
  bool bVar1;
  DWORD DVar2;
  
  DVar2 = GetCurrentThreadId();
  if (DVar2 != *(DWORD *)&self->field_0x138) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafaff);
  }
  bVar1 = EffectGraphCopier__CopyGraph((EffectGraphCopier *)(self->pad_0x10 + 4));
  return bVar1;
}

// ==========================================================================
// BufferView__Render
// Address: 100458e0   Size: 57 bytes
// Mangled: ?Render@BufferView@ImagingEngine@@QAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PAPAVImageBuffer@2@PAUSourceContext@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_BufferView_Render(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const &,enum PixelFormat,enum
   PreferredBufferLocation,class ImageBuffer * *,struct
   SourceContext *) */

void __thiscall
ImagingEngine_BufferView_Render
          (BufferView *self,RectT_ImagingEngine_IntegerTypes *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)&self->field_0x138) {
    EffectGraphCopier__CopyGraph((EffectGraphCopier *)(self->pad_0x10 + 4));
  }
  View__Render((View *)self,param_1,param_2,param_3,param_4,param_5);
  return;
}

// ==========================================================================
// BufferView__RenderToCallback
// Address: 10045920   Size: 53 bytes
// Mangled: ?RenderToCallback@BufferView@ImagingEngine@@QAEXQBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPAUIViewCallbackNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_BufferView_RenderToCallback(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const * const,int,struct
   IViewCallbackNative *) */

void __thiscall
ImagingEngine_BufferView_RenderToCallback
          (BufferView *self,RectT_ImagingEngine_IntegerTypes *param_1,int param_2,
          IViewCallbackNative *param_3)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  if (DVar1 == *(DWORD *)&self->field_0x138) {
    EffectGraphCopier__CopyGraph((EffectGraphCopier *)(self->pad_0x10 + 4));
  }
  View__RenderToCallback((View *)self,param_1,param_2,param_3,true);
  return;
}

// ==========================================================================
// BufferView__RenderToBuffer
// Address: 10045960   Size: 701 bytes
// Mangled: ?RenderToBuffer@BufferView@ImagingEngine@@QAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$SizeT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAXPAUSourceContext@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_BufferView_RenderToBuffer(struct
   ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes> const &,struct
   ImagingEngine__PointT<struct ImagingEngine__IntegerTypes> const &,enum
   PixelFormat,void *,struct SourceContext *) */

void __thiscall
ImagingEngine_BufferView_RenderToBuffer
          (BufferView *self,RectT_ImagingEngine_IntegerTypes *param_1,
          SizeT_ImagingEngine_IntegerTypes *param_2,PointT_ImagingEngine_IntegerTypes *param_3,
          PixelFormat param_4,void *param_5,SourceContext *param_6)

{
  int iVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  uint *puVar8;
  int *piVar9;
  int iVar10;
  IViewCallbackNative *pIVar11;
  DWORD DVar12;
  uint uVar13;
  int iVar14;
  void *pvVar15;
  IViewCallbackNative *pIVar16;
  uint uStack_78;
  undefined1 local_5c [12];
  IViewCallbackNative *local_50;
  void *local_4c;
  uint local_48;
  int local_44;
  SizeT_ImagingEngine_IntegerTypes *local_40;
  RectT_ImagingEngine_IntegerTypes local_3c;
  uint local_2c;
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_24 = local_5c + 0x58;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101bdd8d;
  local_1c = ExceptionList;
  uStack_78 = ___security_cookie ^ (uint)(local_5c + 0x4c);
  local_20 = (undefined1 *)&uStack_78;
  ExceptionList = &local_1c;
  local_40 = param_2;
  local_4c = param_5;
  local_2c = uStack_78;
  puVar7 = local_5c + 0x58;
  puVar8 = &uStack_78;
  if ((*(int *)GhidraSub(&(param_1), 0x0, 8) <= *(int *)&GhidraSub(&(param_1), 0x8, 8)) &&
     (puVar7 = local_5c + 0x58, puVar8 = &uStack_78,
     *(int *)(GhidraSub(&(param_1), 0x0, 8) + 4) <= *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4))) {
    GhidraSub(&(local_3c.pad_0x0), 0, 4) = *(undefined4 *)GhidraSub(&(param_1), 0x0, 8);
    GhidraSub(&(local_3c.pad_0x0), 4, 4) = *(undefined4 *)(GhidraSub(&(param_1), 0x0, 8) + 4);
    GhidraSub(&(local_3c.field_0x8), 0, 4) = *(int *)&GhidraSub(&(param_1), 0x8, 8);
    GhidraSub(&(local_3c.field_0x8), 4, 4) = *(uint *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    local_14 = 0;
    RectT_ImagingEngine_IntegerTypes__MoveTo(&local_3c,*(int *)param_3,*(int *)(param_3 + 4));
    local_14 = 0xffffffff;
    GhidraSub(&(local_5c), 4, 4) = 0;
    GhidraSub(&(local_5c), 0, 4) = 0;
    GhidraSub(&(local_5c), 8, 4) = *(undefined4 *)local_40;
    local_50 = *(IViewCallbackNative **)(local_40 + 4);
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_3c,(tagRECT *)local_5c);
    local_44 = GhidraSub(&(local_3c.pad_0x0), 0, 4);
    puVar7 = puStack_24;
    puVar8 = (uint *)local_20;
    if (((int)GhidraSub(&(local_3c.pad_0x0), 0, 4) < (int)local_3c.field_0x8) &&
       (local_48 = GhidraSub(&(local_3c.pad_0x0), 4, 4),
       (int)GhidraSub(&(local_3c.pad_0x0), 4, 4) < (int)GhidraSub(&(local_3c.field_0x8), 4, 4))) {
      piVar9 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                                ((PointT_ImagingEngine_IntegerTypes *)param_1,
                                 (tagPOINT *)(local_5c + 8));
      iVar1 = piVar9[1];
      RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_3c,*piVar9);
      RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_3c,iVar1);
      if (*(int *)(self->pad_0xf8 + 0x24) == 0) {
        if (4 < (ushort)param_4) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        iVar1 = *(int *)(&DAT_10012a50 + param_4 * 4);
        iVar2 = *(int *)local_40;
        pvVar15 = (void *)((iVar2 * local_48 + local_44) * iVar1 + (int)local_4c);
        iVar10 = RectT_ImagingEngine_IntegerTypes__Width(&local_3c);
        local_50 = (IViewCallbackNative *)(GhidraSub(&(local_3c.field_0x8), 4, 4) - GhidraSub(&(local_3c.pad_0x0), 4, 4));
        uVar13 = (((int)GhidraSub(&(local_3c.field_0x8), 4, 4) >> 0x1f) - ((int)GhidraSub(&(local_3c.pad_0x0), 4, 4) >> 0x1f)) -
                 (uint)(GhidraSub(&(local_3c.field_0x8), 4, 4) < (uint)GhidraSub(&(local_3c.pad_0x0), 4, 4));
        if ((((int)uVar13 < -1) ||
            (((0x7fffffff < uVar13 && (local_50 < 0x80000000)) || (0 < (int)uVar13)))) ||
           ((-1 < (int)uVar13 && (0x7fffffff < local_50)))) {
                    /* WARNING: Subroutine does not return */
          Base_SafeIntOnOverflow();
        }
        for (iVar14 = 0; iVar14 < (int)local_50; iVar14 = iVar14 + 1) {
          memset(pvVar15,0,iVar10 * iVar1);
          pvVar15 = (void *)((int)pvVar15 + iVar2 * iVar1);
        }
      }
      local_50 = (IViewCallbackNative *)0x0;
      local_14 = 2;
      pIVar11 = BasePrivate__New(0x34,true);
      if (pIVar11 == (IViewCallbackNative *)0x0) {
        pIVar11 = (IViewCallbackNative *)0x0;
      }
      else {
        *(undefined ***)(pIVar11 + 0x2c) = &Base__RefCountBaseMultiThreaded___vftable_;
        *(int *)(pIVar11 + 0x30) = 0;
        *(undefined ***)pIVar11 =
             &_vftable_;
        *(undefined ***)(pIVar11 + 0x2c) =
             &CallbackObject_ImagingEngine_BufferViewCallback__GhidraVftable_vftable_for_Base__RefCountBase__
        ;
        pCVar3 = *(CNodeVariable **)(*(int *)pIVar11 + 4);
        pIVar16 = pIVar11;
        local_50 = pIVar11;
        D3DXShader_CNodeVariable_Print(pCVar3);
        ((code)pCVar3)(pIVar16);
      }
      *(undefined4 *)(pIVar11 + 4) = GhidraSub(&(local_3c.pad_0x0), 0, 4);
      *(undefined4 *)(pIVar11 + 8) = GhidraSub(&(local_3c.pad_0x0), 4, 4);
      *(int *)(pIVar11 + 0xc) = (int)local_3c.field_0x8;
      *(uint *)(pIVar11 + 0x10) = GhidraSub(&(local_3c.field_0x8), 4, 4);
      iVar1 = *(int *)(local_40 + 4);
      *(int *)(pIVar11 + 0x14) = *(int *)local_40;
      *(int *)(pIVar11 + 0x1c) = local_44;
      *(uint *)(pIVar11 + 0x20) = local_48;
      *(PixelFormat *)(pIVar11 + 0x24) = param_4;
      *(int *)(pIVar11 + 0x18) = iVar1;
      *(void **)(pIVar11 + 0x28) = local_4c;
      pCVar3 = *(CNodeVariable **)(*(int *)pIVar11 + 4);
      pIVar16 = pIVar11;
      local_50 = pIVar11;
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(pIVar16);
      pCVar3 = *(CNodeVariable **)(*(int *)pIVar11 + 8);
      pIVar16 = pIVar11;
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(pIVar16);
      DVar12 = GetCurrentThreadId();
      if (DVar12 == *(DWORD *)&self->field_0x138) {
        EffectGraphCopier__CopyGraph((EffectGraphCopier *)(self->pad_0x10 + 4));
      }
      View__RenderToCallback((View *)self,&local_3c,1,pIVar11,true);
      if (param_6 != (SourceContext *)0x0) {
        uVar4 = *(undefined4 *)((int)&self->field_0xe8 + 4);
        uVar5 = *(undefined4 *)&self->field_0xf0;
        uVar6 = *(undefined4 *)((int)&self->field_0xf0 + 4);
        *(undefined4 *)param_6->pad_0x0 = *(undefined4 *)&self->field_0xe8;
        *(undefined4 *)(param_6->pad_0x0 + 4) = uVar4;
        *(undefined4 *)&param_6->field_0x8 = uVar5;
        *(undefined4 *)((int)&param_6->field_0x8 + 4) = uVar6;
      }
      pCVar3 = *(CNodeVariable **)(*(int *)pIVar11 + 8);
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(pIVar11);
      puVar7 = puStack_24;
      puVar8 = (uint *)local_20;
    }
  }
  local_20 = (undefined1 *)puVar8;
  puStack_24 = puVar7;
  ExceptionList = local_1c;
  __security_check_cookie(local_2c ^ (uint)(local_5c + 0x4c));
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 10046f20   Size: 8 bytes
// Mangled: ??_EBufferView@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__BufferView__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
ImagingEngine__BufferView___vector_deleting_destructor__adjustor_8__(BufferView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((BufferView *)&self[-1].field_0x138,param_1);
  return pvVar1;
}

