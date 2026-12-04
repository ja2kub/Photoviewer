// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferView
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferView::BufferView
// Address: 18000d29c   Size: 73 bytes
// Mangled: ??0BufferView@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::BufferView::BufferView(void) __ptr64 */

BufferView * __thiscall ImagingEngine::BufferView::BufferView(BufferView *this)

{
  DWORD DVar1;
  
  View::View((View *)this);
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  DVar1 = GetCurrentThreadId();
  *(DWORD *)&this->field_0x1a0 = DVar1;
  return this;
}

// ==========================================================================
// ImagingEngine::BufferView::~BufferView
// Address: 18000d3ec   Size: 37 bytes
// Mangled: ??1BufferView@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::BufferView::~BufferView(void) __ptr64 */

void __thiscall ImagingEngine::BufferView::~BufferView(BufferView *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  View::~View((View *)this);
  return;
}

// ==========================================================================
// ImagingEngine::BufferView::`vector_deleting_destructor'`adjustor{16}'
// Address: 18000d530   Size: 9 bytes
// Mangled: ??_EBufferView@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferView::`vector deleting
   destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferView::_vector_deleting_destructor__adjustor_16__(BufferView *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((BufferView *)(this[-1].pad_0x178 + 0x20),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::BufferView::`scalar_deleting_destructor'
// Address: 18000d65c   Size: 84 bytes
// Mangled: ??_GBufferView@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferView::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferView::_scalar_deleting_destructor_(BufferView *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__INative__;
  this->field_0x8 =
       &NativeObject<ImagingEngine::UIDisplayView,Base::RefCountBase>::
        _vftable__for__ImagingEngine__INodeEventReceiver__;
  this->field_0x10 = &_vftable__for__ImagingEngine__MultiThreadedObject__;
  View::~View((View *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1a8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferView::Create
// Address: 18000d818   Size: 152 bytes
// Mangled: ?Create@BufferView@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::BufferView::Create(class ImagingEngine::Node *
   __ptr64,class ImagingEngine::BufferView * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::BufferView::Create(Node *param_1,BufferView **param_2)

{
  NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *local_res10 [3];
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_res10[0] = BasePrivate::New(0x1c0,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::BufferView,Base::RefCountBase>::
             NativeObject<ImagingEngine::BufferView,Base::RefCountBase>(local_res10[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar2);
  pNVar1 = local_res10[0];
  local_18 = 0;
  uStack_10 = 0;
  View::Initialize((View *)local_res10[0],param_1,(ColorF *)&local_18);
  *param_2 = (BufferView *)pNVar1;
  if (pNVar1 != (NativeObject<ImagingEngine::BufferView,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 8))(pNVar1);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::BufferView::IsCreationThread
// Address: 18000dba0   Size: 36 bytes
// Mangled: ?IsCreationThread@BufferView@ImagingEngine@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl ImagingEngine::BufferView::IsCreationThread(void)const __ptr64 */

bool __thiscall ImagingEngine::BufferView::IsCreationThread(BufferView *this)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  return DVar1 == *(DWORD *)&this->field_0x1a0;
}

// ==========================================================================
// ImagingEngine::BufferView::Render
// Address: 18000e184   Size: 86 bytes
// Mangled: ?Render@BufferView@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@PEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::BufferView::Render(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::IImageBuffer::PreferredBufferLocation,class ImagingEngine::ImageBuffer * __ptr64 *
   __ptr64,struct ImagingEngine::SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BufferView::Render
          (BufferView *this,RectT<ImagingEngine::IntegerTypes> *param_1,PixelFormat param_2,
          PreferredBufferLocation param_3,ImageBuffer **param_4,SourceContext *param_5)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(this);
  if (bVar1) {
    View::UpdateViewGraph((View *)this);
  }
  View::Render((View *)this,param_1,param_2,param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine::BufferView::RenderToBuffer
// Address: 18000e3f8   Size: 487 bytes
// Mangled: ?RenderToBuffer@BufferView@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAXPEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::BufferView::RenderToBuffer(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,void *
   __ptr64,struct ImagingEngine::SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BufferView::RenderToBuffer
          (BufferView *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          SizeT<ImagingEngine::IntegerTypes> *param_2,PointT<ImagingEngine::IntegerTypes> *param_3,
          PixelFormat param_4,void *param_5,SourceContext *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  tagPOINT tVar6;
  undefined1 auVar7 [8];
  bool bVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  RectT<ImagingEngine::IntegerTypes> *pRVar12;
  void *_Dst;
  int iVar13;
  undefined1 auStackY_a8 [32];
  tagPOINT local_78;
  tagRECT local_70;
  void *local_60;
  RectT<ImagingEngine::IntegerTypes> local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_a8;
  local_60 = param_5;
  pRVar12 = param_1;
  bVar8 = RectT<ImagingEngine::IntegerTypes>::IsInverted(param_1);
  if (!bVar8) {
    local_58.pad_0x0 = *&pRVar12->pad_0x0;
    local_58.field_0x8 = pRVar12->field_0x8;
    RectT<ImagingEngine::IntegerTypes>::MoveTo(&local_58,*(int *)param_3,*(int *)(param_3 + 4));
    local_70.left = 0;
    local_70.top = 0;
    local_70.right = *(LONG *)param_2;
    local_70.bottom = *(LONG *)(param_2 + 4);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,&local_70);
    bVar8 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_58);
    auVar7 = local_58.pad_0x0;
    if (!bVar8) {
      local_70.left = local_58.pad_0x0._0_4_;
      local_70.top = local_58.pad_0x0._4_4_;
      piVar11 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                                 ((PointT<ImagingEngine::IntegerTypes> *)param_1,&local_78);
      RectT<ImagingEngine::IntegerTypes>::OffsetRect(&local_58,*piVar11,piVar11[1]);
      if (this->field_0x170 == 0) {
        uVar9 = PixelFormats::GetBytesPerPixel(param_4);
        iVar1 = *(int *)param_2;
        _Dst = (void *)((ulonglong)((auVar7._0_4_ + iVar1 * local_70.top) * uVar9) +
                       (longlong)local_60);
        iVar10 = RectT<ImagingEngine::IntegerTypes>::Width(&local_58);
        local_78.x = iVar10 * uVar9;
        iVar13 = 0;
        iVar10 = RectT<ImagingEngine::IntegerTypes>::Height(&local_58);
        if (0 < iVar10) {
          do {
            memset(_Dst,0,(ulonglong)(uint)local_78.x);
            _Dst = (void *)((longlong)_Dst + (ulonglong)(iVar1 * uVar9));
            iVar13 = iVar13 + 1;
            iVar10 = RectT<ImagingEngine::IntegerTypes>::Height(&local_58);
          } while (iVar13 < iVar10);
        }
      }
      local_78.x = 0;
      local_78.y = 0;
      BufferViewCallback::Create
                (&local_58,param_2,(PointT<ImagingEngine::IntegerTypes> *)&local_70,param_4,local_60
                 ,(BufferViewCallback **)&local_78);
      tVar6 = local_78;
      RenderToCallback(this,&local_58,1,(IViewCallbackNative *)local_78);
      if (param_6 != (SourceContext *)0x0) {
        uVar2 = *(undefined4 *)((longlong)&this->field_0x128 + 4);
        uVar3 = *(undefined4 *)&this->field_0x130;
        uVar4 = *(undefined4 *)((longlong)&this->field_0x130 + 4);
        *(undefined4 *)param_6->pad_0x0 = *(undefined4 *)&this->field_0x128;
        *(undefined4 *)(param_6->pad_0x0 + 4) = uVar2;
        *(undefined4 *)&param_6->field_0x8 = uVar3;
        *(undefined4 *)((longlong)&param_6->field_0x8 + 4) = uVar4;
        uVar5 = this->field_0x140;
        param_6->field_0x10 = this->field_0x138;
        param_6->field_0x18 = uVar5;
      }
      if (tVar6 != (tagPOINT)0x0) {
        (**(code **)(*(longlong *)tVar6 + 0x10))(tVar6);
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BufferView::RenderToCallback
// Address: 18000e7d8   Size: 92 bytes
// Mangled: ?RenderToCallback@BufferView@ImagingEngine@@QEAAXQEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@HPEAUIViewCallbackNative@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::BufferView::RenderToCallback(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64 const,int,struct
   ImagingEngine::IViewCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::BufferView::RenderToCallback
          (BufferView *this,RectT<ImagingEngine::IntegerTypes> *param_1,int param_2,
          IViewCallbackNative *param_3)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(this);
  if (bVar1) {
    View::UpdateViewGraph((View *)this);
  }
  View::RenderToCallback((View *)this,param_1,param_2,param_3,true);
  return;
}

// ==========================================================================
// ImagingEngine::BufferView::UpdateViewGraph
// Address: 18000eb70   Size: 43 bytes
// Mangled: ?UpdateViewGraph@BufferView@ImagingEngine@@UEAA_NXZ
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::BufferView::UpdateViewGraph(void) __ptr64 */

bool __thiscall ImagingEngine::BufferView::UpdateViewGraph(BufferView *this)

{
  bool bVar1;
  
  bVar1 = IsCreationThread(this);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafaff);
  }
  bVar1 = View::UpdateViewGraph((View *)this);
  return bVar1;
}

