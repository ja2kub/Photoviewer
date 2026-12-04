// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageBufferCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageBufferCom::`vector_deleting_destructor'
// Address: 100ef330   Size: 46 bytes
// Mangled: ??_EImageBufferCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageBufferCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageBufferCom::_vector_deleting_destructor_(ImageBufferCom *this,uint param_1)

{
  this->vftable = (ImageBufferCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetRenderedRect
// Address: 100ef720   Size: 86 bytes
// Mangled: ?GetRenderedRect@ImageBufferCom@ImagingEngine@@UBGJPAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetRenderedRect(struct tagRECT
   *)const  */

long ImagingEngine::ImageBufferCom::GetRenderedRect(ImageBufferCom *this,tagRECT *param_2)

{
  int iVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)(*(int *)&this->field_0x4 + 4);
  LVar2 = *(LONG *)(iVar1 + 0xc);
  LVar3 = *(LONG *)(iVar1 + 0x10);
  LVar4 = *(LONG *)(iVar1 + 0x14);
  param_2->left = *(LONG *)(iVar1 + 8);
  param_2->top = LVar2;
  param_2->right = LVar3;
  param_2->bottom = LVar4;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetSize
// Address: 100ef780   Size: 173 bytes
// Mangled: ?GetSize@ImageBufferCom@ImagingEngine@@UBGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetSize(struct tagSIZE *)const  */

long ImagingEngine::ImageBufferCom::GetSize(ImageBufferCom *this,tagSIZE *param_2)

{
  int iVar1;
  long lVar2;
  undefined4 local_30;
  undefined4 local_2c;
  FPUStateSaver local_28 [4];
  RectT<ImagingEngine::IntegerTypes> local_24;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4480;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_28 + 0x24);
  ExceptionList = &local_10;
  if (param_2 != (tagSIZE *)0x0) {
    FPUStateSaver::SaveState(local_28);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    iVar1 = *(int *)(*(int *)&this->field_0x4 + 4);
    local_24.pad_0x0._0_4_ = *(undefined4 *)(iVar1 + 8);
    local_24.pad_0x0._4_4_ = *(undefined4 *)(iVar1 + 0xc);
    local_24.field_0x8._0_4_ = *(undefined4 *)(iVar1 + 0x10);
    local_24.field_0x8._4_4_ = *(undefined4 *)(iVar1 + 0x14);
    RectT<ImagingEngine::IntegerTypes>::Size(&local_24);
    *(undefined4 *)(param_2 + 4) = local_2c;
    *(undefined4 *)param_2 = local_30;
    FPUStateSaver::~FPUStateSaver(local_28);
  }
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_14 ^ (uint)(local_28 + 0x24));
  return lVar2;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetPixelFormat
// Address: 100ef840   Size: 84 bytes
// Mangled: ?GetPixelFormat@ImageBufferCom@ImagingEngine@@UBGJPAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetPixelFormat(enum
   API::IImageBuffer::PixelFormat *)const  */

long ImagingEngine::ImageBufferCom::GetPixelFormat(ImageBufferCom *this,PixelFormat *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (PixelFormat *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(PixelFormat *)(*(int *)(*(int *)&this->field_0x4 + 4) + 0x18);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::Clear
// Address: 100ef8a0   Size: 517 bytes
// Mangled: ?Clear@ImageBufferCom@ImagingEngine@@UAGJPBUtagRECT@@W4PreferredBufferLocation@IImageBuffer@API@@PBUColorF@6@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::Clear(struct tagRECT const *,enum
   API::IImageBuffer::PreferredBufferLocation,struct API::ColorF const *) */

long ImagingEngine::ImageBufferCom::Clear
               (ImageBufferCom *this,tagRECT *param_2,PreferredBufferLocation param_3,
               ColorF *param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 in_FPUControlWord;
  uint uStack_4c;
  FPUStateSaver local_28 [4];
  uint local_24;
  undefined4 local_1c [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c44c5;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_1c + 6);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_2 != (tagRECT *)0x0) {
    if ((param_2->left < param_2->right) && (param_2->top < param_2->bottom)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      return 0;
    }
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return -0x7ff8ffa9;
  }
  if (param_4 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_28);
  _control87(0x8001f,0x8031f);
  local_8 = 2;
  uVar2 = (uint)ROUND(*(float *)(param_4 + 0xc) * 255.0 + 0.5);
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (uint)(byte)((*(float *)(param_4 + 0xc) <= 0.0) - 1);
  }
  uVar3 = (uint)ROUND(*(float *)param_4 * 255.0 + 0.5);
  if ((uVar3 & 0xffffff00) != 0) {
    uVar3 = (uint)(byte)((*(float *)param_4 <= 0.0) - 1);
  }
  uVar4 = (uint)ROUND(*(float *)(param_4 + 4) * 255.0 + 0.5);
  if ((uVar4 & 0xffffff00) != 0) {
    uVar4 = (uint)(byte)((*(float *)(param_4 + 4) <= 0.0) - 1);
  }
  local_24 = (uint)ROUND(*(float *)(param_4 + 8) * 255.0 + 0.5);
  uVar5 = local_24;
  if ((local_24 & 0xffffff00) != 0) {
    uVar5 = (uint)(byte)((*(float *)(param_4 + 8) <= 0.0) - 1);
  }
  local_1c[0] = CONCAT31(CONCAT21(CONCAT11((char)uVar2,(char)uVar3),(char)uVar4),(char)uVar5);
  ImageBuffer::Clear(*(ImageBuffer **)&this->field_0x4,(RectT<ImagingEngine::IntegerTypes> *)param_2
                     ,param_3,(PixelARGB8 *)local_1c);
  local_1c[0] = CONCAT22(local_1c[0]._2_2_,in_FPUControlWord);
  FPUStateSaver::~FPUStateSaver(local_28);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::Copy
// Address: 100efaf0   Size: 237 bytes
// Mangled: ?Copy@ImageBufferCom@ImagingEngine@@UAGJPBUIImageBuffer@API@@W4PreferredBufferLocation@34@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::Copy(struct API::IImageBuffer const
   *,enum API::IImageBuffer::PreferredBufferLocation) */

long ImagingEngine::ImageBufferCom::Copy
               (ImageBufferCom *this,IImageBuffer *param_2,PreferredBufferLocation param_3)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4505;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (IImageBuffer *)0x0) {
    return -0x7fffbffd;
  }
  if ((param_3 != 0) && (param_3 != 1)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_18 = (ImageBuffer *)0x0;
  local_8 = 2;
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar1,unaff_EDI);
  pIVar2 = local_18;
  ImageBuffer::PartialCopy
            (*(ImageBuffer **)&this->field_0x4,local_18,(RectT<ImagingEngine::IntegerTypes> *)0x0,
             param_3);
  if (pIVar2 != (ImageBuffer *)0x0) {
    this_00 = pIVar2->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(pIVar2);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::PartialCopy
// Address: 100efc30   Size: 258 bytes
// Mangled: ?PartialCopy@ImageBufferCom@ImagingEngine@@UAGJPBUIImageBuffer@API@@PBUtagRECT@@W4PreferredBufferLocation@34@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::PartialCopy(struct
   API::IImageBuffer const *,struct tagRECT const *,enum API::IImageBuffer::PreferredBufferLocation)
    */

long ImagingEngine::ImageBufferCom::PartialCopy
               (ImageBufferCom *this,IImageBuffer *param_2,tagRECT *param_3,
               PreferredBufferLocation param_4)

{
  CNodeVariable *this_00;
  IImageBuffer *pIVar1;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_c8 [128];
  ImageBuffer *pIVar2;
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4545;
  local_10 = ExceptionList;
  pIVar1 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x8c;
  if (param_2 == (IImageBuffer *)0x0) {
    return -0x7fffbffd;
  }
  if ((param_4 != 0) && (param_4 != 1)) {
    return -0x7ff8ffa9;
  }
  if ((param_3 == (tagRECT *)0x0) ||
     ((param_3->left < param_3->right && (param_3->top < param_3->bottom)))) {
    ExceptionList = &local_10;
    FPUStateSaver::SaveState(local_1c);
    _control87(0x8001f,0x8031f);
    local_18 = (ImageBuffer *)0x0;
    local_8 = 2;
    ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar1,unaff_EDI);
    pIVar2 = local_18;
    ImageBuffer::PartialCopy
              (*(ImageBuffer **)&this->field_0x4,local_18,
               (RectT<ImagingEngine::IntegerTypes> *)param_3,param_4);
    if (pIVar2 != (ImageBuffer *)0x0) {
      this_00 = pIVar2->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(pIVar2);
    }
    FPUStateSaver::~FPUStateSaver(local_1c);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::Clone
// Address: 100efd80   Size: 386 bytes
// Mangled: ?Clone@ImageBufferCom@ImagingEngine@@UBGJPBUtagRECT@@PAPAUIImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::Clone(struct tagRECT const *,struct
   API::IImageBuffer * *)const  */

long ImagingEngine::ImageBufferCom::Clone
               (ImageBufferCom *this,tagRECT *param_2,IImageBuffer **param_3)

{
  CNodeVariable *pCVar1;
  undefined1 *puVar2;
  ImageBuffer **unaff_EDI;
  undefined1 auStackY_e0 [128];
  int *piVar3;
  undefined *puVar4;
  int **ppiVar5;
  int *piVar6;
  FPUStateSaver local_20 [4];
  int *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c458d;
  local_10 = ExceptionList;
  puVar2 = (undefined1 *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  local_14 = auStackY_e0 + 0x8c;
  if ((param_2 == (tagRECT *)0x0) || (param_3 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *param_3 = (IImageBuffer *)0x0;
  if ((param_2->left < param_2->right) && (param_2->top < param_2->bottom)) {
    FPUStateSaver::SaveState(local_20);
    _control87(0x8001f,0x8031f);
    local_1c = (int *)0x0;
    local_8 = 3;
    ImageBuffer::Create(*(uint *)(*(int *)(*(int *)&this->field_0x4 + 4) + 0x18),
                        (RectT<ImagingEngine::IntegerTypes> *)&local_1c,(PixelFormat)puVar2,
                        unaff_EDI);
    piVar6 = local_1c;
    if (local_1c != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 4);
      piVar3 = local_1c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
      pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
      piVar3 = piVar6;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
    }
    local_18 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)*piVar6;
      ppiVar5 = &local_18;
      puVar4 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
      piVar3 = piVar6;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3,puVar4,ppiVar5);
    }
    ATL::CComPtrBase<API::IEffect>::CopyTo
              ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_3);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_18 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_18 + 8);
      piVar3 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
    }
    if (piVar6 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar6 + 8);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar6);
    }
    FPUStateSaver::~FPUStateSaver(local_20);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::ConvertTo
// Address: 100eff50   Size: 353 bytes
// Mangled: ?ConvertTo@ImageBufferCom@ImagingEngine@@UBGJW4PixelFormat@IImageBuffer@API@@PBUtagRECT@@W4PreferredBufferLocation@45@PAPAU45@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::ConvertTo(enum
   API::IImageBuffer::PixelFormat,struct tagRECT const *,enum
   API::IImageBuffer::PreferredBufferLocation,struct API::IImageBuffer * *)const  */

long ImagingEngine::ImageBufferCom::ConvertTo
               (ImageBufferCom *this,PixelFormat param_2,tagRECT *param_3,
               PreferredBufferLocation param_4,IImageBuffer **param_5)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  undefined *puVar3;
  int **ppiVar4;
  int *piVar5;
  ImageBuffer *pIVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  ImageBuffer *local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c45c5;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if ((4 < param_2) || ((param_4 != 0 && (param_4 != 1)))) {
    return -0x7ff8ffa9;
  }
  if (param_5 == (IImageBuffer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *param_5 = (IImageBuffer *)0x0;
  if ((param_3 == (tagRECT *)0x0) ||
     ((param_3->left < param_3->right && (param_3->top < param_3->bottom)))) {
    FPUStateSaver::SaveState(local_20);
    _control87(0x8001f,0x8031f);
    local_1c = (ImageBuffer *)0x0;
    local_8 = 2;
    ImageBuffer::ConvertTo
              (*(ImageBuffer **)&this->field_0x4,param_2,
               (RectT<ImagingEngine::IntegerTypes> *)param_3,param_4,&local_1c);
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
              ((CComPtrBase<API::IEffect> *)&local_18,(IEffect **)param_5);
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

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetImageCache
// Address: 100f0100   Size: 281 bytes
// Mangled: ?GetImageCache@ImageBufferCom@ImagingEngine@@UAGJPAPAUIImageCache@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetImageCache(struct
   API::IImageCache * *) */

long ImagingEngine::ImageBufferCom::GetImageCache(ImageBufferCom *this,IImageCache **param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined *puVar4;
  IImageCache **ppIVar5;
  IImageCache *pIVar6;
  int *piVar7;
  FPUStateSaver local_18 [4];
  IImageCache *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2ce0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 0x14);
  if (param_2 == (IImageCache **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  piVar7 = *(int **)(*(int *)&this->field_0x4 + 4);
  if (piVar7 == (int *)0x0) {
    local_14 = (IImageCache *)0x0;
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 4);
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
    local_14 = (IImageCache *)0x0;
    pCVar1 = *(CNodeVariable **)*piVar7;
    ppIVar5 = &local_14;
    puVar4 = &__GUID_ab793313_0f83_46d2_9a57_3c22aa0ebc8b;
    piVar3 = piVar7;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 1;
  *param_2 = local_14;
  if (local_14 != (IImageCache *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 4);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_14 != (IImageCache *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_14 + 8);
    pIVar6 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetSystemImageReader
// Address: 100f0230   Size: 316 bytes
// Mangled: ?GetSystemImageReader@ImageBufferCom@ImagingEngine@@UBGJPBUtagRECT@@PAPAUISystemImageReader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetSystemImageReader(struct tagRECT
   const *,struct API::ISystemImageReader * *)const  */

long ImagingEngine::ImageBufferCom::GetSystemImageReader
               (ImageBufferCom *this,tagRECT *param_2,ISystemImageReader **param_3)

{
  CNodeVariable *pCVar1;
  SystemImageReader *pSVar2;
  undefined *puVar3;
  ISystemImageReader **ppIVar4;
  ISystemImageReader *pIVar5;
  SystemImageReader *pSVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  SystemImageReader *local_1c;
  ISystemImageReader *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4605;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (ISystemImageReader **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *param_3 = (ISystemImageReader *)0x0;
  if ((param_2 == (tagRECT *)0x0) ||
     ((param_2->left < param_2->right && (param_2->top < param_2->bottom)))) {
    FPUStateSaver::SaveState(local_20);
    _control87(0x8001f,0x8031f);
    local_1c = (SystemImageReader *)0x0;
    local_8 = 2;
    ImageBuffer::GetSystemImageReader
              (*(ImageBuffer **)&this->field_0x4,(RectT<ImagingEngine::IntegerTypes> *)param_2,
               &local_1c);
    pSVar6 = local_1c;
    local_18 = (ISystemImageReader *)0x0;
    if (local_1c != (SystemImageReader *)0x0) {
      pCVar1 = local_1c->vftable->__o__purecall;
      ppIVar4 = &local_18;
      puVar3 = &__GUID_d5e52c6c_1e87_4c3a_a334_4efbb8efd98d;
      pSVar2 = local_1c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar2,puVar3,ppIVar4);
    }
    local_8._0_1_ = 3;
    *param_3 = local_18;
    if (local_18 != (ISystemImageReader *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
      pIVar5 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_18 != (ISystemImageReader *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
      pIVar5 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    if (pSVar6 != (SystemImageReader *)0x0) {
      pCVar1 = pSVar6->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar6);
    }
    FPUStateSaver::~FPUStateSaver(local_20);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ImageBufferCom::GetSystemImageWriter
// Address: 100f03c0   Size: 316 bytes
// Mangled: ?GetSystemImageWriter@ImageBufferCom@ImagingEngine@@UAGJPBUtagRECT@@PAPAUISystemImageWriter@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ImageBufferCom::GetSystemImageWriter(struct tagRECT
   const *,struct API::ISystemImageWriter * *) */

long ImagingEngine::ImageBufferCom::GetSystemImageWriter
               (ImageBufferCom *this,tagRECT *param_2,ISystemImageWriter **param_3)

{
  CNodeVariable *pCVar1;
  SystemImageWriter *pSVar2;
  undefined *puVar3;
  ISystemImageWriter **ppIVar4;
  ISystemImageWriter *pIVar5;
  SystemImageWriter *pSVar6;
  uint uStack_40;
  FPUStateSaver local_20 [4];
  SystemImageWriter *local_1c;
  ISystemImageWriter *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4645;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_20 + 0x1c);
  local_14 = (undefined1 *)&uStack_40;
  if (param_3 == (ISystemImageWriter **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  *param_3 = (ISystemImageWriter *)0x0;
  if ((param_2 == (tagRECT *)0x0) ||
     ((param_2->left < param_2->right && (param_2->top < param_2->bottom)))) {
    FPUStateSaver::SaveState(local_20);
    _control87(0x8001f,0x8031f);
    local_1c = (SystemImageWriter *)0x0;
    local_8 = 2;
    ImageBuffer::GetSystemImageWriter
              (*(ImageBuffer **)&this->field_0x4,(RectT<ImagingEngine::IntegerTypes> *)param_2,
               &local_1c);
    pSVar6 = local_1c;
    local_18 = (ISystemImageWriter *)0x0;
    if (local_1c != (SystemImageWriter *)0x0) {
      pCVar1 = local_1c->vftable->__o__purecall;
      ppIVar4 = &local_18;
      puVar3 = &__GUID_991d12b4_fb03_45f4_8539_8a77660e5064;
      pSVar2 = local_1c;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar2,puVar3,ppIVar4);
    }
    local_8._0_1_ = 3;
    *param_3 = local_18;
    if (local_18 != (ISystemImageWriter *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
      pIVar5 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    if (local_18 != (ISystemImageWriter *)0x0) {
      pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
      pIVar5 = local_18;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar5);
    }
    if (pSVar6 != (SystemImageWriter *)0x0) {
      pCVar1 = pSVar6->vftable->__o__purecall_0x8;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pSVar6);
    }
    FPUStateSaver::~FPUStateSaver(local_20);
  }
  ExceptionList = local_10;
  return 0;
}

