// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferSourceToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferSourceToCom::`scalar_deleting_destructor'
// Address: 100fb730   Size: 46 bytes
// Mangled: ??_GBufferSourceToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::BufferSourceToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::BufferSourceToCom::_scalar_deleting_destructor_(BufferSourceToCom *this,uint param_1)

{
  this->vftable = (BufferSourceToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::GetInputBuffer
// Address: 100fbd40   Size: 368 bytes
// Mangled: ?GetInputBuffer@BufferSourceToCom@ImagingEngine@@UBGJIPBUViewContext@API@@PAUSourceContext@4@PAPAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::GetInputBuffer(unsigned
   int,struct API::ViewContext const *,struct API::SourceContext *,struct API::IImageBuffer *
   *)const  */

long ImagingEngine::BufferSourceToCom::GetInputBuffer
               (BufferSourceToCom *this,uint param_2,ViewContext *param_3,SourceContext *param_4,
               IImageBuffer **param_5)

{
  CNodeVariable *this_00;
  uint *puVar1;
  bool bVar2;
  ulong extraout_ECX;
  undefined4 *puVar3;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c56f5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (((param_3 == (ViewContext *)0x0) || (param_4 == (SourceContext *)0x0)) ||
     (param_5 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  puVar1 = &uStack_40;
  if (*(float *)(param_3 + 0x28) * *(float *)(param_3 + 0x3c) !=
      *(float *)(param_3 + 0x2c) * *(float *)(param_3 + 0x38)) {
    bVar2 = Transform::IsSupported((Transform *)(param_3 + 0x28));
    puVar1 = (uint *)local_14;
    if ((bVar2) &&
       (*(float *)(param_3 + 0x68) * *(float *)(param_3 + 0x7c) !=
        *(float *)(param_3 + 0x6c) * *(float *)(param_3 + 0x78))) {
      bVar2 = Transform::IsSupported((Transform *)(param_3 + 0x68));
      puVar1 = (uint *)local_14;
      if (bVar2) {
        bVar2 = Quadrilateral::IsValid((Quadrilateral *)param_3);
        if (!bVar2) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x79eafcfc);
        }
        FPUStateSaver::FPUStateSaver(local_20,extraout_ECX);
        local_1c = 0;
        local_8 = 2;
        this_00 = *(CNodeVariable **)(**(int **)&this->field_0x4 + 0x10);
        puVar3 = &local_1c;
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(param_2,param_3,param_4,puVar3);
        local_18 = 0;
        ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>
                  ((PtrRef<ImagingEngine::ImageBuffer> *)param_2,(IImageBuffer **)param_3);
        ATL::CComPtrBase<API::IEffect>::CopyTo
                  ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_5);
        ATL::CComPtr<IWICComponentInfo>::~CComPtr<IWICComponentInfo>
                  ((CComPtr<IWICComponentInfo> *)&local_18);
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_1c);
        FPUStateSaver::~FPUStateSaver(local_20);
        ExceptionList = local_10;
        return 0;
      }
    }
  }
  local_14 = (undefined1 *)puVar1;
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcfd);
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::CreateBuffer
// Address: 100fbf00   Size: 366 bytes
// Mangled: ?CreateBuffer@BufferSourceToCom@ImagingEngine@@UBGJPBUtagRECT@@W4PixelFormat@IImageBuffer@API@@PAPAU56@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::CreateBuffer(struct tagRECT
   const *,enum API::IImageBuffer::PixelFormat,struct API::IImageBuffer * *)const  */

long ImagingEngine::BufferSourceToCom::CreateBuffer
               (BufferSourceToCom *this,tagRECT *param_2,PixelFormat param_3,IImageBuffer **param_4)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  int **ppiVar4;
  int *piVar5;
  ImageBuffer *pIVar6;
  uint uStack_50;
  RectT<ImagingEngine::IntegerTypes> local_40 [2];
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5735;
  local_10 = ExceptionList;
  uStack_50 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_50;
  if (param_2 != (tagRECT *)0x0) {
    if (4 < param_3) {
      return -0x7ff8ffa9;
    }
    if (param_4 != (IImageBuffer **)0x0) {
      ExceptionList = &local_10;
      *param_4 = (IImageBuffer *)0x0;
      if ((param_2->left < param_2->right) && (param_2->top < param_2->bottom)) {
        FPUStateSaver::SaveState(local_20);
        _control87(0x8001f,0x8031f);
        local_1c = (ImageBuffer *)0x0;
        local_8 = 2;
        local_40[0].pad_0x0._0_4_ = param_2->left;
        local_40[0].pad_0x0._4_4_ = param_2->top;
        local_40[0].field_0x8._0_4_ = param_2->right;
        local_40[0].field_0x8._4_4_ = param_2->bottom;
        BufferSource::CreateBuffer(*(BufferSource **)&this->field_0x4,local_40,param_3,&local_1c);
        pIVar6 = local_1c;
        local_18 = (int *)0x0;
        if (local_1c != (ImageBuffer *)0x0) {
          pCVar1 = local_1c->vftable->__o__purecall;
          ppiVar4 = &local_18;
          puVar3 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
          pIVar2 = local_1c;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar2,puVar3,ppiVar4);
        }
        ATL::CComPtrBase<API::IEffect>::CopyTo
                  ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_4);
        local_8 = CONCAT31(local_8._1_3_,3);
        if (local_18 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*local_18 + 8);
          piVar5 = local_18;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar5);
        }
        if (pIVar6 != (ImageBuffer *)0x0) {
          pCVar1 = pIVar6->vftable->__o__purecall_0x8;
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(pIVar6);
        }
        FPUStateSaver::~FPUStateSaver(local_20);
      }
      ExceptionList = local_10;
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::CreateBufferFromCache
// Address: 100fc0c0   Size: 394 bytes
// Mangled: ?CreateBufferFromCache@BufferSourceToCom@ImagingEngine@@UBGJPAUIImageCache@API@@PAPAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::CreateBufferFromCache(struct
   API::IImageCache *,struct API::IImageBuffer * *)const  */

long ImagingEngine::BufferSourceToCom::CreateBufferFromCache
               (BufferSourceToCom *this,IImageCache *param_2,IImageBuffer **param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  BufferSource *this_00;
  uint uVar3;
  ImageCache *pIVar4;
  undefined *puVar5;
  IImageBuffer **ppIVar6;
  IImageBuffer *pIVar7;
  ImageCache *pIVar8;
  ImageCache *pIVar9;
  undefined4 *puVar10;
  ImageCache **ppIVar11;
  uint uStack_4c;
  FPUStateSaver local_24 [4];
  ImageCache *local_20;
  IImageBuffer *local_1c;
  byte local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c5785;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_24 + 0x20);
  local_14 = (undefined1 *)&uStack_4c;
  if ((param_2 == (IImageCache *)0x0) || (param_3 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_24);
  _control87(0x8001f,0x8031f);
  local_20 = (ImageCache *)0x0;
  local_8 = 4;
  pCVar1 = (CNodeVariable *)**(undefined4 **)param_2;
  ppIVar11 = &local_20;
  puVar10 = &DAT_10021198;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(param_2,puVar10,ppIVar11);
  pIVar9 = local_20;
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eb0000);
  }
  local_20 = (ImageCache *)0x0;
  local_8 = CONCAT31(local_8._1_3_,6);
  local_15 = BufferSource::CreateBufferFromCache(this_00,pIVar9,(ImageBuffer **)&local_20);
  pIVar8 = local_20;
  local_1c = (IImageBuffer *)0x0;
  if (local_20 != (ImageCache *)0x0) {
    pCVar1 = local_20->vftable->__o__purecall;
    ppIVar6 = &local_1c;
    puVar5 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    pIVar4 = local_20;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4,puVar5,ppIVar6);
  }
  local_8._0_1_ = 7;
  *param_3 = local_1c;
  if (local_1c != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 4);
    pIVar7 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  uVar3 = (uint)local_15;
  local_8 = CONCAT31(local_8._1_3_,8);
  if (local_1c != (IImageBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_1c + 8);
    pIVar7 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar7);
  }
  if (pIVar8 != (ImageCache *)0x0) {
    pCVar1 = pIVar8->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar8);
  }
  if (pIVar9 != (ImageCache *)0x0) {
    pCVar1 = pIVar9->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar9);
  }
  FPUStateSaver::~FPUStateSaver(local_24);
  ExceptionList = local_10;
  return uVar3 ^ 1;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize
// Address: 100fc290   Size: 138 bytes
// Mangled: ?GetMaxImageBufferSize@BufferSourceToCom@ImagingEngine@@UBGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize(struct
   tagSIZE *)const  */

long ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize
               (BufferSourceToCom *this,tagSIZE *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 = *(int *)(*(int *)&this->field_0x4 + 0x14), iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 != -1) &&
       (piVar3 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar3 != (int *)0x0))
    goto LAB_100fc2fc;
  }
  piVar3 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_100fc2fc:
  uVar2 = *(undefined4 *)(*piVar3 + 0x4c);
  *(undefined4 *)param_2 = *(undefined4 *)(*piVar3 + 0x48);
  *(undefined4 *)(param_2 + 4) = uVar2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware
// Address: 100fc320   Size: 246 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSourceToCom@ImagingEngine@@UBGJW4PixelFormat@IImageBuffer@API@@PAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat,int *)const  */

long ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware
               (BufferSourceToCom *this,PixelFormat param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c57bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (4 < param_2) {
    return -0x7ff8ffa9;
  }
  if (param_3 == (int *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(*(int *)&this->field_0x4 + 0x14);
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (iVar1 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + iVar1 * 0xc);
    if ((iVar1 != -1) &&
       (puVar3 = *(undefined4 **)
                  (*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                            field_0x4 + 4 + iVar1 * 0xc), puVar3 != (undefined4 *)0x0))
    goto LAB_100fc3e9;
  }
  puVar3 = *(undefined4 **)
            ((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x10 + 4)
  ;
LAB_100fc3e9:
  bVar2 = Device::IsFormatSupportedInHardware((Device *)*puVar3,param_2);
  *param_3 = (uint)bVar2;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::GetInputBounds
// Address: 100fc460   Size: 205 bytes
// Mangled: ?GetInputBounds@BufferSourceToCom@ImagingEngine@@UBGJIW4BoundsType@API@@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::BufferSourceToCom::GetInputBounds(unsigned int,enum
   API::BoundsType,struct API::Quadrilateral *)const  */

long ImagingEngine::BufferSourceToCom::GetInputBounds
               (BufferSourceToCom *this,uint param_2,BoundsType param_3,Quadrilateral *param_4)

{
  bool bVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c57ed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_3 != 0) && (param_3 != 1)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (Quadrilateral *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  bVar1 = BufferSource::GetInputBounds
                    (*(BufferSource **)&this->field_0x4,param_2,param_3,(Quadrilateral *)param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return bVar1 ^ 1;
}

