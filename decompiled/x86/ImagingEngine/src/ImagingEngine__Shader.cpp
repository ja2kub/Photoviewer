// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Shader
#include "../types.h"

// ==========================================================================
// ImagingEngine::Shader::GetMatrix
// Address: 100f14a0   Size: 88 bytes
// Mangled: ?GetMatrix@Shader@ImagingEngine@@QBEXPBGPAUMatrix@API@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Shader::GetMatrix(unsigned short const *,struct
   API::Matrix *)const  */

void __thiscall ImagingEngine::Shader::GetMatrix(Shader *this,ushort *param_1,Matrix *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_54 [4];
  ushort local_50 [34];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_54;
  puVar4 = (undefined4 *)GetMatrix(this,local_50);
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  uVar1 = puVar4[5];
  uVar2 = puVar4[6];
  uVar3 = puVar4[7];
  *(undefined4 *)(param_2 + 0x10) = puVar4[4];
  *(undefined4 *)(param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  uVar1 = puVar4[9];
  uVar2 = puVar4[10];
  uVar3 = puVar4[0xb];
  *(undefined4 *)(param_2 + 0x20) = puVar4[8];
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 0x28) = uVar2;
  *(undefined4 *)(param_2 + 0x2c) = uVar3;
  uVar1 = puVar4[0xd];
  uVar2 = puVar4[0xe];
  uVar3 = puVar4[0xf];
  *(undefined4 *)(param_2 + 0x30) = puVar4[0xc];
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(undefined4 *)(param_2 + 0x3c) = uVar3;
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

// ==========================================================================
// ImagingEngine::Shader::`scalar_deleting_destructor'
// Address: 100f1500   Size: 114 bytes
// Mangled: ??_GShader@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::Shader::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall ImagingEngine::Shader::_scalar_deleting_destructor_(Shader *this,uint param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  this->vftable = (Shader_vtbl *)&_vftable_;
  local_8 = 0;
  piVar2 = *(int **)&this->field_0x8;
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x14);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::Shader::SetTexture
// Address: 100f15c0   Size: 294 bytes
// Mangled: ?SetTexture@Shader@ImagingEngine@@IAEXPBGPBVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* protected: void __thiscall ImagingEngine::Shader::SetTexture(unsigned short const *,class
   ImagingEngine::ImageBuffer const *) */

void __thiscall ImagingEngine::Shader::SetTexture(Shader *this,ushort *param_1,ImageBuffer *param_2)

{
  int iVar1;
  ushort uVar2;
  ImageCache *this_00;
  CNodeVariable *this_01;
  int iVar3;
  bool bVar4;
  uint uVar5;
  ushort *puVar6;
  int iVar7;
  undefined1 uStack00000000;
  UINT aUStackY_40 [2];
  DWORD aDStackY_38 [3];
  undefined1 auStack_e [10];
  
  uVar5 = ___security_cookie ^ (uint)(auStack_e + 10);
  if (param_2 == (ImageBuffer *)0x0) {
    iVar7 = 0;
  }
  else {
    this_00 = *(ImageCache **)&param_2->field_0x4;
    if (*(int *)((int)&this_00->field_0x18 + 4) == 0) {
      if (*(int *)&this_00->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eaffff);
      }
      ImageCache::AllocateVideoBuffer(this_00);
      PixelBuffer::CopyFrom
                (*(PixelBuffer **)(*(int *)((int)&this_00->field_0x18 + 4) + 8),
                 *(PixelBuffer **)(*(int *)&this_00->field_0x20 + 8),(tagRECT *)0x0,(tagPOINT *)0x0)
      ;
    }
    iVar7 = *(int *)(*(int *)(*(int *)((int)&this_00->field_0x18 + 4) + 8) + 0x10);
  }
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar2 != 0);
    iVar1 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar1 < 0x40000000) {
      iVar3 = iVar1 * -2;
      if (&uStack00000000 != &DAT_0000001c) {
        *(undefined4 *)((int)aDStackY_38 + iVar3 + 0x18) = 0;
        *(undefined4 *)((int)aDStackY_38 + iVar3 + 0x14) = 0;
        *(int *)((int)aDStackY_38 + iVar3 + 0x10) = iVar1 * 2;
        *(undefined1 **)((int)aDStackY_38 + iVar3 + 0xc) = auStack_e + -0xe;
        *(undefined4 *)((int)aDStackY_38 + iVar3 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_38 + iVar3 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_38 + iVar3) = 0;
        *(undefined4 *)((int)aUStackY_40 + iVar3 + 4) = 3;
        *(undefined4 *)((int)aUStackY_40 + iVar3) = 0x100f1676;
        WideCharToMultiByte(*(UINT *)((int)aUStackY_40 + iVar3 + 4),
                            *(DWORD *)((int)aDStackY_38 + iVar3),
                            *(LPCWSTR *)((int)aDStackY_38 + iVar3 + 4),
                            *(int *)((int)aDStackY_38 + iVar3 + 8),
                            *(LPSTR *)((int)aDStackY_38 + iVar3 + 0xc),
                            *(int *)((int)aDStackY_38 + iVar3 + 0x10),
                            *(LPCSTR *)((int)aDStackY_38 + iVar3 + 0x14),
                            *(LPBOOL *)((int)aDStackY_38 + iVar3 + 0x18));
      }
    }
  }
  if ((iVar7 != 0) &&
     (bVar4 = DXEffect::IsCompatible((DXEffect *)&this->field_0x8,*(Device **)(iVar7 + 8)), !bVar4))
  {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
  this_01 = *(CNodeVariable **)(**(int **)&this->field_0x8 + 0xd0);
  D3DXShader::CNodeVariable::Print(this_01);
  iVar7 = (*(code *)this_01)();
  if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_38[2] = 0x100f16d0;
    Base::Throw(iVar7);
  }
  __security_check_cookie(uVar5 ^ (uint)(auStack_e + 10));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::Render
// Address: 100f17a0   Size: 1049 bytes
// Mangled: ?Render@Shader@ImagingEngine@@QAEXPAVImageBuffer@2@PBVVertexBuffer@2@PBURenderInputInternal@2@I@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Shader::Render(class ImagingEngine::ImageBuffer *,class
   ImagingEngine::VertexBuffer const *,struct ImagingEngine::RenderInputInternal const *,unsigned
   int) */

void __thiscall
ImagingEngine::Shader::Render
          (Shader *this,ImageBuffer *param_1,VertexBuffer *param_2,RenderInputInternal *param_3,
          uint param_4)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ImageBuffer *pIVar6;
  ImageCache *pIVar7;
  bool bVar8;
  uint uVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  DXVertexBuffer *pDVar11;
  void *pvVar12;
  undefined4 *puVar13;
  VideoTextureLock *this_00;
  RenderInputInternal *pRVar14;
  ImageAccessor *this_01;
  RectT<struct_ImagingEngine::IntegerTypes> *unaff_EDI;
  undefined4 uVar15;
  Shader *local_60;
  RenderInputInternal *local_5c;
  RectT<ImagingEngine::IntegerTypes> *local_58;
  DXEffect *local_54;
  LPCRITICAL_SECTION local_50;
  char local_4c;
  RenderInputInternal *local_48;
  LPCRITICAL_SECTION local_44;
  RectT<ImagingEngine::IntegerTypes> *local_40;
  Shader *local_3c;
  ImageBuffer *local_38;
  undefined4 *local_34;
  DXVertexBuffer *local_30;
  RectT<ImagingEngine::IntegerTypes> *local_2c;
  ImageCache *local_28;
  undefined4 local_24;
  VideoTextureLock VStack_20;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c484e;
  local_10 = ExceptionList;
  uVar9 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_38 = param_1;
  local_50 = (LPCRITICAL_SECTION)(**(int **)&this->field_0x4 + 0x28);
  local_48 = param_3;
  local_28 = (ImageCache *)param_2;
  local_2c = (RectT<ImagingEngine::IntegerTypes> *)param_4;
  local_4c = '\0';
  local_3c = this;
  VStack_20.field_0x8._4_4_ = uVar9;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_50);
  local_54 = (DXEffect *)&local_3c->field_0x8;
  local_8 = 0;
  bVar8 = DXEffect::IsCompatible(local_54,*(Device **)((int)&local_3c->field_0x8 + 4));
  if (!bVar8) {
LAB_100f181f:
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
  if ((param_2 == (VertexBuffer *)0x0) || (*(int *)&param_2->field_0x8 == 0)) {
    local_40 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    local_8._0_1_ = 1;
    if (param_4 != 0) {
      local_34 = (undefined4 *)param_4;
      pRVar10 = BasePrivate::New(-(uint)((int)((ulonglong)param_4 * 0x10 >> 0x20) != 0) |
                                 (uint)((ulonglong)param_4 * 0x10),true);
      local_8._0_1_ = 2;
      if (pRVar10 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        local_28 = (ImageCache *)0x0;
      }
      else {
        local_28 = (ImageCache *)pRVar10;
        do {
          RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar10);
          pRVar10 = pRVar10 + 1;
          param_4 = param_4 - 1;
        } while (param_4 != 0);
        param_4 = (uint)local_2c;
      }
      local_40 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
      if (local_28 != (ImageCache *)0x0) {
        local_40 = (RectT<ImagingEngine::IntegerTypes> *)local_28;
      }
      pRVar14 = local_48 + 8;
      puVar13 = (undefined4 *)&local_40->field_0x8;
      do {
        if ((*(int *)(pRVar14 + -4) == 0) || (((byte)*pRVar14 & 1) != 0)) {
          puVar13[1] = 0;
          *puVar13 = 0;
          puVar13[-1] = 0;
          puVar13[-2] = 0;
        }
        else {
          iVar2 = *(int *)(*(int *)(pRVar14 + -4) + 4);
          uVar15 = *(undefined4 *)(iVar2 + 0xc);
          uVar4 = *(undefined4 *)(iVar2 + 0x10);
          uVar5 = *(undefined4 *)(iVar2 + 0x14);
          puVar13[-2] = *(undefined4 *)(iVar2 + 8);
          puVar13[-1] = uVar15;
          *puVar13 = uVar4;
          puVar13[1] = uVar5;
        }
        pRVar14 = pRVar14 + 0xc;
        puVar13 = puVar13 + 4;
        param_4 = (int)&((RectT<ImagingEngine::IntegerTypes> *)(param_4 + -0x10))->field_0x8 + 7;
      } while ((RectT<ImagingEngine::IntegerTypes> *)param_4 !=
               (RectT<ImagingEngine::IntegerTypes> *)0x0);
      param_4 = (uint)local_2c;
    }
    pRVar10 = local_40;
    local_8._0_1_ = 1;
    local_34 = *(undefined4 **)&local_3c->field_0x4;
    iVar2 = *(int *)&local_38->field_0x4;
    local_24 = *(undefined4 *)(iVar2 + 8);
    VStack_20.pad_0x0._0_4_ = *(undefined4 *)(iVar2 + 0xc);
    VStack_20.pad_0x0._4_4_ = *(undefined4 *)(iVar2 + 0x10);
    VStack_20.field_0x8._0_4_ = *(undefined4 *)(iVar2 + 0x14);
    local_30 = (DXVertexBuffer *)local_34[2];
    if (local_30 != (DXVertexBuffer *)0x0) {
      local_28 = (ImageCache *)&local_30->field_0x8;
      if (*(int *)local_28 == 0) {
        pDVar11 = BasePrivate::New(0x14,true);
        if (pDVar11 == (DXVertexBuffer *)0x0) {
          pDVar11 = (DXVertexBuffer *)0x0;
        }
        else {
          *(undefined4 *)pDVar11->pad_0x0 = **(undefined4 **)((int)local_30->pad_0x0 + 4);
          *(undefined4 *)((int)pDVar11->pad_0x0 + 4) = 0;
          *(undefined4 *)&pDVar11->field_0x8 = 0;
          *(undefined4 *)((int)&pDVar11->field_0x8 + 4) = 0;
          *(undefined4 *)&pDVar11->field_0x10 = 0;
        }
        Base::Ptr<ImagingEngine::DXVertexBuffer>::operator=
                  ((Ptr<ImagingEngine::DXVertexBuffer> *)local_28,pDVar11);
      }
      pvVar12 = BasePrivate::New(param_4 * 0x30 + 0x48,true);
      local_8._0_1_ = 3;
      local_28 = pvVar12;
      DXVertexBuffer::GenerateDefaultVertexBuffer
                (&local_24,(uint)pRVar10,local_2c,(RectT<struct_ImagingEngine::IntegerTypes> *)0x0,
                 uVar9,unaff_EDI);
      VertexBuffer::SetVertexData((VertexBuffer *)local_30,(uint)local_2c,pvVar12,6);
      if (pvVar12 != (void *)0x0) {
        BasePrivate::Delete(pvVar12);
      }
      param_4 = (uint)local_2c;
    }
    local_28 = (ImageCache *)local_34[2];
    local_8 = (uint)local_8._1_3_ << 8;
    if (pRVar10 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      BasePrivate::Delete(pRVar10);
    }
  }
  local_60 = local_3c;
  local_5c = local_48;
  local_58 = (RectT<ImagingEngine::IntegerTypes> *)param_4;
  if ((RectT<ImagingEngine::IntegerTypes> *)param_4 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    pRVar14 = local_48;
    pRVar10 = local_2c;
    do {
      SetTexture(local_3c,*(ushort **)pRVar14,*(ImageBuffer **)(pRVar14 + 4));
      pRVar14 = pRVar14 + 0xc;
      pRVar10 = (RectT<ImagingEngine::IntegerTypes> *)((int)&pRVar10[-1].field_0x8 + 7);
    } while (pRVar10 != (RectT<ImagingEngine::IntegerTypes> *)0x0);
  }
  pIVar6 = local_38;
  local_34 = (undefined4 *)0x0;
  local_8._0_1_ = 5;
  local_40 = (RectT<ImagingEngine::IntegerTypes> *)((uint)local_40 & 0xffffff00);
  local_44 = (LPCRITICAL_SECTION)&local_38->field_0x10;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_44);
  local_8 = CONCAT31(local_8._1_3_,6);
  if (*(int *)&pIVar6->field_0x8 != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffb);
  }
  puVar13 = BasePrivate::New(0xc,true);
  if (puVar13 == (undefined4 *)0x0) {
    puVar13 = (undefined4 *)0x0;
    local_30 = (DXVertexBuffer *)0x0;
    this_01 = (ImageAccessor *)0x8;
    ImageAccessor::Initialize((ImageAccessor *)0x8,local_38);
  }
  else {
    puVar13[2] = 0;
    this_01 = (ImageAccessor *)(puVar13 + 2);
    puVar13[1] = 0;
    *puVar13 = &VideoImageReader::_vftable_;
    puVar13[1] = puVar13[1] + 1;
    local_30 = (DXVertexBuffer *)puVar13;
    ImageAccessor::Initialize(this_01,local_38);
    puVar13[1] = puVar13[1] + 1;
  }
  local_34 = puVar13;
  Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
            ((PtrRef<ImagingEngine::SystemTexture> *)&local_30);
  local_8 = CONCAT31(local_8._1_3_,5);
  *(undefined4 *)&local_38->field_0x8 = 2;
  if ((char)local_40 != '\0') {
    LeaveCriticalSection(local_44);
  }
  local_30 = *(DXVertexBuffer **)&local_28->field_0x8;
  local_28 = *(ImageCache **)(*(int *)this_01 + 4);
  local_40 = *(RectT<ImagingEngine::IntegerTypes> **)&local_28->field_0x20;
  if (local_40 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    piVar1 = (int *)(local_40->pad_0x0 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar15 = 1;
      pCVar3 = (CNodeVariable *)**(undefined4 **)local_40->pad_0x0;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(uVar15);
    }
    *(undefined4 *)&local_28->field_0x20 = 0;
  }
  pIVar7 = local_28;
  ImageCache::AllocateVideoBuffer(local_28);
  this_00 = (VideoTextureLock *)
            VideoTextureLock::VideoTextureLock
                      (&VStack_20,
                       *(VideoTexture **)
                        (*(int *)(*(int *)((int)&pIVar7->field_0x18 + 4) + 8) + 0x10),local_30);
  local_8._0_1_ = 7;
  VideoTextureLock::RenderEffect(this_00,local_54);
  local_8 = CONCAT31(local_8._1_3_,5);
  VideoTextureLock::~VideoTextureLock(&VStack_20);
  local_28 = (ImageCache *)0x0;
  if (local_2c != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    pRVar14 = local_48 + 4;
    pRVar10 = local_2c;
    do {
      if ((*(int *)pRVar14 != 0) &&
         (iVar2 = *(int *)(*(int *)(*(int *)pRVar14 + 4) + 0x1c), iVar2 != 0)) {
        bVar8 = Texture::IsLost(*(Texture **)(*(int *)(iVar2 + 8) + 0x10));
        if (bVar8) goto LAB_100f181f;
        pRVar10 = local_2c;
      }
      local_28 = (ImageCache *)((int)((RectT<ImagingEngine::IntegerTypes> *)local_28)->pad_0x0 + 1);
      pRVar14 = pRVar14 + 0xc;
    } while (local_28 < pRVar10);
  }
  piVar1 = puVar13 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    uVar15 = 1;
    pCVar3 = *(CNodeVariable **)*puVar13;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(uVar15);
  }
  TextureSetter::~TextureSetter((TextureSetter *)&local_60);
  if (local_4c != '\0') {
    LeaveCriticalSection(local_50);
  }
  ExceptionList = local_10;
  __security_check_cookie(VStack_20.field_0x8._4_4_ ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetTechnique
// Address: 100f1bc0   Size: 173 bytes
// Mangled: ?SetTechnique@Shader@ImagingEngine@@QAEXPBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetTechnique(unsigned short const *) */

void __thiscall ImagingEngine::Shader::SetTechnique(Shader *this,ushort *param_1)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int iStackY_28;
  int *piStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f1c09;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&piStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1c25;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&piStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        DStack_1c = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1c35;
      }
    }
  }
  DStack_1c = 0;
LAB_100f1c35:
  piStack_20 = *(int **)&this->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_20 + 0xe8);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    iStackY_28 = 0x100f1c57;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetValue
// Address: 100f1c80   Size: 176 bytes
// Mangled: ?SetValue@Shader@ImagingEngine@@QAEXPBGPBXI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetValue(unsigned short const *,void const
   *,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetValue(Shader *this,ushort *param_1,void *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  void *pvStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f1cc9;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&pvStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1ce5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&pvStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1cf5;
      }
    }
  }
  uStack_24 = 0;
LAB_100f1cf5:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  pvStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x50);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f1d1a;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetValue
// Address: 100f1d40   Size: 176 bytes
// Mangled: ?GetValue@Shader@ImagingEngine@@QBEXPBGPAXI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetValue(unsigned short const *,void *,unsigned
   int)const  */

void __thiscall
ImagingEngine::Shader::GetValue(Shader *this,ushort *param_1,void *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  void *pvStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f1d89;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&pvStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1da5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&pvStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1db5;
      }
    }
  }
  uStack_24 = 0;
LAB_100f1db5:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  pvStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x54);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f1dda;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetInt
// Address: 100f1e00   Size: 177 bytes
// Mangled: ?GetInt@Shader@ImagingEngine@@QBEHPBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: int __thiscall ImagingEngine::Shader::GetInt(unsigned short const *)const  */

int __thiscall ImagingEngine::Shader::GetInt(Shader *this,ushort *param_1)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  Shader **ppSStack_1c;
  Shader *local_c;
  DWORD local_8;
  
  local_8 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  local_c = this;
  if (param_1 != (ushort *)0x0) {
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
    iVar3 = ((int)puVar4 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar3 < 0x40000000) {
      ppSStack_1c = (Shader **)0x100f1e49;
      iVar2 = iVar3 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&ppSStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar3 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1e65;
        iVar3 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&ppSStack_1c + iVar2));
        uStack_20 = -(uint)(iVar3 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1e75;
      }
    }
  }
  uStack_20 = 0;
LAB_100f1e75:
  piStack_24 = *(int **)&local_c->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x6c);
  ppSStack_1c = &local_c;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f1e98;
    Base::Throw(iVar3);
  }
  iVar3 = __security_check_cookie(local_8 ^ (uint)(aDStackY_34 + 0xc));
  return iVar3;
}

// ==========================================================================
// ImagingEngine::Shader::GetBool
// Address: 100f1ec0   Size: 177 bytes
// Mangled: ?GetBool@Shader@ImagingEngine@@QBEHPBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: int __thiscall ImagingEngine::Shader::GetBool(unsigned short const *)const  */

int __thiscall ImagingEngine::Shader::GetBool(Shader *this,ushort *param_1)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  Shader **ppSStack_1c;
  Shader *local_c;
  DWORD local_8;
  
  local_8 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  local_c = this;
  if (param_1 != (ushort *)0x0) {
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
    iVar3 = ((int)puVar4 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar3 < 0x40000000) {
      ppSStack_1c = (Shader **)0x100f1f09;
      iVar2 = iVar3 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&ppSStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar3 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1f25;
        iVar3 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&ppSStack_1c + iVar2));
        uStack_20 = -(uint)(iVar3 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1f35;
      }
    }
  }
  uStack_20 = 0;
LAB_100f1f35:
  piStack_24 = *(int **)&local_c->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x5c);
  ppSStack_1c = &local_c;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f1f58;
    Base::Throw(iVar3);
  }
  iVar3 = __security_check_cookie(local_8 ^ (uint)(aDStackY_34 + 0xc));
  return iVar3;
}

// ==========================================================================
// ImagingEngine::Shader::GetFloat
// Address: 100f1f80   Size: 179 bytes
// Mangled: ?GetFloat@Shader@ImagingEngine@@QBEMPBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: float __thiscall ImagingEngine::Shader::GetFloat(unsigned short const *)const  */

float __thiscall ImagingEngine::Shader::GetFloat(Shader *this,ushort *param_1)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  float10 fVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  Shader **ppSStack_1c;
  Shader *local_c;
  DWORD local_8;
  
  local_8 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  local_c = this;
  if (param_1 != (ushort *)0x0) {
    puVar4 = param_1;
    do {
      uVar1 = *puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
    iVar3 = ((int)puVar4 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar3 < 0x40000000) {
      ppSStack_1c = (Shader **)0x100f1fc9;
      iVar2 = iVar3 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&ppSStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar3 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f1fe5;
        iVar3 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&ppSStack_1c + iVar2));
        uStack_20 = -(uint)(iVar3 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f1ff5;
      }
    }
  }
  uStack_20 = 0;
LAB_100f1ff5:
  piStack_24 = *(int **)&local_c->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x7c);
  ppSStack_1c = &local_c;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f2018;
    Base::Throw(iVar3);
  }
  fVar5 = (float10)__security_check_cookie(local_8 ^ (uint)(aDStackY_34 + 0xc));
  return (float)fVar5;
}

// ==========================================================================
// ImagingEngine::Shader::GetVector
// Address: 100f2040   Size: 179 bytes
// Mangled: ?GetVector@Shader@ImagingEngine@@QBE?AUD3DXVECTOR4@@PBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: struct D3DXVECTOR4 __thiscall ImagingEngine::Shader::GetVector(unsigned short const
   *)const  */

void __thiscall ImagingEngine::Shader::GetVector(Shader *this,ushort *param_1)

{
  short sVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  undefined1 uStack00000000;
  short *in_stack_00000008;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  ushort *puStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (in_stack_00000008 != (short *)0x0) {
    psVar5 = in_stack_00000008;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    iVar4 = ((int)psVar5 - (int)(in_stack_00000008 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      puStack_1c = (ushort *)0x100f2089;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&puStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(short **)((int)aDStackY_34 + iVar2 + 4) = in_stack_00000008;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f20a5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&puStack_1c + iVar2));
        uStack_20 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f20b5;
      }
    }
  }
  uStack_20 = 0;
LAB_100f20b5:
  piStack_24 = *(int **)&this->field_0x8;
  puStack_1c = param_1;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x8c);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f20db;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetMatrix
// Address: 100f2100   Size: 189 bytes
// Mangled: ?GetMatrix@Shader@ImagingEngine@@QBE?AUD3DXMATRIX@@PBG@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: struct D3DXMATRIX __thiscall ImagingEngine::Shader::GetMatrix(unsigned short const
   *)const  */

void __thiscall ImagingEngine::Shader::GetMatrix(Shader *this,ushort *param_1)

{
  short sVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  undefined1 uStack00000000;
  short *in_stack_00000008;
  UINT aUStackY_40 [2];
  DWORD aDStackY_38 [3];
  int *piStack_28;
  uint uStack_24;
  ushort *puStack_20;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_38 + 0xd);
  if (in_stack_00000008 == (short *)0x0) {
    uStack_24 = 0;
  }
  else {
    psVar5 = in_stack_00000008;
    do {
      sVar1 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    iVar4 = ((int)psVar5 - (int)(in_stack_00000008 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      puStack_20 = (ushort *)0x100f2153;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_0000001c) {
        *(undefined4 *)((int)&puStack_20 + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_38 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_38 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_38 + iVar2 + 0xc) = aDStackY_38 + 7;
        *(undefined4 *)((int)aDStackY_38 + iVar2 + 8) = 0xffffffff;
        *(short **)((int)aDStackY_38 + iVar2 + 4) = in_stack_00000008;
        *(undefined4 *)((int)aDStackY_38 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_40 + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_40 + iVar2) = 0x100f216f;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_40 + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_38 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_38 + iVar2 + 4),
                                    *(int *)((int)aDStackY_38 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_38 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_38 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_38 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&puStack_20 + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_38 + 7);
        goto LAB_100f2182;
      }
    }
    uStack_24 = 0;
  }
LAB_100f2182:
  piStack_28 = *(int **)&this->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x9c);
  puStack_20 = param_1;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_38[2] = 0x100f21a5;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_38 + 0xd));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetInt
// Address: 100f21d0   Size: 173 bytes
// Mangled: ?SetInt@Shader@ImagingEngine@@QAEXPBGH@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetInt(unsigned short const *,int) */

void __thiscall ImagingEngine::Shader::SetInt(Shader *this,ushort *param_1,int param_2)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint auStack_20 [2];
  
  uVar3 = ___security_cookie ^ (uint)(auStack_20 + 7);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      auStack_20[1] = 0x100f2219;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)auStack_20 + iVar2 + 4) = 0;
        *(undefined4 *)((int)auStack_20 + iVar2) = 0;
        *(int *)((int)auStack_20 + iVar2 + -4) = iVar4 * 2;
        *(uint **)((int)aDStackY_34 + iVar2 + 0xc) = auStack_20 + 2;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2235;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)auStack_20 + iVar2 + -4),
                                    *(LPCSTR *)((int)auStack_20 + iVar2),
                                    *(LPBOOL *)((int)auStack_20 + iVar2 + 4));
        auStack_20[0] = -(uint)(iVar4 != 0) & (uint)(auStack_20 + 2);
        goto LAB_100f2245;
      }
    }
  }
  auStack_20[0] = 0;
LAB_100f2245:
  piStack_24 = *(int **)&this->field_0x8;
  auStack_20[1] = param_2;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x68);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f2267;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(auStack_20 + 7));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetBool
// Address: 100f2290   Size: 173 bytes
// Mangled: ?SetBool@Shader@ImagingEngine@@QAEXPBGH@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetBool(unsigned short const *,int) */

void __thiscall ImagingEngine::Shader::SetBool(Shader *this,ushort *param_1,int param_2)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint auStack_20 [2];
  
  uVar3 = ___security_cookie ^ (uint)(auStack_20 + 7);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      auStack_20[1] = 0x100f22d9;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)auStack_20 + iVar2 + 4) = 0;
        *(undefined4 *)((int)auStack_20 + iVar2) = 0;
        *(int *)((int)auStack_20 + iVar2 + -4) = iVar4 * 2;
        *(uint **)((int)aDStackY_34 + iVar2 + 0xc) = auStack_20 + 2;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f22f5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)auStack_20 + iVar2 + -4),
                                    *(LPCSTR *)((int)auStack_20 + iVar2),
                                    *(LPBOOL *)((int)auStack_20 + iVar2 + 4));
        auStack_20[0] = -(uint)(iVar4 != 0) & (uint)(auStack_20 + 2);
        goto LAB_100f2305;
      }
    }
  }
  auStack_20[0] = 0;
LAB_100f2305:
  piStack_24 = *(int **)&this->field_0x8;
  auStack_20[1] = param_2;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x58);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f2327;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(auStack_20 + 7));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetFloat
// Address: 100f2350   Size: 196 bytes
// Mangled: ?SetFloat@Shader@ImagingEngine@@QAEXPBGM@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetFloat(unsigned short const *,float) */

void __thiscall ImagingEngine::Shader::SetFloat(Shader *this,ushort *param_1,float param_2)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_40 [2];
  DWORD aDStackY_38 [3];
  int *piStack_28;
  uint auStack_24 [2];
  
  uVar3 = ___security_cookie ^ (uint)(auStack_24 + 8);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      auStack_24[1] = 0x100f23a3;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_0000001c) {
        *(undefined4 *)((int)auStack_24 + iVar2 + 4) = 0;
        *(undefined4 *)((int)auStack_24 + iVar2) = 0;
        *(int *)((int)auStack_24 + iVar2 + -4) = iVar4 * 2;
        *(uint **)((int)aDStackY_38 + iVar2 + 0xc) = auStack_24 + 2;
        *(undefined4 *)((int)aDStackY_38 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_38 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_38 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_40 + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_40 + iVar2) = 0x100f23bf;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_40 + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_38 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_38 + iVar2 + 4),
                                    *(int *)((int)aDStackY_38 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_38 + iVar2 + 0xc),
                                    *(int *)((int)auStack_24 + iVar2 + -4),
                                    *(LPCSTR *)((int)auStack_24 + iVar2),
                                    *(LPBOOL *)((int)auStack_24 + iVar2 + 4));
        auStack_24[0] = -(uint)(iVar4 != 0) & (uint)(auStack_24 + 2);
        goto LAB_100f23d9;
      }
    }
  }
  auStack_24[0] = 0;
LAB_100f23d9:
  piStack_28 = *(int **)&this->field_0x8;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x78);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_38[2] = 0x100f23fe;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(auStack_24 + 8));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetVector
// Address: 100f2420   Size: 176 bytes
// Mangled: ?SetVector@Shader@ImagingEngine@@QAEXPBGABUD3DXVECTOR4@@@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetVector(unsigned short const *,struct
   D3DXVECTOR4 const &) */

void __thiscall ImagingEngine::Shader::SetVector(Shader *this,ushort *param_1,D3DXVECTOR4 *param_2)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  D3DXVECTOR4 *pDStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      pDStack_1c = (D3DXVECTOR4 *)0x100f2469;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&pDStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2485;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&pDStack_1c + iVar2));
        uStack_20 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2495;
      }
    }
  }
  uStack_20 = 0;
LAB_100f2495:
  piStack_24 = *(int **)&this->field_0x8;
  pDStack_1c = param_2;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x88);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f24ba;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetMatrix
// Address: 100f24e0   Size: 176 bytes
// Mangled: ?SetMatrix@Shader@ImagingEngine@@QAEXPBGABUD3DXMATRIX@@@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetMatrix(unsigned short const *,struct D3DXMATRIX
   const &) */

void __thiscall ImagingEngine::Shader::SetMatrix(Shader *this,ushort *param_1,D3DXMATRIX *param_2)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [3];
  int *piStack_24;
  uint uStack_20;
  D3DXMATRIX *pDStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      pDStack_1c = (D3DXMATRIX *)0x100f2529;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&pDStack_1c + iVar2) = 0;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 0x14) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2545;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)aDStackY_34 + iVar2 + 0x14),
                                    *(LPBOOL *)((int)&pDStack_1c + iVar2));
        uStack_20 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2555;
      }
    }
  }
  uStack_20 = 0;
LAB_100f2555:
  piStack_24 = *(int **)&this->field_0x8;
  pDStack_1c = param_2;
  this_00 = *(CNodeVariable **)(*piStack_24 + 0x98);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[2] = 0x100f257a;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetIntArray
// Address: 100f25a0   Size: 225 bytes
// Mangled: ?GetIntArray@Shader@ImagingEngine@@QBEXPBGQAHI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetIntArray(unsigned short const *,int *
   const,unsigned int)const  */

void __thiscall
ImagingEngine::Shader::GetIntArray(Shader *this,ushort *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  Shader *pSVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uStack00000000;
  UINT UStackY_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 local_38 [24];
  uint local_20;
  Shader *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_c = this;
  uStack_5c = 0;
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    iVar5 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar5 < 0x40000000) {
      uStack_48 = (undefined1 *)0x100f25e9;
      iVar3 = iVar5 * -2;
      if (&uStack00000000 != (undefined1 *)0x44) {
        *(undefined4 *)(local_38 + iVar3 + -0x10) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x14) = 0;
        *(int *)(local_38 + iVar3 + -0x18) = iVar5 * 2;
        *(undefined1 **)(local_38 + iVar3 + -0x1c) = local_38 + -0xc;
        *(undefined4 *)(local_38 + iVar3 + -0x20) = 0xffffffff;
        *(ushort **)(local_38 + iVar3 + -0x24) = param_1;
        *(undefined4 *)(local_38 + iVar3 + -0x28) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x2c) = 3;
        *(undefined4 *)(local_38 + iVar3 + -0x30) = 0x100f2605;
        iVar5 = WideCharToMultiByte(*(UINT *)(local_38 + iVar3 + -0x2c),
                                    *(DWORD *)(local_38 + iVar3 + -0x28),
                                    *(LPCWSTR *)(local_38 + iVar3 + -0x24),
                                    *(int *)(local_38 + iVar3 + -0x20),
                                    *(LPSTR *)(local_38 + iVar3 + -0x1c),
                                    *(int *)(local_38 + iVar3 + -0x18),
                                    *(LPCSTR *)(local_38 + iVar3 + -0x14),
                                    *(LPBOOL *)(local_38 + iVar3 + -0x10));
        uStack_5c = -(uint)(iVar5 != 0) & (uint)(local_38 + -0xc);
        goto LAB_100f2612;
      }
    }
    uStack_5c = 0;
  }
LAB_100f2612:
  pSVar4 = local_c;
  piStack_50 = *(int **)&local_c->field_0x8;
  pCVar2 = *(CNodeVariable **)(*piStack_50 + 0x10);
  uStack_48 = local_38;
  uStack_4c = uStack_5c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (int *)0x100f2635;
    Base::Throw(iVar5);
  }
  if (local_20 != param_3) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (int *)0x100f2648;
    Base::Throw(-0x79eafcf4);
  }
  piStack_60 = *(int **)&pSVar4->field_0x8;
  uStack_58 = param_2;
  pCVar2 = *(CNodeVariable **)(*piStack_60 + 0x74);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    UStackY_68 = 0x100f266b;
    Base::Throw(iVar5);
  }
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0x34));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetBoolArray
// Address: 100f2690   Size: 225 bytes
// Mangled: ?GetBoolArray@Shader@ImagingEngine@@QBEXPBGQAHI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetBoolArray(unsigned short const *,int *
   const,unsigned int)const  */

void __thiscall
ImagingEngine::Shader::GetBoolArray(Shader *this,ushort *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  Shader *pSVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uStack00000000;
  UINT UStackY_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 local_38 [24];
  uint local_20;
  Shader *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_c = this;
  uStack_5c = 0;
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    iVar5 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar5 < 0x40000000) {
      uStack_48 = (undefined1 *)0x100f26d9;
      iVar3 = iVar5 * -2;
      if (&uStack00000000 != (undefined1 *)0x44) {
        *(undefined4 *)(local_38 + iVar3 + -0x10) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x14) = 0;
        *(int *)(local_38 + iVar3 + -0x18) = iVar5 * 2;
        *(undefined1 **)(local_38 + iVar3 + -0x1c) = local_38 + -0xc;
        *(undefined4 *)(local_38 + iVar3 + -0x20) = 0xffffffff;
        *(ushort **)(local_38 + iVar3 + -0x24) = param_1;
        *(undefined4 *)(local_38 + iVar3 + -0x28) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x2c) = 3;
        *(undefined4 *)(local_38 + iVar3 + -0x30) = 0x100f26f5;
        iVar5 = WideCharToMultiByte(*(UINT *)(local_38 + iVar3 + -0x2c),
                                    *(DWORD *)(local_38 + iVar3 + -0x28),
                                    *(LPCWSTR *)(local_38 + iVar3 + -0x24),
                                    *(int *)(local_38 + iVar3 + -0x20),
                                    *(LPSTR *)(local_38 + iVar3 + -0x1c),
                                    *(int *)(local_38 + iVar3 + -0x18),
                                    *(LPCSTR *)(local_38 + iVar3 + -0x14),
                                    *(LPBOOL *)(local_38 + iVar3 + -0x10));
        uStack_5c = -(uint)(iVar5 != 0) & (uint)(local_38 + -0xc);
        goto LAB_100f2702;
      }
    }
    uStack_5c = 0;
  }
LAB_100f2702:
  pSVar4 = local_c;
  piStack_50 = *(int **)&local_c->field_0x8;
  pCVar2 = *(CNodeVariable **)(*piStack_50 + 0x10);
  uStack_48 = local_38;
  uStack_4c = uStack_5c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (int *)0x100f2725;
    Base::Throw(iVar5);
  }
  if (local_20 != param_3) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (int *)0x100f2738;
    Base::Throw(-0x79eafcf4);
  }
  piStack_60 = *(int **)&pSVar4->field_0x8;
  uStack_58 = param_2;
  pCVar2 = *(CNodeVariable **)(*piStack_60 + 100);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    UStackY_68 = 0x100f275b;
    Base::Throw(iVar5);
  }
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0x34));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetFloatArray
// Address: 100f2780   Size: 228 bytes
// Mangled: ?GetFloatArray@Shader@ImagingEngine@@QBEXPBGQAMI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetFloatArray(unsigned short const *,float *
   const,unsigned int)const  */

void __thiscall
ImagingEngine::Shader::GetFloatArray(Shader *this,ushort *param_1,float *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  Shader *pSVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uStack00000000;
  UINT UStackY_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 local_38 [24];
  uint local_20;
  Shader *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_c = this;
  uStack_5c = 0;
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    iVar5 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar5 < 0x40000000) {
      uStack_48 = (undefined1 *)0x100f27c9;
      iVar3 = iVar5 * -2;
      if (&uStack00000000 != (undefined1 *)0x44) {
        *(undefined4 *)(local_38 + iVar3 + -0x10) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x14) = 0;
        *(int *)(local_38 + iVar3 + -0x18) = iVar5 * 2;
        *(undefined1 **)(local_38 + iVar3 + -0x1c) = local_38 + -0xc;
        *(undefined4 *)(local_38 + iVar3 + -0x20) = 0xffffffff;
        *(ushort **)(local_38 + iVar3 + -0x24) = param_1;
        *(undefined4 *)(local_38 + iVar3 + -0x28) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x2c) = 3;
        *(undefined4 *)(local_38 + iVar3 + -0x30) = 0x100f27e5;
        iVar5 = WideCharToMultiByte(*(UINT *)(local_38 + iVar3 + -0x2c),
                                    *(DWORD *)(local_38 + iVar3 + -0x28),
                                    *(LPCWSTR *)(local_38 + iVar3 + -0x24),
                                    *(int *)(local_38 + iVar3 + -0x20),
                                    *(LPSTR *)(local_38 + iVar3 + -0x1c),
                                    *(int *)(local_38 + iVar3 + -0x18),
                                    *(LPCSTR *)(local_38 + iVar3 + -0x14),
                                    *(LPBOOL *)(local_38 + iVar3 + -0x10));
        uStack_5c = -(uint)(iVar5 != 0) & (uint)(local_38 + -0xc);
        goto LAB_100f27f2;
      }
    }
    uStack_5c = 0;
  }
LAB_100f27f2:
  pSVar4 = local_c;
  piStack_50 = *(int **)&local_c->field_0x8;
  pCVar2 = *(CNodeVariable **)(*piStack_50 + 0x10);
  uStack_48 = local_38;
  uStack_4c = uStack_5c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (float *)0x100f2815;
    Base::Throw(iVar5);
  }
  if (local_20 != param_3) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (float *)0x100f2828;
    Base::Throw(-0x79eafcf4);
  }
  piStack_60 = *(int **)&pSVar4->field_0x8;
  uStack_58 = param_2;
  pCVar2 = *(CNodeVariable **)(*piStack_60 + 0x84);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    UStackY_68 = 0x100f284e;
    Base::Throw(iVar5);
  }
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0x34));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetVectorArray
// Address: 100f2870   Size: 228 bytes
// Mangled: ?GetVectorArray@Shader@ImagingEngine@@QBEXPBGQAUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetVectorArray(unsigned short const *,struct
   D3DXVECTOR4 * const,unsigned int)const  */

void __thiscall
ImagingEngine::Shader::GetVectorArray
          (Shader *this,ushort *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  Shader *pSVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uStack00000000;
  UINT UStackY_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 local_38 [24];
  uint local_20;
  Shader *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_c = this;
  uStack_5c = 0;
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    iVar5 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar5 < 0x40000000) {
      uStack_48 = (undefined1 *)0x100f28b9;
      iVar3 = iVar5 * -2;
      if (&uStack00000000 != (undefined1 *)0x44) {
        *(undefined4 *)(local_38 + iVar3 + -0x10) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x14) = 0;
        *(int *)(local_38 + iVar3 + -0x18) = iVar5 * 2;
        *(undefined1 **)(local_38 + iVar3 + -0x1c) = local_38 + -0xc;
        *(undefined4 *)(local_38 + iVar3 + -0x20) = 0xffffffff;
        *(ushort **)(local_38 + iVar3 + -0x24) = param_1;
        *(undefined4 *)(local_38 + iVar3 + -0x28) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x2c) = 3;
        *(undefined4 *)(local_38 + iVar3 + -0x30) = 0x100f28d5;
        iVar5 = WideCharToMultiByte(*(UINT *)(local_38 + iVar3 + -0x2c),
                                    *(DWORD *)(local_38 + iVar3 + -0x28),
                                    *(LPCWSTR *)(local_38 + iVar3 + -0x24),
                                    *(int *)(local_38 + iVar3 + -0x20),
                                    *(LPSTR *)(local_38 + iVar3 + -0x1c),
                                    *(int *)(local_38 + iVar3 + -0x18),
                                    *(LPCSTR *)(local_38 + iVar3 + -0x14),
                                    *(LPBOOL *)(local_38 + iVar3 + -0x10));
        uStack_5c = -(uint)(iVar5 != 0) & (uint)(local_38 + -0xc);
        goto LAB_100f28e2;
      }
    }
    uStack_5c = 0;
  }
LAB_100f28e2:
  pSVar4 = local_c;
  piStack_50 = *(int **)&local_c->field_0x8;
  pCVar2 = *(CNodeVariable **)(*piStack_50 + 0x10);
  uStack_48 = local_38;
  uStack_4c = uStack_5c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (D3DXVECTOR4 *)0x100f2905;
    Base::Throw(iVar5);
  }
  if (local_20 != param_3) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (D3DXVECTOR4 *)0x100f2918;
    Base::Throw(-0x79eafcf4);
  }
  piStack_60 = *(int **)&pSVar4->field_0x8;
  uStack_58 = param_2;
  pCVar2 = *(CNodeVariable **)(*piStack_60 + 0x94);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    UStackY_68 = 0x100f293e;
    Base::Throw(iVar5);
  }
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0x34));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::GetMatrixArray
// Address: 100f2960   Size: 228 bytes
// Mangled: ?GetMatrixArray@Shader@ImagingEngine@@QBEXPBGQAUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::GetMatrixArray(unsigned short const *,struct
   D3DXMATRIX * const,unsigned int)const  */

void __thiscall
ImagingEngine::Shader::GetMatrixArray(Shader *this,ushort *param_1,D3DXMATRIX *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *pCVar2;
  int iVar3;
  Shader *pSVar4;
  int iVar5;
  ushort *puVar6;
  undefined1 uStack00000000;
  UINT UStackY_68;
  int *piStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  int *piStack_50;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined1 local_38 [24];
  uint local_20;
  Shader *local_c;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0x34);
  local_c = this;
  uStack_5c = 0;
  if (param_1 != (ushort *)0x0) {
    puVar6 = param_1;
    do {
      uVar1 = *puVar6;
      puVar6 = puVar6 + 1;
    } while (uVar1 != 0);
    iVar5 = ((int)puVar6 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar5 < 0x40000000) {
      uStack_48 = (undefined1 *)0x100f29a9;
      iVar3 = iVar5 * -2;
      if (&uStack00000000 != (undefined1 *)0x44) {
        *(undefined4 *)(local_38 + iVar3 + -0x10) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x14) = 0;
        *(int *)(local_38 + iVar3 + -0x18) = iVar5 * 2;
        *(undefined1 **)(local_38 + iVar3 + -0x1c) = local_38 + -0xc;
        *(undefined4 *)(local_38 + iVar3 + -0x20) = 0xffffffff;
        *(ushort **)(local_38 + iVar3 + -0x24) = param_1;
        *(undefined4 *)(local_38 + iVar3 + -0x28) = 0;
        *(undefined4 *)(local_38 + iVar3 + -0x2c) = 3;
        *(undefined4 *)(local_38 + iVar3 + -0x30) = 0x100f29c5;
        iVar5 = WideCharToMultiByte(*(UINT *)(local_38 + iVar3 + -0x2c),
                                    *(DWORD *)(local_38 + iVar3 + -0x28),
                                    *(LPCWSTR *)(local_38 + iVar3 + -0x24),
                                    *(int *)(local_38 + iVar3 + -0x20),
                                    *(LPSTR *)(local_38 + iVar3 + -0x1c),
                                    *(int *)(local_38 + iVar3 + -0x18),
                                    *(LPCSTR *)(local_38 + iVar3 + -0x14),
                                    *(LPBOOL *)(local_38 + iVar3 + -0x10));
        uStack_5c = -(uint)(iVar5 != 0) & (uint)(local_38 + -0xc);
        goto LAB_100f29d2;
      }
    }
    uStack_5c = 0;
  }
LAB_100f29d2:
  pSVar4 = local_c;
  piStack_50 = *(int **)&local_c->field_0x8;
  pCVar2 = *(CNodeVariable **)(*piStack_50 + 0x10);
  uStack_48 = local_38;
  uStack_4c = uStack_5c;
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (D3DXMATRIX *)0x100f29f5;
    Base::Throw(iVar5);
  }
  if (local_20 != param_3) {
                    /* WARNING: Subroutine does not return */
    uStack_58 = (D3DXMATRIX *)0x100f2a08;
    Base::Throw(-0x79eafcf4);
  }
  piStack_60 = *(int **)&pSVar4->field_0x8;
  uStack_58 = param_2;
  pCVar2 = *(CNodeVariable **)(*piStack_60 + 0xa4);
  D3DXShader::CNodeVariable::Print(pCVar2);
  iVar5 = (*(code *)pCVar2)();
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    UStackY_68 = 0x100f2a2e;
    Base::Throw(iVar5);
  }
  __security_check_cookie(local_8 ^ (uint)(local_38 + 0x34));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetIntArray
// Address: 100f2a50   Size: 176 bytes
// Mangled: ?SetIntArray@Shader@ImagingEngine@@QAEXPBGQBHI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetIntArray(unsigned short const *,int const *
   const,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetIntArray(Shader *this,ushort *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  int *piStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f2a99;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&piStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2ab5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&piStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2ac5;
      }
    }
  }
  uStack_24 = 0;
LAB_100f2ac5:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  piStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x70);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f2aea;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetBoolArray
// Address: 100f2b10   Size: 176 bytes
// Mangled: ?SetBoolArray@Shader@ImagingEngine@@QAEXPBGQBHI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetBoolArray(unsigned short const *,int const *
   const,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetBoolArray(Shader *this,ushort *param_1,int *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  int *piStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f2b59;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&piStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2b75;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&piStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2b85;
      }
    }
  }
  uStack_24 = 0;
LAB_100f2b85:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  piStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x60);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f2baa;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetFloatArray
// Address: 100f2bd0   Size: 179 bytes
// Mangled: ?SetFloatArray@Shader@ImagingEngine@@QAEXPBGQBMI@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetFloatArray(unsigned short const *,float const *
   const,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetFloatArray(Shader *this,ushort *param_1,float *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  float *pfStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f2c19;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&pfStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2c35;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&pfStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2c45;
      }
    }
  }
  uStack_24 = 0;
LAB_100f2c45:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  pfStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x80);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f2c6d;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetVectorArray
// Address: 100f2c90   Size: 179 bytes
// Mangled: ?SetVectorArray@Shader@ImagingEngine@@QAEXPBGQBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetVectorArray(unsigned short const *,struct
   D3DXVECTOR4 const * const,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetVectorArray
          (Shader *this,ushort *param_1,D3DXVECTOR4 *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  D3DXVECTOR4 *pDStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f2cd9;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&pDStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2cf5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&pDStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2d05;
      }
    }
  }
  uStack_24 = 0;
LAB_100f2d05:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  pDStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0x90);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f2d2d;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

// ==========================================================================
// ImagingEngine::Shader::SetMatrixArray
// Address: 100f2d50   Size: 179 bytes
// Mangled: ?SetMatrixArray@Shader@ImagingEngine@@QAEXPBGQBUD3DXMATRIX@@I@Z
// ==========================================================================
/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */
/* WARNING: Unable to track spacebase fully for stack */
/* public: void __thiscall ImagingEngine::Shader::SetMatrixArray(unsigned short const *,struct
   D3DXMATRIX const * const,unsigned int) */

void __thiscall
ImagingEngine::Shader::SetMatrixArray(Shader *this,ushort *param_1,D3DXMATRIX *param_2,uint param_3)

{
  ushort uVar1;
  CNodeVariable *this_00;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  undefined1 uStack00000000;
  UINT aUStackY_3c [2];
  DWORD aDStackY_34 [2];
  int *piStack_28;
  uint uStack_24;
  D3DXMATRIX *pDStack_20;
  DWORD DStack_1c;
  
  uVar3 = ___security_cookie ^ (uint)(aDStackY_34 + 0xc);
  if (param_1 != (ushort *)0x0) {
    puVar5 = param_1;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 1;
    } while (uVar1 != 0);
    iVar4 = ((int)puVar5 - (int)(param_1 + 1) >> 1) + 1;
    if (iVar4 < 0x40000000) {
      DStack_1c = 0x100f2d99;
      iVar2 = iVar4 * -2;
      if (&uStack00000000 != &DAT_00000018) {
        *(undefined4 *)((int)&DStack_1c + iVar2) = 0;
        *(undefined4 *)((int)&pDStack_20 + iVar2) = 0;
        *(int *)((int)aDStackY_34 + iVar2 + 0x10) = iVar4 * 2;
        *(DWORD **)((int)aDStackY_34 + iVar2 + 0xc) = aDStackY_34 + 7;
        *(undefined4 *)((int)aDStackY_34 + iVar2 + 8) = 0xffffffff;
        *(ushort **)((int)aDStackY_34 + iVar2 + 4) = param_1;
        *(undefined4 *)((int)aDStackY_34 + iVar2) = 0;
        *(undefined4 *)((int)aUStackY_3c + iVar2 + 4) = 3;
        *(undefined4 *)((int)aUStackY_3c + iVar2) = 0x100f2db5;
        iVar4 = WideCharToMultiByte(*(UINT *)((int)aUStackY_3c + iVar2 + 4),
                                    *(DWORD *)((int)aDStackY_34 + iVar2),
                                    *(LPCWSTR *)((int)aDStackY_34 + iVar2 + 4),
                                    *(int *)((int)aDStackY_34 + iVar2 + 8),
                                    *(LPSTR *)((int)aDStackY_34 + iVar2 + 0xc),
                                    *(int *)((int)aDStackY_34 + iVar2 + 0x10),
                                    *(LPCSTR *)((int)&pDStack_20 + iVar2),
                                    *(LPBOOL *)((int)&DStack_1c + iVar2));
        uStack_24 = -(uint)(iVar4 != 0) & (uint)(aDStackY_34 + 7);
        goto LAB_100f2dc5;
      }
    }
  }
  uStack_24 = 0;
LAB_100f2dc5:
  piStack_28 = *(int **)&this->field_0x8;
  DStack_1c = param_3;
  pDStack_20 = param_2;
  this_00 = *(CNodeVariable **)(*piStack_28 + 0xa0);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)();
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    aDStackY_34[1] = 0x100f2ded;
    Base::Throw(iVar4);
  }
  __security_check_cookie(uVar3 ^ (uint)(aDStackY_34 + 0xc));
  return;
}

