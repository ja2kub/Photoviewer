// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1004d2a0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__Release(void) */

ulong NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__Release(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)self[0x19].pad_0x0 - 1;
  *(ulong *)self[0x19].pad_0x0 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&self[0x18].field_0x8 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 1004d2f0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__AddRef(void) */

ulong NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__AddRef(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)self[0x19].pad_0x0 + 1;
  *(ulong *)self[0x19].pad_0x0 = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 1004d400   Size: 117 bytes
// Mangled: ??_G?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)(self[0x19].pad_0x0 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &_vftable_;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  *(undefined ***)((int)&self[0x18].field_0x8 + 4) = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x3c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)((int)&self[0x18].field_0x8 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  UIDisplayView__RenderView__dtor_RenderView((RenderView *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x198);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 1004d810   Size: 126 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__QueryInterface(struct _GUID
   const &,void * *) */

long NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
                   _GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject_ImagingEngine_BufferViewToCom *this_01;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)(self[0x19].pad_0x0 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate__New(0x1c,true);
    if (this_01 == (AdaptToComObject_ImagingEngine_BufferViewToCom *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject_ImagingEngine_BufferViewToCom__AdaptToComObject_ImagingEngine_BufferViewToCom(this_01,(BufferView *)self);
    }
    *(undefined4 **)(self[0x19].pad_0x0 + 4) = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004d990   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vector_deleting_destructor__adjustor_8__(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *)
                      &self[-1].field_0x8,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_396
// Address: 1004d9f0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VRenderView@UIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBIM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RenderView_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_396 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase___vector_deleting_destructor__adjustor_396__(NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *self,
          uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_UIDisplayView_RenderView_Base_RefCountBase *)
                      (self[-0x19].pad_0x0 + 4),param_1);
  return pvVar1;
}

