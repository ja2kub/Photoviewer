// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ShaderCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ShaderCom::`vector_deleting_destructor'
// Address: 100f1580   Size: 46 bytes
// Mangled: ??_EShaderCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ShaderCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ShaderCom::_vector_deleting_destructor_(ShaderCom *this,uint param_1)

{
  this->vftable = (ShaderCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x8);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ShaderCom::LoadFromBuffer
// Address: 100f2e10   Size: 165 bytes
// Mangled: ?LoadFromBuffer@ShaderCom@ImagingEngine@@UAGJPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::LoadFromBuffer(void const *,unsigned
   int) */

long ImagingEngine::ShaderCom::LoadFromBuffer(ShaderCom *this,void *param_2,uint param_3)

{
  int iVar1;
  DXEffectCompilerMacro *pDVar2;
  ulong uVar3;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c488d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (void *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  uVar3 = 0x8031f;
  pDVar2 = (DXEffectCompilerMacro *)0x8001f;
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)&this->field_0x4;
  DXEffect::Load((DXEffect *)(iVar1 + 8),param_2,param_3,pDVar2,uVar3);
  *(undefined1 *)(iVar1 + 0x10) = 1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetTechnique
// Address: 100f2f00   Size: 158 bytes
// Mangled: ?SetTechnique@ShaderCom@ImagingEngine@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetTechnique(unsigned short const *) */

long ImagingEngine::ShaderCom::SetTechnique(ShaderCom *this,ushort *param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c48bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetTechnique(*(Shader **)&this->field_0x4,param_2);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::Render
// Address: 100f2ff0   Size: 552 bytes
// Mangled: ?Render@ShaderCom@ImagingEngine@@UAGJPAUIImageBuffer@API@@PBUIVertexBuffer@4@PBURenderInput@4@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::Render(struct API::IImageBuffer *,struct
   API::IVertexBuffer const *,struct API::RenderInput const *,unsigned int) */

long ImagingEngine::ShaderCom::Render
               (ShaderCom *this,IImageBuffer *param_2,IVertexBuffer *param_3,RenderInput *param_4,
               uint param_5)

{
  RenderInputInternal *pRVar1;
  CNodeVariable *pCVar2;
  IImageBuffer *pIVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  RenderInputInternal *pRVar7;
  ImageBuffer **unaff_EDI;
  ImageBuffer *pIVar8;
  undefined4 *puVar9;
  ImageBuffer **ppIVar10;
  ImageBuffer *pIVar11;
  undefined1 auStack_32 [22];
  FPUStateSaver local_1c [4];
  ImageBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c490d;
  local_10 = ExceptionList;
  pIVar3 = (IImageBuffer *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStack_32 + -0x12;
  if (param_2 == (IImageBuffer *)0x0) {
    return -0x7fffbffd;
  }
  if (8 < param_5) {
    return -0x7ff8ffa9;
  }
  pRVar7 = (RenderInputInternal *)0x0;
  local_8 = 0;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8._0_1_ = 2;
  if (param_5 != 0) {
    if (param_4 == (RenderInput *)0x0) {
      FPUStateSaver::~FPUStateSaver(local_1c);
      ExceptionList = local_10;
      return -0x7fffbffd;
    }
    uVar6 = -(uint)((int)((ulonglong)param_5 * 0xc >> 0x20) != 0) | (uint)((ulonglong)param_5 * 0xc)
    ;
    puVar4 = BasePrivate::New(-(uint)(0xfffffffb < uVar6) | uVar6 + 4,true);
    if (puVar4 != (uint *)0x0) {
      pRVar1 = (RenderInputInternal *)(puVar4 + 1);
      *puVar4 = param_5;
      _eh_vector_constructor_iterator_
                (pRVar1,0xc,param_5,Engine::DeviceInfo::DeviceInfo,Tile::~Tile);
      if (pRVar1 != (RenderInputInternal *)0x0) {
        pRVar7 = pRVar1;
      }
    }
    for (uVar6 = 0; uVar6 < param_5; uVar6 = uVar6 + 1) {
      local_18 = (ImageBuffer *)(param_4 + uVar6 * 0xc);
      *(ImageBuffer_vtbl **)(pRVar7 + uVar6 * 0xc) = local_18->vftable;
      ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar3,unaff_EDI);
      *(undefined4 *)(pRVar7 + uVar6 * 0xc + 8) = *(undefined4 *)&local_18->field_0x8;
    }
  }
  pIVar8 = (ImageBuffer *)0x0;
  if (param_3 != (IVertexBuffer *)0x0) {
    local_18 = (ImageBuffer *)0x0;
    local_8._0_1_ = 6;
    pCVar2 = (CNodeVariable *)**(undefined4 **)param_3;
    ppIVar10 = &local_18;
    puVar9 = &DAT_10021158;
    D3DXShader::CNodeVariable::Print(pCVar2);
    iVar5 = (*(code *)pCVar2)(param_3,puVar9,ppIVar10);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    pIVar8 = local_18;
  }
  local_18 = (ImageBuffer *)0x0;
  local_8 = CONCAT31(local_8._1_3_,8);
  ToNative<API::IImageBuffer,ImagingEngine::ImageBuffer>(pIVar3,unaff_EDI);
  Shader::Render(*(Shader **)&this->field_0x4,local_18,(VertexBuffer *)pIVar8,pRVar7,param_5);
  if (local_18 != (ImageBuffer *)0x0) {
    pCVar2 = local_18->vftable->__o__purecall_0x8;
    pIVar11 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar11);
  }
  if (pIVar8 != (ImageBuffer *)0x0) {
    pCVar2 = ((VertexBuffer_vtbl *)pIVar8->vftable)->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pIVar8);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  if (pRVar7 != (RenderInputInternal *)0x0) {
    local_8 = 9;
    pRVar1 = pRVar7 + -4;
    _eh_vector_destructor_iterator_(pRVar7,0xc,*(uint *)pRVar1,Tile::~Tile);
    operator_delete(pRVar1,*(uint *)pRVar1 * 0xc + 4);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::CreateVertexBuffer
// Address: 100f3270   Size: 281 bytes
// Mangled: ?CreateVertexBuffer@ShaderCom@ImagingEngine@@UBGJPAPAUIVertexBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::CreateVertexBuffer(struct
   API::IVertexBuffer * *)const  */

long ImagingEngine::ShaderCom::CreateVertexBuffer(ShaderCom *this,IVertexBuffer **param_2)

{
  CNodeVariable *pCVar1;
  ImagingDevice *pIVar2;
  VertexBuffer **unaff_EDI;
  undefined1 auStackY_cc [128];
  int *piVar3;
  undefined *puVar4;
  IVertexBuffer **ppIVar5;
  IVertexBuffer *pIVar6;
  int *piVar7;
  FPUStateSaver local_20 [4];
  int *local_1c;
  IVertexBuffer *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4945;
  local_10 = ExceptionList;
  pIVar2 = (ImagingDevice *)(___security_cookie ^ (uint)(local_20 + 0x1c));
  local_14 = auStackY_cc + 0x8c;
  if (param_2 == (IVertexBuffer **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_20);
  _control87(0x8001f,0x8031f);
  local_1c = (int *)0x0;
  local_8 = 2;
  VertexBuffer::Create(pIVar2,unaff_EDI);
  piVar7 = local_1c;
  local_18 = (IVertexBuffer *)0x0;
  if (local_1c != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)*local_1c;
    ppIVar5 = &local_18;
    puVar4 = &__GUID_2bdfead4_bd7a_4878_953b_c1a835e36481;
    piVar3 = local_1c;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,puVar4,ppIVar5);
  }
  local_8._0_1_ = 3;
  *param_2 = local_18;
  if (local_18 != (IVertexBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 4);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  if (local_18 != (IVertexBuffer *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar6 = local_18;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar6);
  }
  if (piVar7 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar7 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar7);
  }
  FPUStateSaver::~FPUStateSaver(local_20);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetFloat
// Address: 100f33d0   Size: 163 bytes
// Mangled: ?SetFloat@ShaderCom@ImagingEngine@@UAGJPBGM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetFloat(unsigned short const *,float)
    */

long ImagingEngine::ShaderCom::SetFloat(ShaderCom *this,ushort *param_2,float param_3)

{
  float fVar1;
  undefined1 auStackY_c4 [128];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c497d;
  local_10 = ExceptionList;
  fVar1 = (float)(___security_cookie ^ (uint)(local_18 + 0x14));
  local_14 = auStackY_c4 + 0x88;
  if (param_2 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetFloat(*(Shader **)&this->field_0x4,param_2,fVar1);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetInt
// Address: 100f34c0   Size: 161 bytes
// Mangled: ?SetInt@ShaderCom@ImagingEngine@@UAGJPBGH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetInt(unsigned short const *,int) */

long ImagingEngine::ShaderCom::SetInt(ShaderCom *this,ushort *param_2,int param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c49ad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetInt(*(Shader **)&this->field_0x4,param_2,param_3);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetBool
// Address: 100f35b0   Size: 161 bytes
// Mangled: ?SetBool@ShaderCom@ImagingEngine@@UAGJPBGH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetBool(unsigned short const *,int) */

long ImagingEngine::ShaderCom::SetBool(ShaderCom *this,ushort *param_2,int param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c49dd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetBool(*(Shader **)&this->field_0x4,param_2,param_3);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetColor
// Address: 100f36a0   Size: 175 bytes
// Mangled: ?SetColor@ShaderCom@ImagingEngine@@UAGJPBGPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetColor(unsigned short const *,struct
   API::ColorF const *) */

long ImagingEngine::ShaderCom::SetColor(ShaderCom *this,ushort *param_2,ColorF *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4a0d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (ColorF *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetVector(*(Shader **)&this->field_0x4,param_2,(D3DXVECTOR4 *)param_3);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetMatrix
// Address: 100f37a0   Size: 175 bytes
// Mangled: ?SetMatrix@ShaderCom@ImagingEngine@@UAGJPBGPBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetMatrix(unsigned short const *,struct
   API::Matrix const *) */

long ImagingEngine::ShaderCom::SetMatrix(ShaderCom *this,ushort *param_2,Matrix *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4a3d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (Matrix *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetMatrix(*(Shader **)&this->field_0x4,param_2,(D3DXMATRIX *)param_3);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetValue
// Address: 100f38a0   Size: 183 bytes
// Mangled: ?SetValue@ShaderCom@ImagingEngine@@UAGJPBGPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetValue(unsigned short const *,void
   const *,unsigned int) */

long ImagingEngine::ShaderCom::SetValue(ShaderCom *this,ushort *param_2,void *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4a6d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (void *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetValue(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetValue
// Address: 100f39a0   Size: 178 bytes
// Mangled: ?GetValue@ShaderCom@ImagingEngine@@UBGJPBGPAXI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetValue(unsigned short const *,void
   *,unsigned int)const  */

long ImagingEngine::ShaderCom::GetValue(ShaderCom *this,ushort *param_2,void *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4a9d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (void *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetValue(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetInt
// Address: 100f3aa0   Size: 175 bytes
// Mangled: ?GetInt@ShaderCom@ImagingEngine@@UBGJPBGPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetInt(unsigned short const *,int
   *)const  */

long ImagingEngine::ShaderCom::GetInt(ShaderCom *this,ushort *param_2,int *param_3)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4acd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (int *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = Shader::GetInt(*(Shader **)&this->field_0x4,param_2);
  *param_3 = iVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetBool
// Address: 100f3ba0   Size: 175 bytes
// Mangled: ?GetBool@ShaderCom@ImagingEngine@@UBGJPBGPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetBool(unsigned short const *,int
   *)const  */

long ImagingEngine::ShaderCom::GetBool(ShaderCom *this,ushort *param_2,int *param_3)

{
  int iVar1;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4afd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (int *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = Shader::GetBool(*(Shader **)&this->field_0x4,param_2);
  *param_3 = iVar1;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetFloat
// Address: 100f3ca0   Size: 177 bytes
// Mangled: ?GetFloat@ShaderCom@ImagingEngine@@UBGJPBGPAM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetFloat(unsigned short const *,float
   *)const  */

long ImagingEngine::ShaderCom::GetFloat(ShaderCom *this,ushort *param_2,float *param_3)

{
  float in_XMM0_Da;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4b2d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetFloat(*(Shader **)&this->field_0x4,param_2);
  *param_3 = in_XMM0_Da;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetColor
// Address: 100f3da0   Size: 184 bytes
// Mangled: ?GetColor@ShaderCom@ImagingEngine@@UBGJPBGPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetColor(unsigned short const *,struct
   API::ColorF *)const  */

long ImagingEngine::ShaderCom::GetColor(ShaderCom *this,ushort *param_2,ColorF *param_3)

{
  uint uStack_4c;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4b5d;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (ColorF *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetVector(*(Shader **)&this->field_0x4,(ushort *)&local_3c);
  *(undefined4 *)param_3 = local_3c;
  *(undefined4 *)(param_3 + 4) = uStack_38;
  *(undefined4 *)(param_3 + 8) = uStack_34;
  *(undefined4 *)(param_3 + 0xc) = uStack_30;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetVector
// Address: 100f3ea0   Size: 183 bytes
// Mangled: ?GetVector@ShaderCom@ImagingEngine@@UBGJPBGPAUVector@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetVector(unsigned short const *,struct
   API::Vector *)const  */

long ImagingEngine::ShaderCom::GetVector(ShaderCom *this,ushort *param_2,Vector *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uStack_4c;
  ushort local_3c [18];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4b8d;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (Vector *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  puVar4 = (undefined4 *)Shader::GetVector(*(Shader **)&this->field_0x4,local_3c);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_3 = *puVar4;
  *(undefined4 *)(param_3 + 4) = uVar1;
  *(undefined4 *)(param_3 + 8) = uVar2;
  *(undefined4 *)(param_3 + 0xc) = uVar3;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetMatrix
// Address: 100f3fa0   Size: 175 bytes
// Mangled: ?GetMatrix@ShaderCom@ImagingEngine@@UBGJPBGPAUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetMatrix(unsigned short const *,struct
   API::Matrix *)const  */

long ImagingEngine::ShaderCom::GetMatrix(ShaderCom *this,ushort *param_2,Matrix *param_3)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4bbd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || (param_3 == (Matrix *)0x0)) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetMatrix(*(Shader **)&this->field_0x4,param_2,param_3);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetIntArray
// Address: 100f40a0   Size: 183 bytes
// Mangled: ?GetIntArray@ShaderCom@ImagingEngine@@UBGJPBGQAHI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetIntArray(unsigned short const *,int *
   const,unsigned int)const  */

long ImagingEngine::ShaderCom::GetIntArray
               (ShaderCom *this,ushort *param_2,int *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4bed;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (int *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetIntArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetBoolArray
// Address: 100f41a0   Size: 183 bytes
// Mangled: ?GetBoolArray@ShaderCom@ImagingEngine@@UBGJPBGQAHI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetBoolArray(unsigned short const *,int
   * const,unsigned int)const  */

long ImagingEngine::ShaderCom::GetBoolArray
               (ShaderCom *this,ushort *param_2,int *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4c1d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (int *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetBoolArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetFloatArray
// Address: 100f42a0   Size: 183 bytes
// Mangled: ?GetFloatArray@ShaderCom@ImagingEngine@@UBGJPBGQAMI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetFloatArray(unsigned short const
   *,float * const,unsigned int)const  */

long ImagingEngine::ShaderCom::GetFloatArray
               (ShaderCom *this,ushort *param_2,float *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4c4d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (float *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetFloatArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetVectorArray
// Address: 100f43a0   Size: 183 bytes
// Mangled: ?GetVectorArray@ShaderCom@ImagingEngine@@UBGJPBGQAUVector@API@@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetVectorArray(unsigned short const
   *,struct API::Vector * const,unsigned int)const  */

long ImagingEngine::ShaderCom::GetVectorArray
               (ShaderCom *this,ushort *param_2,Vector *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4c7d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (Vector *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetVectorArray(*(Shader **)&this->field_0x4,param_2,(D3DXVECTOR4 *)param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::GetMatrixArray
// Address: 100f44a0   Size: 183 bytes
// Mangled: ?GetMatrixArray@ShaderCom@ImagingEngine@@UBGJPBGQAUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::GetMatrixArray(unsigned short const
   *,struct API::Matrix * const,unsigned int)const  */

long ImagingEngine::ShaderCom::GetMatrixArray
               (ShaderCom *this,ushort *param_2,Matrix *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4cad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (Matrix *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::GetMatrixArray(*(Shader **)&this->field_0x4,param_2,(D3DXMATRIX *)param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetIntArray
// Address: 100f45a0   Size: 183 bytes
// Mangled: ?SetIntArray@ShaderCom@ImagingEngine@@UAGJPBGQBHI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetIntArray(unsigned short const *,int
   const * const,unsigned int) */

long ImagingEngine::ShaderCom::SetIntArray
               (ShaderCom *this,ushort *param_2,int *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4cdd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (int *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetIntArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetBoolArray
// Address: 100f46a0   Size: 183 bytes
// Mangled: ?SetBoolArray@ShaderCom@ImagingEngine@@UAGJPBGQBHI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetBoolArray(unsigned short const *,int
   const * const,unsigned int) */

long ImagingEngine::ShaderCom::SetBoolArray
               (ShaderCom *this,ushort *param_2,int *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4d0d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (int *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetBoolArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetFloatArray
// Address: 100f47a0   Size: 183 bytes
// Mangled: ?SetFloatArray@ShaderCom@ImagingEngine@@UAGJPBGQBMI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetFloatArray(unsigned short const
   *,float const * const,unsigned int) */

long ImagingEngine::ShaderCom::SetFloatArray
               (ShaderCom *this,ushort *param_2,float *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4d3d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (float *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetFloatArray(*(Shader **)&this->field_0x4,param_2,param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetColorArray
// Address: 100f48a0   Size: 183 bytes
// Mangled: ?SetColorArray@ShaderCom@ImagingEngine@@UAGJPBGQBUColorF@API@@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetColorArray(unsigned short const
   *,struct API::ColorF const * const,unsigned int) */

long ImagingEngine::ShaderCom::SetColorArray
               (ShaderCom *this,ushort *param_2,ColorF *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4d6d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (ColorF *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetVectorArray(*(Shader **)&this->field_0x4,param_2,(D3DXVECTOR4 *)param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::ShaderCom::SetMatrixArray
// Address: 100f49a0   Size: 183 bytes
// Mangled: ?SetMatrixArray@ShaderCom@ImagingEngine@@UAGJPBGQBUMatrix@API@@I@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ShaderCom::SetMatrixArray(unsigned short const
   *,struct API::Matrix const * const,unsigned int) */

long ImagingEngine::ShaderCom::SetMatrixArray
               (ShaderCom *this,ushort *param_2,Matrix *param_3,uint param_4)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4d9d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 == (ushort *)0x0) || ((param_3 == (Matrix *)0x0 && (param_4 != 0)))) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  Shader::SetMatrixArray(*(Shader **)&this->field_0x4,param_2,(D3DXMATRIX *)param_3,param_4);
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

