// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BufferView
#include "../types.h"

// ==========================================================================
// ImagingEngine__BufferView__BufferView
// Address: 18000d29c   Size: 73 bytes
// Mangled: ??0BufferView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__BufferView__BufferView(void) __ptr64 */

BufferView * __thiscall ImagingEngine__BufferView__BufferView(BufferView *self)

{
  DWORD DVar1;
  
  View__View((View *)self);
  *(undefined ***)self->pad_0x0 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_BufferView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)&self->field_0x1a0 = DVar1;
  return self;
}

// ==========================================================================
// ImagingEngine__BufferView__dtor_BufferView
// Address: 18000d3ec   Size: 37 bytes
// Mangled: ??1BufferView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__BufferView__dtor_BufferView(void) __ptr64 */

void __thiscall ImagingEngine__BufferView__dtor_BufferView(BufferView *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_BufferView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  return;
}

// ==========================================================================
// ImagingEngine__BufferView::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 18000d530   Size: 9 bytes
// Mangled: ??_EBufferView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferView::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferView___vector_deleting_destructor__adjustor_16__(BufferView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__BufferView___scalar_deleting_destructor_((BufferView *)(self[-1].pad_0x178 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__BufferView::GhidraQ_scalar_deleting_destructor
// Address: 18000d65c   Size: 84 bytes
// Mangled: ??_GBufferView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferView::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferView___scalar_deleting_destructor_(BufferView *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__INative__;
  self->field_0x8 =
       &ImagingEngine_BufferView___vftable__for__ImagingEngine__INodeEventReceiver__;
  self->field_0x10 = &ImagingEngine_BufferView___vftable__for__ImagingEngine__MultiThreadedObject__;
  View__dtor_View((View *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1a8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferView__Create
// Address: 18000d818   Size: 152 bytes
// Mangled: ?Create@BufferView@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__BufferView__Create(class ImagingEngine__Node *
   __ptr64,class ImagingEngine__BufferView * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__BufferView__Create(Node *param_1,BufferView **param_2)

{
  NativeObject__ImagingEngine_BufferView_Base_RefCountBase *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject__ImagingEngine_BufferView_Base_RefCountBase *local_res10 [3];
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_res10[0] = BasePrivate__New(0x1c0,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_BufferView_Base_RefCountBase__NativeObject__ImagingEngine_BufferView_Base_RefCountBase(local_res10[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res10,pCVar2);
  pNVar1 = local_res10[0];
  local_18 = 0;
  uStack_10 = 0;
  View__Initialize((View *)local_res10[0],param_1,(ColorF *)&local_18);
  *param_2 = (BufferView *)pNVar1;
  if (pNVar1 != (NativeObject__ImagingEngine_BufferView_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 8))(pNVar1);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__IsCreationThread
// Address: 18000dba0   Size: 36 bytes
// Mangled: ?IsCreationThread@BufferView@ImagingEngine@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine__BufferView__IsCreationThread(void)const __ptr64 */

bool __thiscall ImagingEngine__BufferView__IsCreationThread(BufferView *self)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  return DVar1 == *(DWORD *)&self->field_0x1a0;
}

// ==========================================================================
// ImagingEngine__BufferView__Render
// Address: 18000e184   Size: 86 bytes
// Mangled: ?Render@BufferView@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__BufferView__Render(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__IImageBuffer__PreferredBufferLocation,class ImagingEngine__ImageBuffer * __ptr64 *
   __ptr64,struct ImagingEngine__SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BufferView__Render
          (BufferView *self,RectT__ImagingEngine_IntegerTypes *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(self);
  if (bVar1) {
    View__UpdateViewGraph((View *)self);
  }
  View__Render((View *)self,param_1,param_2,param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__RenderToBuffer
// Address: 18000e3f8   Size: 487 bytes
// Mangled: ?RenderToBuffer@BufferView@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAXPEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__BufferView__RenderToBuffer(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,void *
   __ptr64,struct ImagingEngine__SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BufferView__RenderToBuffer
          (BufferView *self,RectT__ImagingEngine_IntegerTypes *param_1,
          SizeT__ImagingEngine_IntegerTypes *param_2,PointT__ImagingEngine_IntegerTypes *param_3,
          PixelFormat param_4,void *param_5,SourceContext *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  tagPOINT tVar6;
  undefined8 auVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  RectT__ImagingEngine_IntegerTypes *pRVar12;
  void *_Dst;
  int iVar13;
  undefined1 auStackY_a8[32];
  tagPOINT local_78;
  tagRECT local_70;
  void *local_60;
  RectT__ImagingEngine_IntegerTypes local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_a8;
  local_60 = param_5;
  pRVar12 = param_1;
  bVar8 = RectT__ImagingEngine_IntegerTypes__IsInverted(param_1);
  if (!bVar8) {
    memcpy(&(local_58.pad_0x0), *&pRVar12->pad_0x0, sizeof(local_58.pad_0x0));
    local_58.field_0x8 = pRVar12->field_0x8;
    RectT__ImagingEngine_IntegerTypes__MoveTo(&local_58,*(int *)param_3,*(int *)((char *)param_3 + 4));
    local_70.left = 0;
    local_70.top = 0;
    local_70.right = *(LONG *)param_2;
    local_70.bottom = *(LONG *)((char *)param_2 + 4);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_58,&local_70);
    bVar8 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_58);
    auVar7 = *(undefined8 *)local_58.pad_0x0;
    if (!bVar8) {
      local_70.left = GhidraSub((void *)&(local_58.pad_0x0), 0, 4);
      local_70.top = GhidraSub((void *)&(local_58.pad_0x0), 4, 4);
      {
        int dx = *(int *)param_1->pad_0x0 - *(int *)param_3;
        int dy = *(int *)(param_1->pad_0x0 + 4) - *(int *)((char *)param_3 + 4);
        RectT__ImagingEngine_IntegerTypes__OffsetRect(&local_58,dx,dy);
      }
      if (self->field_0x170 == 0) {
        uVar9 = PixelFormats__GetBytesPerPixel(param_4);
        iVar1 = *(int *)param_2;
        _Dst = (void *)((ulonglong)((GhidraSub((void *)&(auVar7), 0, 4) + iVar1 * local_70.top) * uVar9) +
                       (longlong)local_60);
        iVar10 = RectT__ImagingEngine_IntegerTypes__Width(&local_58);
        local_78.x = iVar10 * uVar9;
        iVar13 = 0;
        iVar10 = RectT__ImagingEngine_IntegerTypes__Height(&local_58);
        if (0 < iVar10) {
          do {
            memset(_Dst,0,(ulonglong)(uint)local_78.x);
            _Dst = (void *)((longlong)_Dst + (ulonglong)(iVar1 * uVar9));
            iVar13 = iVar13 + 1;
            iVar10 = RectT__ImagingEngine_IntegerTypes__Height(&local_58);
          } while (iVar13 < iVar10);
        }
      }
      local_78.x = 0;
      local_78.y = 0;
      BufferViewCallback__Create
                (&local_58,param_2,(PointT__ImagingEngine_IntegerTypes *)&local_70,param_4,local_60
                 ,(BufferViewCallback **)&local_78);
      tVar6 = local_78;
      ImagingEngine__BufferView__RenderToCallback(self,&local_58,1,GhidraCast<IViewCallbackNative*>(local_78));
      if (param_6 != (SourceContext *)0x0) {
        uVar2 = *(undefined4 *)((longlong)&self->field_0x128 + 4);
        uVar3 = *(undefined4 *)&self->field_0x130;
        uVar4 = *(undefined4 *)((longlong)&self->field_0x130 + 4);
        *(undefined4 *)param_6->pad_0x0 = *(undefined4 *)&self->field_0x128;
        *(undefined4 *)(param_6->pad_0x0 + 4) = uVar2;
        *(undefined4 *)&param_6->field_0x8 = uVar3;
        *(undefined4 *)((longlong)&param_6->field_0x8 + 4) = uVar4;
        uVar5 = self->field_0x140;
        param_6->field_0x10 = self->field_0x138;
        param_6->field_0x18 = uVar5;
      }
      if (tVar6 != GhidraCast<tagPOINT>(0x0)) {
        (**(code **)(*GhidraCast<longlong*>(tVar6) + 0x10))(tVar6);
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__RenderToCallback
// Address: 18000e7d8   Size: 92 bytes
// Mangled: ?RenderToCallback@BufferView@ImagingEngine@@QEAAXQEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPEAUIViewCallbackNative@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__BufferView__RenderToCallback(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64 const,int,struct
   ImagingEngine__IViewCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__BufferView__RenderToCallback
          (BufferView *self,RectT__ImagingEngine_IntegerTypes *param_1,int param_2,
          IViewCallbackNative *param_3)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(self);
  if (bVar1) {
    View__UpdateViewGraph((View *)self);
  }
  View__RenderToCallback((View *)self,param_1,param_2,param_3,true);
  return;
}

// ==========================================================================
// ImagingEngine__BufferView__UpdateViewGraph
// Address: 18000eb70   Size: 43 bytes
// Mangled: ?UpdateViewGraph@BufferView@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__BufferView__UpdateViewGraph(void) __ptr64 */

bool __thiscall ImagingEngine__BufferView__UpdateViewGraph(BufferView *self)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(self);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafaff);
  }
  bVar1 = View__UpdateViewGraph((View *)self);
  return bVar1;
}

