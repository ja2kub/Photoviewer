// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::EffectToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::EffectToNative::`scalar_deleting_destructor'
// Address: 180004fd0   Size: 43 bytes
// Mangled: ??_GEffectToNative@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::EffectToNative::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::EffectToNative::_scalar_deleting_destructor_(EffectToNative *this,uint param_1)

{
  this->vftable = (EffectToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::EffectToNative::Clone
// Address: 18001c830   Size: 128 bytes
// Mangled: ?Clone@EffectToNative@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::EffectToNative::Clone(EffectToNative *this,IEffectNative **param_1)

{
  int iVar1;
  longlong *plVar2;
  IEffectNative *local_res8 [2];
  IEffect *local_res18 [2];
  
  local_res18[0] = (IEffect *)0x0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x20))(plVar2,local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8[0] = (IEffectNative *)0x0;
  ToNative<API::IEffect,ImagingEngine::IEffectNative>(local_res18[0],local_res8);
  Base::PtrRef<ImagingEngine::IEffectNative>::CopyTo
            ((PtrRef<ImagingEngine::IEffectNative> *)local_res8,param_1);
  Base::PtrRef<ImagingEngine::IEffectNative>::Release
            ((PtrRef<ImagingEngine::IEffectNative> *)local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::CopyParameters
// Address: 18001c8c0   Size: 120 bytes
// Mangled: ?CopyParameters@EffectToNative@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::CopyParameters(EffectToNative *this,IEffectNative *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  if (param_1 != (IEffectNative *)0x0) {
    (*(code *)**(undefined8 **)param_1)
              (param_1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res8);
  }
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  iVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::DoesModifyContext
// Address: 18001c950   Size: 80 bytes
// Mangled: ?DoesModifyContext@EffectToNative@ImagingEngine@@UEBA_NI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::EffectToNative::DoesModifyContext(unsigned int)const
   __ptr64 */

bool __thiscall ImagingEngine::EffectToNative::DoesModifyContext(EffectToNative *this,uint param_1)

{
  int iVar1;
  longlong *plVar2;
  int local_res8 [8];
  
  local_res8[0] = 0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x48))(plVar2,param_1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return local_res8[0] != 0;
}

// ==========================================================================
// ImagingEngine::EffectToNative::EndFrame
// Address: 18001c9b0   Size: 70 bytes
// Mangled: ?EndFrame@EffectToNative@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::EndFrame(void) __ptr64 */

void __thiscall ImagingEngine::EffectToNative::EndFrame(EffectToNative *this)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x78))(plVar2);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7fffbfff)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetBounds
// Address: 18001ca10   Size: 131 bytes
// Mangled: ?GetBounds@EffectToNative@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::GetBounds
          (EffectToNative *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  int iVar1;
  longlong *plVar2;
  IBufferSource *local_res8;
  
  local_res8 = (IBufferSource *)0x0;
  ToCom<ImagingEngine::BufferSource,API::IBufferSource>(param_1,&local_res8);
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  iVar1 = (**(code **)(*plVar2 + 0x30))(plVar2,local_res8,param_2,param_3);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetInputCount
// Address: 18001caa0   Size: 69 bytes
// Mangled: ?GetInputCount@EffectToNative@ImagingEngine@@UEBAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned int __cdecl ImagingEngine::EffectToNative::GetInputCount(void)const
   __ptr64 */

uint __thiscall ImagingEngine::EffectToNative::GetInputCount(EffectToNative *this)

{
  int iVar1;
  longlong *plVar2;
  uint local_res8 [8];
  
  local_res8[0] = 0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return local_res8[0];
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetReceiver
// Address: 18001cb00   Size: 71 bytes
// Mangled: ?GetReceiver@EffectToNative@ImagingEngine@@UEAAPEAUIEffectEventReceiver@API@@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual struct API::IEffectEventReceiver * __ptr64 __cdecl
   ImagingEngine::EffectToNative::GetReceiver(void) __ptr64 */

IEffectEventReceiver * __thiscall ImagingEngine::EffectToNative::GetReceiver(EffectToNative *this)

{
  int iVar1;
  longlong *plVar2;
  IEffectEventReceiver *local_res8 [4];
  
  local_res8[0] = (IEffectEventReceiver *)0x0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x40))(plVar2,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return local_res8[0];
}

// ==========================================================================
// ImagingEngine::EffectToNative::GetTransformCapabilities
// Address: 18001cb60   Size: 64 bytes
// Mangled: ?GetTransformCapabilities@EffectToNative@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::GetTransformCapabilities(EffectToNative *this,ulong *param_1)

{
  int iVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  iVar1 = (**(code **)(*plVar2 + 0x58))(plVar2,param_1);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::HardwareRender
// Address: 18001cbb0   Size: 235 bytes
// Mangled: ?HardwareRender@EffectToNative@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::EffectToNative::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::EffectToNative::HardwareRender
          (EffectToNative *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  long lVar2;
  longlong *plVar3;
  ImageBuffer *local_res8;
  IImageBuffer *local_18;
  IBufferSource *local_10;
  
  local_10 = (IBufferSource *)0x0;
  ToCom<ImagingEngine::BufferSource,API::IBufferSource>(param_1,&local_10);
  local_18 = (IImageBuffer *)0x0;
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  lVar2 = (**(code **)(*plVar3 + 0x60))(plVar3,local_10,param_2,param_3,param_4,param_5,&local_18);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_res8 = (ImageBuffer *)0x0;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(local_18,&local_res8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_6);
  bVar1 = HrToBool(lVar2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_18);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_10);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::EffectToNative::ModifyContext
// Address: 18001ce20   Size: 211 bytes
// Mangled: ?ModifyContext@EffectToNative@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::ModifyContext(class
   ImagingEngine::BufferSource const * __ptr64,unsigned int,struct ImagingEngine::ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::ModifyContext
          (EffectToNative *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  Transform *pTVar4;
  IBufferSource *local_res8;
  
  local_res8 = (IBufferSource *)0x0;
  ToCom<ImagingEngine::BufferSource,API::IBufferSource>(param_1,&local_res8);
  plVar3 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  iVar2 = (**(code **)(*plVar3 + 0x50))(plVar3,local_res8,param_2,param_3);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  bVar1 = Quadrilateral::IsValid((Quadrilateral *)param_3);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfc);
  }
  pTVar4 = (Transform *)&param_3->field_0x28;
  bVar1 = Transform::IsInvertible(pTVar4);
  if (bVar1) {
    bVar1 = Transform::IsSupported(pTVar4);
    if (bVar1) {
      pTVar4 = (Transform *)&param_3->field_0x68;
      bVar1 = Transform::IsInvertible(pTVar4);
      if (bVar1) {
        bVar1 = Transform::IsSupported(pTVar4);
        if (bVar1) {
          ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                    ((CComPtrBase<IWICImagingFactory> *)&local_res8);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcfd);
}

// ==========================================================================
// ImagingEngine::EffectToNative::SetReceiver
// Address: 18001cf10   Size: 52 bytes
// Mangled: ?SetReceiver@EffectToNative@ImagingEngine@@UEAAXPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::SetReceiver(struct
   API::IEffectEventReceiver * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::SetReceiver(EffectToNative *this,IEffectEventReceiver *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(*this->vftable->_o__purecall_0x90)();
  (**(code **)(*plVar1 + 0x38))(plVar1,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::SetShader
// Address: 18001cf50   Size: 119 bytes
// Mangled: ?SetShader@EffectToNative@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::SetShader(class ImagingEngine::Shader
   * __ptr64) __ptr64 */

void __thiscall ImagingEngine::EffectToNative::SetShader(EffectToNative *this,Shader *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0;
  if (param_1 != (Shader *)0x0) {
    (*param_1->vftable->_o__purecall)
              (param_1,&_GUID_583e69df_b28b_4637_aaaf_798ba31d9b28,local_res8);
  }
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  iVar1 = (**(code **)(*plVar2 + 0x70))(plVar2,local_res8[0]);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::EffectToNative::SoftwareRender
// Address: 18001cfe0   Size: 242 bytes
// Mangled: ?SoftwareRender@EffectToNative@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::EffectToNative::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::EffectToNative::SoftwareRender
          (EffectToNative *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  int iVar1;
  longlong *plVar2;
  ImageBuffer *local_res8;
  IImageBuffer *local_18;
  IBufferSource *local_10;
  
  local_10 = (IBufferSource *)0x0;
  ToCom<ImagingEngine::BufferSource,API::IBufferSource>(param_1,&local_10);
  local_18 = (IImageBuffer *)0x0;
  plVar2 = (longlong *)(*this->vftable->_o__purecall_0x90)(this);
  iVar1 = (**(code **)(*plVar2 + 0x68))(plVar2,local_10,param_2,param_3,param_4,param_5,&local_18);
  if (iVar1 == -0x7fffbfff) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcff);
  }
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8 = (ImageBuffer *)0x0;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(local_18,&local_res8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_6);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_18);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_10);
  return;
}

