// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelARGB8>
// Address: 100749d0   Size: 175 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool,bool,bool,enum API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers1<ImagingEngine::PixelARGB8>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  Mode in_ECX;
  Mode unaff_ESI;
  
  if (param_1 == (ImageBuffer *)0x0) {
    ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
              ((ImageBuffer *)0x0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,unaff_ESI,in_ECX);
  }
  else {
    iVar1 = *(int *)(*(int *)&param_1->field_0x4 + 0x18);
    if (iVar1 == 0) {
      ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,unaff_ESI,in_ECX);
      return;
    }
    if (iVar1 == 3) {
      ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,unaff_ESI,in_ECX);
      return;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelABGR32F>
// Address: 10074c10   Size: 199 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers1<ImagingEngine::PixelABGR32F>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,float param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  Mode in_ECX;
  Mode unaff_ESI;
  
  if (param_1 == (ImageBuffer *)0x0) {
    ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
              ((ImageBuffer *)0x0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,unaff_ESI,in_ECX);
  }
  else {
    iVar1 = *(int *)(*(int *)&param_1->field_0x4 + 0x18);
    if (iVar1 == 0) {
      ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,unaff_ESI,in_ECX);
      return;
    }
    if (iVar1 == 3) {
      ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,unaff_ESI,in_ECX);
      return;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 10074e80   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  SystemImageWriter_vtbl *pSVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  SystemImageReader **ppSVar4;
  char cVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  char cVar7;
  ImageBuffer *in_ECX;
  ImageBuffer *in_EDX;
  RectT<ImagingEngine::IntegerTypes> *unaff_EDI;
  SystemImageReader *pSVar8;
  SystemImageReader *pSVar9;
  undefined2 in_FPUControlWord;
  undefined3 in_stack_00000015;
  undefined3 in_stack_0000002d;
  undefined3 in_stack_00000031;
  ImageBuffer *pIVar10;
  int iVar11;
  SystemImageReader *pSVar12;
  uchar uVar13;
  bool bVar14;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  SystemImageReader *local_54;
  ImageBuffer *local_50;
  PixelARGB8 *local_4c;
  ImageBuffer *local_48;
  ImageBuffer *local_44;
  SystemImageReader *local_40;
  PixelARGB8 *local_3c;
  SystemImageReader *local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  SystemImageReader *local_14;
  
  puStack_20 = (undefined1 *)(local_38 + 0xd);
  puStack_18 = &DAT_101c06e5;
  local_1c = ExceptionList;
  pRVar6 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (uint)(local_38 + 10));
  ExceptionList = &local_1c;
  local_2c = (PixelARGB8 *)CONCAT22(local_2c._2_2_,in_FPUControlWord);
  local_28 = (PixelARGB8 *)(CONCAT22(local_28._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_54 = (SystemImageReader *)0x0;
  local_38[0] = (SystemImageReader *)0x0;
  local_14 = (SystemImageReader *)0x2;
  local_50 = in_ECX;
  local_48 = in_EDX;
  ppSVar4 = local_38 + 0xd;
  if (in_ECX != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(in_ECX,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_54);
    iVar11 = *(int *)&local_50->field_0x4;
    local_64 = *(int *)(iVar11 + 8);
    iStack_60 = *(int *)(iVar11 + 0xc);
    iStack_5c = *(int *)(iVar11 + 0x10);
    iStack_58 = *(int *)(iVar11 + 0x14);
    ppSVar4 = (SystemImageReader **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppSVar4;
  pSVar12 = local_54;
  pSVar8 = (SystemImageReader *)0x0;
  if (local_48 != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(local_48,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_38);
    iVar11 = *(int *)&local_48->field_0x4;
    local_74 = *(int *)(iVar11 + 8);
    iStack_70 = *(int *)(iVar11 + 0xc);
    iStack_6c = *(int *)(iVar11 + 0x10);
    iStack_68 = *(int *)(iVar11 + 0x14);
    pSVar8 = local_38[0];
  }
  pSVar9 = local_38[0];
  if (((char)param_3 != '\0') && (param_1 != (ImageBuffer *)0x0)) {
    iVar11 = *(int *)&param_1->field_0x4;
    local_84 = *(int *)(iVar11 + 8);
    iStack_80 = *(int *)(iVar11 + 0xc);
    iStack_7c = *(int *)(iVar11 + 0x10);
    iStack_78 = *(int *)(iVar11 + 0x14);
  }
  if (local_50 == (ImageBuffer *)0x0) {
LAB_10074fa8:
    local_28 = (PixelARGB8 *)((uint)local_28 & 0xffffff);
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       ((((local_64 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_5c)) &&
         (iStack_60 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_58)))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    local_28 = (PixelARGB8 *)CONCAT13(1,(undefined3)local_28);
    if (!bVar14) goto LAB_10074fa8;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10074ff9:
    local_21 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       (((local_74 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_6c)) &&
        ((iStack_70 <= *(int *)&param_4->field_0x4 &&
         (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_68)))))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    local_21 = '\x01';
    if (!bVar14) goto LAB_10074ff9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10075050:
    cVar5 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       ((((local_84 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_7c)) &&
         (iStack_80 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_78)))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    if (!bVar14) goto LAB_10075050;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10075089:
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007565b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10075089;
      if ((cVar5 != '\0') && (!param_10)) {
        local_40 = (SystemImageReader *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,3);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_40);
        local_3c = *(PixelARGB8 **)((int)&pSVar8->field_0x8 + 4);
        pSVar1 = param_4->vftable;
        local_2c = (PixelARGB8 *)
                   ((int)&(pSVar8[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_70) *
                     *(int *)((int)&pSVar8->field_0x8 + 4) - local_74) + (int)pSVar1) *
                   (int)pSVar8[3].vftable);
        local_50 = *(ImageBuffer **)((int)&local_40->field_0x8 + 4);
        local_4c = (PixelARGB8 *)
                   ((int)&(local_40[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_80) *
                     *(int *)((int)&local_40->field_0x8 + 4) - local_84) + (int)pSVar1) *
                   (int)local_40[3].vftable);
        local_44 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
        local_48 = (ImageBuffer *)
                   (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_44 - *_param_5) +
                   (int)pSVar1);
        if (_param_12 == 0) {
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelARGB8 *)param_4,
                     (int)param_6,param_7,'\0',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        else {
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelARGB8 *)param_4,
                     (int)param_6,param_7,'\0',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        goto LAB_1007565b;
      }
    }
    pIVar10 = (ImageBuffer *)
              ((int)&(pSVar8[1].vftable)->__o__purecall +
              (((*(int *)&param_4->field_0x4 - iStack_70) * *(int *)((int)&pSVar8->field_0x8 + 4) -
               local_74) + (int)param_4->vftable) * (int)pSVar8[3].vftable);
    local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
    local_50 = (ImageBuffer *)
               ((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5);
    local_48 = pIVar10;
    if (((byte)param_6 == 0xff) && ((_param_12 == 0 || (_param_11 == 0)))) {
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&local_38[0]->field_0x8 + 4),
                 (PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      goto LAB_1007565b;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_1007565b;
    }
  }
  else {
    if (local_21 != '\0') {
      if ((char)param_3 != '\0') {
        if (((cVar5 == '\0') && (cVar7 != '\0')) ||
           ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) {
          iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
          local_2c = (PixelARGB8 *)
                     ((*(int *)&param_4->field_0x4 - _param_5[1]) *
                      *(int *)((int)&param_2->field_0x8 + 4) - *_param_5);
          BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
          CopyBuffer<ImagingEngine::PixelARGB8>
                    ((PixelARGB8 *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar11 - local_64) +
                     (int)param_4->vftable) * (int)pSVar12[3].vftable),iVar11,(PixelARGB8 *)param_4,
                     (int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_1007565b;
        }
        if ((cVar5 != '\0') && (!param_10)) {
          local_50 = (ImageBuffer *)0x0;
          local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,5);
          ImageBuffer::GetSystemImageReader
                    (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                     (SystemImageReader **)&local_50);
          pSVar1 = param_4->vftable;
          local_48 = (ImageBuffer *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) *
                       *(int *)((int)&pSVar12->field_0x8 + 4) - local_64) + (int)pSVar1) *
                     (int)pSVar12[3].vftable);
          local_40 = *(SystemImageReader **)((int)&local_38[0]->field_0x8 + 4);
          local_44 = (ImageBuffer *)
                     ((int)&(local_38[0][1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_70) * (int)local_40 - local_74) +
                     (int)pSVar1) * (int)local_38[0][3].vftable);
          local_28 = *(PixelARGB8 **)((int)&local_50->field_0x8 + 4);
          local_3c = (PixelARGB8 *)
                     ((((*(int *)&param_4->field_0x4 - iStack_80) *
                        *(int *)((int)&local_50->field_0x8 + 4) - local_84) + (int)pSVar1) *
                      (int)local_50[2].vftable + *(int *)&local_50->field_0x10);
          local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
          local_4c = (PixelARGB8 *)
                     (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
                     (int)pSVar1);
          uVar13 = (uchar)pRVar6;
          bVar14 = SUB41(unaff_EDI,0);
          if (_param_12 == 0) {
            iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
            if (param_8 == '\0') {
              BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
                        ((PixelARGB8 *)local_48,iVar11,(PixelARGB8 *)local_44,(int)local_40,local_3c
                         ,(int)local_28,(PixelARGB8 *)param_4,(int)param_6,param_7,uVar13,bVar14);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
            else {
              BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
                        ((PixelARGB8 *)local_48,iVar11,(PixelARGB8 *)local_44,(int)local_40,local_3c
                         ,(int)local_28,(PixelARGB8 *)param_4,(int)param_6,param_7,uVar13,bVar14);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
          }
          else if ((param_8 == '\0') || (!param_9)) {
            BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                      ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),
                       (PixelARGB8 *)local_44,(int)local_40,local_3c,(int)local_28,
                       (PixelARGB8 *)param_4,(int)param_6,param_7,uVar13,bVar14);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          else {
            BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                      ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),
                       (PixelARGB8 *)local_44,(int)local_40,local_3c,(int)local_28,
                       (PixelARGB8 *)param_4,(int)param_6,param_7,uVar13,bVar14);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          goto LAB_1007565b;
        }
      }
      local_48 = (ImageBuffer *)
                 ((int)&(pSVar12[1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_60) *
                   *(int *)((int)&pSVar12->field_0x8 + 4) - local_64) + (int)param_4->vftable) *
                 (int)pSVar12[3].vftable);
      local_28 = (PixelARGB8 *)
                 ((int)&(local_38[0][1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_70) *
                   *(int *)((int)&local_38[0]->field_0x8 + 4) - local_74) + (int)param_4->vftable) *
                 (int)local_38[0][3].vftable);
      local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
      local_50 = (ImageBuffer *)
                 ((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5);
      if (((param_9) && (_param_11 == 0)) && ((byte)param_6 == 0xff)) {
        BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
        CopyBuffer<ImagingEngine::PixelARGB8>
                  (local_28,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,
                   (int)pRVar6,unaff_EDI);
      }
      else if (_param_12 == 0) {
        iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
        iVar2 = *(int *)((int)&pSVar12->field_0x8 + 4);
        if (param_8 == '\0') {
          BlendBuffer<ImagingEngine::PixelARGB8,0>
                    ((PixelARGB8 *)local_48,iVar2,local_28,iVar11,(PixelARGB8 *)param_4,(int)param_6
                     ,pRVar6,uVar13);
        }
        else {
          BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
                    ((PixelARGB8 *)local_48,iVar2,local_28,iVar11,(PixelARGB8 *)param_4,(int)param_6
                     ,pRVar6,uVar13);
        }
      }
      else if ((param_8 == '\0') || (!param_9)) {
        BlendBuffer<ImagingEngine::PixelARGB8,1>
                  ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),local_28,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,(int)param_6,
                   pRVar6,uVar13);
      }
      else {
        BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
                  ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),local_28,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,(int)param_6,
                   pRVar6,uVar13);
      }
      goto LAB_1007565b;
    }
    local_50 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
    pIVar10 = (ImageBuffer *)
              ((int)&(pSVar12[1].vftable)->__o__purecall +
              ((int)param_4->vftable +
              (*(int *)((int)&pSVar12->field_0x8 + 4) * (*(int *)&param_4->field_0x4 - iStack_60) -
              local_64)) * (int)pSVar12[3].vftable);
    local_28 = (PixelARGB8 *)
               ((((*(int *)&param_4->field_0x4 - _param_5[1]) *
                  *(int *)((int)&param_2->field_0x8 + 4) - *_param_5) + (int)param_4->vftable) *
                (int)param_2[2].vftable + *(int *)&param_2->field_0x10);
    local_44 = pIVar10;
    if (_param_12 == 0) {
LAB_10075355:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_1007565b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10075355;
      if ((cVar5 != '\0') && (!param_10)) {
        local_48 = (ImageBuffer *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,4);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageReader **)&local_48
                  );
        iVar11 = *(int *)((int)&local_48->field_0x8 + 4);
        BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
                  ((PixelARGB8 *)local_44,*(int *)((int)&pSVar12->field_0x8 + 4),
                   (PixelARGB8 *)
                   ((((*(int *)&param_4->field_0x4 - iStack_80) * iVar11 - local_84) +
                    (int)param_4->vftable) * (int)local_48[2].vftable +
                   *(int *)&local_48->field_0x10),iVar11,(PixelARGB8 *)param_4,(int)param_6,param_7,
                   '\x01',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
        pSVar9 = local_38[0];
        goto LAB_1007565b;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_1007565b:
  if (pSVar9 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar9->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar9);
  }
  if (pSVar12 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar12->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar12);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 100756b0   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  SystemImageWriter_vtbl *pSVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  SystemImageReader **ppSVar4;
  char cVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  char cVar7;
  ImageBuffer *in_ECX;
  ImageBuffer *in_EDX;
  RectT<ImagingEngine::IntegerTypes> *unaff_EDI;
  SystemImageReader *pSVar8;
  SystemImageReader *pSVar9;
  undefined2 in_FPUControlWord;
  undefined3 in_stack_00000015;
  undefined3 in_stack_0000002d;
  undefined3 in_stack_00000031;
  ImageBuffer *pIVar10;
  int iVar11;
  SystemImageReader *pSVar12;
  uchar uVar13;
  bool bVar14;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  SystemImageReader *local_54;
  ImageBuffer *local_50;
  PixelARGB8 *local_4c;
  ImageBuffer *local_48;
  ImageBuffer *local_44;
  SystemImageReader *local_40;
  PixelARGB8 *local_3c;
  SystemImageReader *local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  SystemImageReader *local_14;
  
  puStack_20 = (undefined1 *)(local_38 + 0xd);
  puStack_18 = &DAT_101c06e5;
  local_1c = ExceptionList;
  pRVar6 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (uint)(local_38 + 10));
  ExceptionList = &local_1c;
  local_2c = (PixelARGB8 *)CONCAT22(local_2c._2_2_,in_FPUControlWord);
  local_28 = (PixelARGB8 *)(CONCAT22(local_28._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400);
  local_54 = (SystemImageReader *)0x0;
  local_38[0] = (SystemImageReader *)0x0;
  local_14 = (SystemImageReader *)0x2;
  local_50 = in_ECX;
  local_48 = in_EDX;
  ppSVar4 = local_38 + 0xd;
  if (in_ECX != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(in_ECX,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_54);
    iVar11 = *(int *)&local_50->field_0x4;
    local_64 = *(int *)(iVar11 + 8);
    iStack_60 = *(int *)(iVar11 + 0xc);
    iStack_5c = *(int *)(iVar11 + 0x10);
    iStack_58 = *(int *)(iVar11 + 0x14);
    ppSVar4 = (SystemImageReader **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppSVar4;
  pSVar12 = local_54;
  pSVar8 = (SystemImageReader *)0x0;
  if (local_48 != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(local_48,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_38);
    iVar11 = *(int *)&local_48->field_0x4;
    local_74 = *(int *)(iVar11 + 8);
    iStack_70 = *(int *)(iVar11 + 0xc);
    iStack_6c = *(int *)(iVar11 + 0x10);
    iStack_68 = *(int *)(iVar11 + 0x14);
    pSVar8 = local_38[0];
  }
  pSVar9 = local_38[0];
  if (((char)param_3 != '\0') && (param_1 != (ImageBuffer *)0x0)) {
    iVar11 = *(int *)&param_1->field_0x4;
    local_84 = *(int *)(iVar11 + 8);
    iStack_80 = *(int *)(iVar11 + 0xc);
    iStack_7c = *(int *)(iVar11 + 0x10);
    iStack_78 = *(int *)(iVar11 + 0x14);
  }
  if (local_50 == (ImageBuffer *)0x0) {
LAB_100757d8:
    local_28 = (PixelARGB8 *)((uint)local_28 & 0xffffff);
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       ((((local_64 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_5c)) &&
         (iStack_60 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_58)))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    local_28 = (PixelARGB8 *)CONCAT13(1,(undefined3)local_28);
    if (!bVar14) goto LAB_100757d8;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10075829:
    local_21 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       (((local_74 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_6c)) &&
        ((iStack_70 <= *(int *)&param_4->field_0x4 &&
         (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_68)))))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    local_21 = '\x01';
    if (!bVar14) goto LAB_10075829;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10075880:
    cVar5 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    if ((bVar14) ||
       ((((local_84 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_7c)) &&
         (iStack_80 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_78)))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    if (!bVar14) goto LAB_10075880;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_100758b9:
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_10075e8b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100758b9;
      if ((cVar5 != '\0') && (!param_10)) {
        local_40 = (SystemImageReader *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,3);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_40);
        local_3c = *(PixelARGB8 **)((int)&pSVar8->field_0x8 + 4);
        pSVar1 = param_4->vftable;
        local_2c = (PixelARGB8 *)
                   ((int)&(pSVar8[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_70) *
                     *(int *)((int)&pSVar8->field_0x8 + 4) - local_74) + (int)pSVar1) *
                   (int)pSVar8[3].vftable);
        local_50 = *(ImageBuffer **)((int)&local_40->field_0x8 + 4);
        local_4c = (PixelARGB8 *)
                   ((int)&(local_40[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_80) *
                     *(int *)((int)&local_40->field_0x8 + 4) - local_84) + (int)pSVar1) *
                   (int)local_40[3].vftable);
        local_44 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
        local_48 = (ImageBuffer *)
                   (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_44 - *_param_5) +
                   (int)pSVar1);
        if (_param_12 == 0) {
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelABGR32F *)param_4,
                     (int)param_6,param_7,'\0',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        else {
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelABGR32F *)param_4,
                     (int)param_6,param_7,'\0',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        goto LAB_10075e8b;
      }
    }
    pIVar10 = (ImageBuffer *)
              ((int)&(pSVar8[1].vftable)->__o__purecall +
              (((*(int *)&param_4->field_0x4 - iStack_70) * *(int *)((int)&pSVar8->field_0x8 + 4) -
               local_74) + (int)param_4->vftable) * (int)pSVar8[3].vftable);
    local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
    local_50 = (ImageBuffer *)
               ((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5);
    local_48 = pIVar10;
    if (((byte)param_6 == 0xff) && ((_param_12 == 0 || (_param_11 == 0)))) {
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&local_38[0]->field_0x8 + 4),
                 (PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      goto LAB_10075e8b;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_10075e8b;
    }
  }
  else {
    if (local_21 != '\0') {
      if ((char)param_3 != '\0') {
        if (((cVar5 == '\0') && (cVar7 != '\0')) ||
           ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) {
          iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
          local_2c = (PixelARGB8 *)
                     ((*(int *)&param_4->field_0x4 - _param_5[1]) *
                      *(int *)((int)&param_2->field_0x8 + 4) - *_param_5);
          BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
          CopyBuffer<ImagingEngine::PixelARGB8>
                    ((PixelARGB8 *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar11 - local_64) +
                     (int)param_4->vftable) * (int)pSVar12[3].vftable),iVar11,(PixelARGB8 *)param_4,
                     (int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_10075e8b;
        }
        if ((cVar5 != '\0') && (!param_10)) {
          local_50 = (ImageBuffer *)0x0;
          local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,5);
          ImageBuffer::GetSystemImageReader
                    (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                     (SystemImageReader **)&local_50);
          pSVar1 = param_4->vftable;
          local_48 = (ImageBuffer *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) *
                       *(int *)((int)&pSVar12->field_0x8 + 4) - local_64) + (int)pSVar1) *
                     (int)pSVar12[3].vftable);
          local_40 = *(SystemImageReader **)((int)&local_38[0]->field_0x8 + 4);
          local_44 = (ImageBuffer *)
                     ((int)&(local_38[0][1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_70) * (int)local_40 - local_74) +
                     (int)pSVar1) * (int)local_38[0][3].vftable);
          local_28 = *(PixelARGB8 **)((int)&local_50->field_0x8 + 4);
          local_3c = (PixelARGB8 *)
                     ((((*(int *)&param_4->field_0x4 - iStack_80) *
                        *(int *)((int)&local_50->field_0x8 + 4) - local_84) + (int)pSVar1) *
                      (int)local_50[2].vftable + *(int *)&local_50->field_0x10);
          local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
          local_4c = (PixelARGB8 *)
                     (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
                     (int)pSVar1);
          uVar13 = (uchar)pRVar6;
          bVar14 = SUB41(unaff_EDI,0);
          if (_param_12 == 0) {
            iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
            if (param_8 == '\0') {
              BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
                        ((PixelARGB8 *)local_48,iVar11,(PixelARGB8 *)local_44,(int)local_40,local_3c
                         ,(int)local_28,(PixelABGR32F *)param_4,(int)param_6,param_7,uVar13,bVar14);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
            else {
              BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
                        ((PixelARGB8 *)local_48,iVar11,(PixelARGB8 *)local_44,(int)local_40,local_3c
                         ,(int)local_28,(PixelABGR32F *)param_4,(int)param_6,param_7,uVar13,bVar14);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
          }
          else if ((param_8 == '\0') || (!param_9)) {
            BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                      ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),
                       (PixelARGB8 *)local_44,(int)local_40,local_3c,(int)local_28,
                       (PixelABGR32F *)param_4,(int)param_6,param_7,uVar13,bVar14);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          else {
            BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                      ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),
                       (PixelARGB8 *)local_44,(int)local_40,local_3c,(int)local_28,
                       (PixelABGR32F *)param_4,(int)param_6,param_7,uVar13,bVar14);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          goto LAB_10075e8b;
        }
      }
      local_48 = (ImageBuffer *)
                 ((int)&(pSVar12[1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_60) *
                   *(int *)((int)&pSVar12->field_0x8 + 4) - local_64) + (int)param_4->vftable) *
                 (int)pSVar12[3].vftable);
      local_28 = (PixelARGB8 *)
                 ((int)&(local_38[0][1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_70) *
                   *(int *)((int)&local_38[0]->field_0x8 + 4) - local_74) + (int)param_4->vftable) *
                 (int)local_38[0][3].vftable);
      local_2c = *(PixelARGB8 **)((int)&param_2->field_0x8 + 4);
      local_50 = (ImageBuffer *)
                 ((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5);
      if (((param_9) && (_param_11 == 0)) && ((byte)param_6 == 0xff)) {
        BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
        CopyBuffer<ImagingEngine::PixelARGB8>
                  (local_28,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,
                   (int)pRVar6,unaff_EDI);
      }
      else if (_param_12 == 0) {
        iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
        iVar2 = *(int *)((int)&pSVar12->field_0x8 + 4);
        if (param_8 == '\0') {
          BlendBuffer<ImagingEngine::PixelARGB8,0>
                    ((PixelARGB8 *)local_48,iVar2,local_28,iVar11,(PixelARGB8 *)param_4,(int)param_6
                     ,pRVar6,uVar13);
        }
        else {
          BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
                    ((PixelARGB8 *)local_48,iVar2,local_28,iVar11,(PixelARGB8 *)param_4,(int)param_6
                     ,pRVar6,uVar13);
        }
      }
      else if ((param_8 == '\0') || (!param_9)) {
        BlendBuffer<ImagingEngine::PixelARGB8,1>
                  ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),local_28,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,(int)param_6,
                   pRVar6,uVar13);
      }
      else {
        BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
                  ((PixelARGB8 *)local_48,*(int *)((int)&pSVar12->field_0x8 + 4),local_28,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelARGB8 *)param_4,(int)param_6,
                   pRVar6,uVar13);
      }
      goto LAB_10075e8b;
    }
    local_50 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
    pIVar10 = (ImageBuffer *)
              ((int)&(pSVar12[1].vftable)->__o__purecall +
              ((int)param_4->vftable +
              (*(int *)((int)&pSVar12->field_0x8 + 4) * (*(int *)&param_4->field_0x4 - iStack_60) -
              local_64)) * (int)pSVar12[3].vftable);
    local_28 = (PixelARGB8 *)
               ((((*(int *)&param_4->field_0x4 - _param_5[1]) *
                  *(int *)((int)&param_2->field_0x8 + 4) - *_param_5) + (int)param_4->vftable) *
                (int)param_2[2].vftable + *(int *)&param_2->field_0x10);
    local_44 = pIVar10;
    if (_param_12 == 0) {
LAB_10075b85:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_10075e8b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10075b85;
      if ((cVar5 != '\0') && (!param_10)) {
        local_48 = (ImageBuffer *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,4);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageReader **)&local_48
                  );
        iVar11 = *(int *)((int)&local_48->field_0x8 + 4);
        BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
                  ((PixelARGB8 *)local_44,*(int *)((int)&pSVar12->field_0x8 + 4),
                   (PixelARGB8 *)
                   ((((*(int *)&param_4->field_0x4 - iStack_80) * iVar11 - local_84) +
                    (int)param_4->vftable) * (int)local_48[2].vftable +
                   *(int *)&local_48->field_0x10),iVar11,(PixelABGR32F *)param_4,(int)param_6,
                   param_7,'\x01',SUB41(pRVar6,0),SUB41(unaff_EDI,0));
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
        pSVar9 = local_38[0];
        goto LAB_10075e8b;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_10075e8b:
  if (pSVar9 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar9->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar9);
  }
  if (pSVar12 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar12->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar12);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 10077fa0   Size: 2185 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,float param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  SystemImageWriter_vtbl *pSVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  SystemImageReader **ppSVar4;
  char cVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  char cVar7;
  ImageBuffer *in_ECX;
  ImageBuffer *in_EDX;
  RectT<ImagingEngine::IntegerTypes> *unaff_EDI;
  SystemImageReader *pSVar8;
  SystemImageReader *pSVar9;
  undefined2 in_FPUControlWord;
  undefined3 in_stack_00000015;
  undefined3 in_stack_0000002d;
  undefined3 in_stack_00000031;
  int iVar10;
  SystemImageReader *pSVar11;
  bool bVar12;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  SystemImageReader *local_54;
  ImageBuffer *local_50;
  PixelABGR32F *local_4c;
  ImageBuffer *local_48;
  PixelABGR32F *local_44;
  SystemImageReader *local_40;
  PixelABGR32F *local_3c;
  SystemImageReader *local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  SystemImageReader *local_14;
  
  puStack_20 = (undefined1 *)(local_38 + 0xd);
  puStack_18 = &DAT_101c06e5;
  local_1c = ExceptionList;
  pRVar6 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (uint)(local_38 + 10));
  ExceptionList = &local_1c;
  local_2c = (PixelABGR32F *)CONCAT22(local_2c._2_2_,in_FPUControlWord);
  local_28 = CONCAT22(local_28._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_54 = (SystemImageReader *)0x0;
  local_38[0] = (SystemImageReader *)0x0;
  local_14 = (SystemImageReader *)0x2;
  local_50 = in_ECX;
  local_48 = in_EDX;
  ppSVar4 = local_38 + 0xd;
  if (in_ECX != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(in_ECX,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_54);
    iVar10 = *(int *)&local_50->field_0x4;
    local_64 = *(int *)(iVar10 + 8);
    iStack_60 = *(int *)(iVar10 + 0xc);
    iStack_5c = *(int *)(iVar10 + 0x10);
    iStack_58 = *(int *)(iVar10 + 0x14);
    ppSVar4 = (SystemImageReader **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppSVar4;
  pSVar11 = local_54;
  pSVar8 = (SystemImageReader *)0x0;
  if (local_48 != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(local_48,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_38);
    iVar10 = *(int *)&local_48->field_0x4;
    local_74 = *(int *)(iVar10 + 8);
    iStack_70 = *(int *)(iVar10 + 0xc);
    iStack_6c = *(int *)(iVar10 + 0x10);
    iStack_68 = *(int *)(iVar10 + 0x14);
    pSVar8 = local_38[0];
  }
  pSVar9 = local_38[0];
  if (((char)param_3 != '\0') && (param_1 != (ImageBuffer *)0x0)) {
    iVar10 = *(int *)&param_1->field_0x4;
    local_84 = *(int *)(iVar10 + 8);
    iStack_80 = *(int *)(iVar10 + 0xc);
    iStack_7c = *(int *)(iVar10 + 0x10);
    iStack_78 = *(int *)(iVar10 + 0x14);
  }
  if (local_50 == (ImageBuffer *)0x0) {
LAB_100780c8:
    local_28 = local_28 & 0xffffff;
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       ((((local_64 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_5c)) &&
         (iStack_60 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_58)))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    local_28 = CONCAT13(1,(undefined3)local_28);
    if (!bVar12) goto LAB_100780c8;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10078119:
    local_21 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       (((local_74 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_6c)) &&
        ((iStack_70 <= *(int *)&param_4->field_0x4 &&
         (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_68)))))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    local_21 = '\x01';
    if (!bVar12) goto LAB_10078119;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10078170:
    cVar5 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       ((((local_84 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_7c)) &&
         (iStack_80 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_78)))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    if (!bVar12) goto LAB_10078170;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_100781a9:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_100787dd;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100781a9;
      if ((cVar5 != '\0') && (!param_10)) {
        local_40 = (SystemImageReader *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,3);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_40);
        local_3c = *(PixelABGR32F **)((int)&pSVar8->field_0x8 + 4);
        pSVar1 = param_4->vftable;
        local_2c = (PixelABGR32F *)
                   ((int)&(pSVar8[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_70) *
                     *(int *)((int)&pSVar8->field_0x8 + 4) - local_74) + (int)pSVar1) *
                   (int)pSVar8[3].vftable);
        local_50 = *(ImageBuffer **)((int)&local_40->field_0x8 + 4);
        local_4c = (PixelABGR32F *)
                   ((int)&(local_40[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_80) *
                     *(int *)((int)&local_40->field_0x8 + 4) - local_84) + (int)pSVar1) *
                   (int)local_40[3].vftable);
        local_44 = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
        local_48 = (ImageBuffer *)
                   (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_44 - *_param_5) +
                   (int)pSVar1);
        if (_param_12 == 0) {
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelARGB8 *)param_4,
                     (int)param_6,param_7,0.0,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        else {
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelARGB8 *)param_4,
                     (int)param_6,param_7,0.0,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        goto LAB_100787dd;
      }
    }
    local_44 = (PixelABGR32F *)
               ((int)&(pSVar8[1].vftable)->__o__purecall +
               (((*(int *)&param_4->field_0x4 - iStack_70) * *(int *)((int)&pSVar8->field_0x8 + 4) -
                local_74) + (int)param_4->vftable) * (int)pSVar8[3].vftable);
    local_2c = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
    local_48 = (ImageBuffer *)
               (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
               (int)param_4->vftable);
    if (((float)param_6 == 1.0) && ((_param_12 == 0 || (_param_11 == 0)))) {
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_100787dd;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_100787dd;
    }
  }
  else {
    if (local_21 != '\0') {
      if ((char)param_3 != '\0') {
        if (((cVar5 == '\0') && (cVar7 != '\0')) ||
           ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) {
          iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
          local_2c = (PixelABGR32F *)
                     ((*(int *)&param_4->field_0x4 - _param_5[1]) *
                      *(int *)((int)&param_2->field_0x8 + 4) - *_param_5);
          CopyBuffer<ImagingEngine::PixelABGR32F>
                    ((PixelABGR32F *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar10 - local_64) +
                     (int)param_4->vftable) * (int)pSVar11[3].vftable),iVar10,
                     (PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_100787dd;
        }
        if ((cVar5 != '\0') && (!param_10)) {
          local_50 = (ImageBuffer *)0x0;
          local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,5);
          ImageBuffer::GetSystemImageReader
                    (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                     (SystemImageReader **)&local_50);
          pSVar1 = param_4->vftable;
          local_48 = (ImageBuffer *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) *
                       *(int *)((int)&pSVar11->field_0x8 + 4) - local_64) + (int)pSVar1) *
                     (int)pSVar11[3].vftable);
          local_40 = *(SystemImageReader **)((int)&local_38[0]->field_0x8 + 4);
          local_44 = (PixelABGR32F *)
                     ((int)&(local_38[0][1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_70) * (int)local_40 - local_74) +
                     (int)pSVar1) * (int)local_38[0][3].vftable);
          local_28 = *(uint *)((int)&local_50->field_0x8 + 4);
          local_3c = (PixelABGR32F *)
                     ((((*(int *)&param_4->field_0x4 - iStack_80) *
                        *(int *)((int)&local_50->field_0x8 + 4) - local_84) + (int)pSVar1) *
                      (int)local_50[2].vftable + *(int *)&local_50->field_0x10);
          local_2c = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
          local_4c = (PixelABGR32F *)
                     (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
                     (int)pSVar1);
          bVar12 = SUB41(unaff_EDI,0);
          if (_param_12 == 0) {
            iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
            if (param_8._0_1_ == '\0') {
              BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                        ((PixelABGR32F *)local_48,iVar10,local_44,(int)local_40,local_3c,local_28,
                         (PixelARGB8 *)param_4,(int)param_6,param_7,(float)pRVar6,bVar12);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
            else {
              BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                        ((PixelABGR32F *)local_48,iVar10,local_44,(int)local_40,local_3c,local_28,
                         (PixelARGB8 *)param_4,(int)param_6,param_7,(float)pRVar6,bVar12);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
          }
          else if ((param_8._0_1_ == '\0') || (!param_9)) {
            BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                      ((PixelABGR32F *)local_48,*(int *)((int)&pSVar11->field_0x8 + 4),local_44,
                       (int)local_40,local_3c,local_28,(PixelARGB8 *)param_4,(int)param_6,param_7,
                       (float)pRVar6,bVar12);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          else {
            BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                      ((PixelABGR32F *)local_48,*(int *)((int)&pSVar11->field_0x8 + 4),local_44,
                       (int)local_40,local_3c,local_28,(PixelARGB8 *)param_4,(int)param_6,param_7,
                       (float)pRVar6,bVar12);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          goto LAB_100787dd;
        }
      }
      pSVar1 = param_4->vftable;
      local_44 = (PixelABGR32F *)
                 ((int)&(pSVar11[1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_60) *
                   *(int *)((int)&pSVar11->field_0x8 + 4) - local_64) + (int)pSVar1) *
                 (int)pSVar11[3].vftable);
      local_2c = (PixelABGR32F *)
                 ((int)&(local_38[0][1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_70) *
                   *(int *)((int)&local_38[0]->field_0x8 + 4) - local_74) + (int)pSVar1) *
                 (int)local_38[0][3].vftable);
      local_28 = *(uint *)((int)&param_2->field_0x8 + 4);
      local_48 = (ImageBuffer *)
                 ((((*(int *)&param_4->field_0x4 - _param_5[1]) * local_28 - *_param_5) +
                  (int)pSVar1) * (int)param_2[2].vftable + *(int *)&param_2->field_0x10);
      if (((param_9) && (_param_11 == 0)) && ((float)param_6 == 1.0)) {
        CopyBuffer<ImagingEngine::PixelABGR32F>
                  (local_2c,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                   (int)pRVar6,unaff_EDI);
      }
      else if (_param_12 == 0) {
        iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
        iVar2 = *(int *)((int)&pSVar11->field_0x8 + 4);
        if (param_8._0_1_ == '\0') {
          BlendBuffer<ImagingEngine::PixelABGR32F,0>
                    (local_44,iVar2,local_2c,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,
                     (float)unaff_EDI);
        }
        else {
          BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
                    (local_44,iVar2,local_2c,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,
                     (float)unaff_EDI);
        }
      }
      else if ((param_8._0_1_ == '\0') || (!param_9)) {
        BlendBuffer<ImagingEngine::PixelABGR32F,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),local_2c,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,(int)param_6,
                   pRVar6,(float)unaff_EDI);
      }
      else {
        BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),local_2c,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,(int)param_6,
                   pRVar6,(float)unaff_EDI);
      }
      goto LAB_100787dd;
    }
    local_50 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
    local_44 = (PixelABGR32F *)
               ((int)&(pSVar11[1].vftable)->__o__purecall +
               ((int)param_4->vftable +
               (*(int *)((int)&pSVar11->field_0x8 + 4) * (*(int *)&param_4->field_0x4 - iStack_60) -
               local_64)) * (int)pSVar11[3].vftable);
    local_28 = (((*(int *)&param_4->field_0x4 - _param_5[1]) *
                 *(int *)((int)&param_2->field_0x8 + 4) - *_param_5) + (int)param_4->vftable) *
               (int)param_2[2].vftable + *(int *)&param_2->field_0x10;
    if (_param_12 == 0) {
LAB_1007849f:
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_100787dd;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_1007849f;
      if ((cVar5 != '\0') && (!param_10)) {
        local_48 = (ImageBuffer *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,4);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageReader **)&local_48
                  );
        iVar10 = *(int *)((int)&local_48->field_0x8 + 4);
        BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),
                   (PixelABGR32F *)
                   ((((*(int *)&param_4->field_0x4 - iStack_80) * iVar10 - local_84) +
                    (int)param_4->vftable) * (int)local_48[2].vftable +
                   *(int *)&local_48->field_0x10),iVar10,(PixelARGB8 *)param_4,(int)param_6,param_7,
                   1.4013e-45,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
        pSVar9 = local_38[0];
        goto LAB_100787dd;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_100787dd:
  if (pSVar9 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar9->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar9);
  }
  if (pSVar11 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar11->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar11);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 10078830   Size: 2185 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
               (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,
               SystemImageWriter *param_4,bool param_5,RectT<ImagingEngine::IntegerTypes> *param_6,
               RectT<ImagingEngine::IntegerTypes> *param_7,float param_8,bool param_9,bool param_10,
               bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  SystemImageWriter_vtbl *pSVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  SystemImageReader **ppSVar4;
  char cVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  char cVar7;
  ImageBuffer *in_ECX;
  ImageBuffer *in_EDX;
  RectT<ImagingEngine::IntegerTypes> *unaff_EDI;
  SystemImageReader *pSVar8;
  SystemImageReader *pSVar9;
  undefined2 in_FPUControlWord;
  undefined3 in_stack_00000015;
  undefined3 in_stack_0000002d;
  undefined3 in_stack_00000031;
  int iVar10;
  SystemImageReader *pSVar11;
  bool bVar12;
  int local_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int local_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  SystemImageReader *local_54;
  ImageBuffer *local_50;
  PixelABGR32F *local_4c;
  ImageBuffer *local_48;
  PixelABGR32F *local_44;
  SystemImageReader *local_40;
  PixelABGR32F *local_3c;
  SystemImageReader *local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  char local_21;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  SystemImageReader *local_14;
  
  puStack_20 = (undefined1 *)(local_38 + 0xd);
  puStack_18 = &DAT_101c06e5;
  local_1c = ExceptionList;
  pRVar6 = (RectT<ImagingEngine::IntegerTypes> *)(___security_cookie ^ (uint)(local_38 + 10));
  ExceptionList = &local_1c;
  local_2c = (PixelABGR32F *)CONCAT22(local_2c._2_2_,in_FPUControlWord);
  local_28 = CONCAT22(local_28._2_2_,in_FPUControlWord) & 0xfffff7ff | 0x400;
  local_54 = (SystemImageReader *)0x0;
  local_38[0] = (SystemImageReader *)0x0;
  local_14 = (SystemImageReader *)0x2;
  local_50 = in_ECX;
  local_48 = in_EDX;
  ppSVar4 = local_38 + 0xd;
  if (in_ECX != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(in_ECX,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_54);
    iVar10 = *(int *)&local_50->field_0x4;
    local_64 = *(int *)(iVar10 + 8);
    iStack_60 = *(int *)(iVar10 + 0xc);
    iStack_5c = *(int *)(iVar10 + 0x10);
    iStack_58 = *(int *)(iVar10 + 0x14);
    ppSVar4 = (SystemImageReader **)puStack_20;
  }
  puStack_20 = (undefined1 *)ppSVar4;
  pSVar11 = local_54;
  pSVar8 = (SystemImageReader *)0x0;
  if (local_48 != (ImageBuffer *)0x0) {
    ImageBuffer::GetSystemImageReader(local_48,(RectT<ImagingEngine::IntegerTypes> *)0x0,local_38);
    iVar10 = *(int *)&local_48->field_0x4;
    local_74 = *(int *)(iVar10 + 8);
    iStack_70 = *(int *)(iVar10 + 0xc);
    iStack_6c = *(int *)(iVar10 + 0x10);
    iStack_68 = *(int *)(iVar10 + 0x14);
    pSVar8 = local_38[0];
  }
  pSVar9 = local_38[0];
  if (((char)param_3 != '\0') && (param_1 != (ImageBuffer *)0x0)) {
    iVar10 = *(int *)&param_1->field_0x4;
    local_84 = *(int *)(iVar10 + 8);
    iStack_80 = *(int *)(iVar10 + 0xc);
    iStack_7c = *(int *)(iVar10 + 0x10);
    iStack_78 = *(int *)(iVar10 + 0x14);
  }
  if (local_50 == (ImageBuffer *)0x0) {
LAB_10078958:
    local_28 = local_28 & 0xffffff;
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       ((((local_64 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_5c)) &&
         (iStack_60 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_58)))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    local_28 = CONCAT13(1,(undefined3)local_28);
    if (!bVar12) goto LAB_10078958;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_100789a9:
    local_21 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       (((local_74 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_6c)) &&
        ((iStack_70 <= *(int *)&param_4->field_0x4 &&
         (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_68)))))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    local_21 = '\x01';
    if (!bVar12) goto LAB_100789a9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10078a00:
    cVar5 = '\0';
  }
  else {
    if (((int)param_4->vftable < *(int *)&param_4->field_0x8) &&
       (*(int *)&param_4->field_0x4 < *(int *)((int)&param_4->field_0x8 + 4))) {
      bVar12 = false;
    }
    else {
      bVar12 = true;
    }
    if ((bVar12) ||
       ((((local_84 <= (int)param_4->vftable && (*(int *)&param_4->field_0x8 <= iStack_7c)) &&
         (iStack_80 <= *(int *)&param_4->field_0x4)) &&
        (*(int *)((int)&param_4->field_0x8 + 4) <= iStack_78)))) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    if (!bVar12) goto LAB_10078a00;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10078a39:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007906d;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10078a39;
      if ((cVar5 != '\0') && (!param_10)) {
        local_40 = (SystemImageReader *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,3);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,&local_40);
        local_3c = *(PixelABGR32F **)((int)&pSVar8->field_0x8 + 4);
        pSVar1 = param_4->vftable;
        local_2c = (PixelABGR32F *)
                   ((int)&(pSVar8[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_70) *
                     *(int *)((int)&pSVar8->field_0x8 + 4) - local_74) + (int)pSVar1) *
                   (int)pSVar8[3].vftable);
        local_50 = *(ImageBuffer **)((int)&local_40->field_0x8 + 4);
        local_4c = (PixelABGR32F *)
                   ((int)&(local_40[1].vftable)->__o__purecall +
                   (((*(int *)&param_4->field_0x4 - iStack_80) *
                     *(int *)((int)&local_40->field_0x8 + 4) - local_84) + (int)pSVar1) *
                   (int)local_40[3].vftable);
        local_44 = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
        local_48 = (ImageBuffer *)
                   (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_44 - *_param_5) +
                   (int)pSVar1);
        if (_param_12 == 0) {
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelABGR32F *)param_4,
                     (int)param_6,param_7,0.0,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        else {
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelABGR32F *)param_4,
                     (int)param_6,param_7,0.0,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        goto LAB_1007906d;
      }
    }
    local_44 = (PixelABGR32F *)
               ((int)&(pSVar8[1].vftable)->__o__purecall +
               (((*(int *)&param_4->field_0x4 - iStack_70) * *(int *)((int)&pSVar8->field_0x8 + 4) -
                local_74) + (int)param_4->vftable) * (int)pSVar8[3].vftable);
    local_2c = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
    local_48 = (ImageBuffer *)
               (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
               (int)param_4->vftable);
    if (((float)param_6 == 1.0) && ((_param_12 == 0 || (_param_11 == 0)))) {
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_1007906d;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_1007906d;
    }
  }
  else {
    if (local_21 != '\0') {
      if ((char)param_3 != '\0') {
        if (((cVar5 == '\0') && (cVar7 != '\0')) ||
           ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) {
          iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
          local_2c = (PixelABGR32F *)
                     ((*(int *)&param_4->field_0x4 - _param_5[1]) *
                      *(int *)((int)&param_2->field_0x8 + 4) - *_param_5);
          CopyBuffer<ImagingEngine::PixelABGR32F>
                    ((PixelABGR32F *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar10 - local_64) +
                     (int)param_4->vftable) * (int)pSVar11[3].vftable),iVar10,
                     (PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_1007906d;
        }
        if ((cVar5 != '\0') && (!param_10)) {
          local_50 = (ImageBuffer *)0x0;
          local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,5);
          ImageBuffer::GetSystemImageReader
                    (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                     (SystemImageReader **)&local_50);
          pSVar1 = param_4->vftable;
          local_48 = (ImageBuffer *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) *
                       *(int *)((int)&pSVar11->field_0x8 + 4) - local_64) + (int)pSVar1) *
                     (int)pSVar11[3].vftable);
          local_40 = *(SystemImageReader **)((int)&local_38[0]->field_0x8 + 4);
          local_44 = (PixelABGR32F *)
                     ((int)&(local_38[0][1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_70) * (int)local_40 - local_74) +
                     (int)pSVar1) * (int)local_38[0][3].vftable);
          local_28 = *(uint *)((int)&local_50->field_0x8 + 4);
          local_3c = (PixelABGR32F *)
                     ((((*(int *)&param_4->field_0x4 - iStack_80) *
                        *(int *)((int)&local_50->field_0x8 + 4) - local_84) + (int)pSVar1) *
                      (int)local_50[2].vftable + *(int *)&local_50->field_0x10);
          local_2c = *(PixelABGR32F **)((int)&param_2->field_0x8 + 4);
          local_4c = (PixelABGR32F *)
                     (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_2c - *_param_5) +
                     (int)pSVar1);
          bVar12 = SUB41(unaff_EDI,0);
          if (_param_12 == 0) {
            iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
            if (param_8._0_1_ == '\0') {
              BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
                        ((PixelABGR32F *)local_48,iVar10,local_44,(int)local_40,local_3c,local_28,
                         (PixelABGR32F *)param_4,(int)param_6,param_7,(float)pRVar6,bVar12);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
            else {
              BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
                        ((PixelABGR32F *)local_48,iVar10,local_44,(int)local_40,local_3c,local_28,
                         (PixelABGR32F *)param_4,(int)param_6,param_7,(float)pRVar6,bVar12);
              Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                        ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
              pSVar9 = local_38[0];
            }
          }
          else if ((param_8._0_1_ == '\0') || (!param_9)) {
            BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                      ((PixelABGR32F *)local_48,*(int *)((int)&pSVar11->field_0x8 + 4),local_44,
                       (int)local_40,local_3c,local_28,(PixelABGR32F *)param_4,(int)param_6,param_7,
                       (float)pRVar6,bVar12);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          else {
            BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                      ((PixelABGR32F *)local_48,*(int *)((int)&pSVar11->field_0x8 + 4),local_44,
                       (int)local_40,local_3c,local_28,(PixelABGR32F *)param_4,(int)param_6,param_7,
                       (float)pRVar6,bVar12);
            Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                      ((PtrRef<ImagingEngine::ContrastEffect> *)&local_50);
            pSVar9 = local_38[0];
          }
          goto LAB_1007906d;
        }
      }
      pSVar1 = param_4->vftable;
      local_44 = (PixelABGR32F *)
                 ((int)&(pSVar11[1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_60) *
                   *(int *)((int)&pSVar11->field_0x8 + 4) - local_64) + (int)pSVar1) *
                 (int)pSVar11[3].vftable);
      local_2c = (PixelABGR32F *)
                 ((int)&(local_38[0][1].vftable)->__o__purecall +
                 (((*(int *)&param_4->field_0x4 - iStack_70) *
                   *(int *)((int)&local_38[0]->field_0x8 + 4) - local_74) + (int)pSVar1) *
                 (int)local_38[0][3].vftable);
      local_28 = *(uint *)((int)&param_2->field_0x8 + 4);
      local_48 = (ImageBuffer *)
                 ((((*(int *)&param_4->field_0x4 - _param_5[1]) * local_28 - *_param_5) +
                  (int)pSVar1) * (int)param_2[2].vftable + *(int *)&param_2->field_0x10);
      if (((param_9) && (_param_11 == 0)) && ((float)param_6 == 1.0)) {
        CopyBuffer<ImagingEngine::PixelABGR32F>
                  (local_2c,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                   (int)pRVar6,unaff_EDI);
      }
      else if (_param_12 == 0) {
        iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
        iVar2 = *(int *)((int)&pSVar11->field_0x8 + 4);
        if (param_8._0_1_ == '\0') {
          BlendBuffer<ImagingEngine::PixelABGR32F,0>
                    (local_44,iVar2,local_2c,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,
                     (float)unaff_EDI);
        }
        else {
          BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
                    (local_44,iVar2,local_2c,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,
                     (float)unaff_EDI);
        }
      }
      else if ((param_8._0_1_ == '\0') || (!param_9)) {
        BlendBuffer<ImagingEngine::PixelABGR32F,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),local_2c,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,(int)param_6,
                   pRVar6,(float)unaff_EDI);
      }
      else {
        BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),local_2c,
                   *(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,(int)param_6,
                   pRVar6,(float)unaff_EDI);
      }
      goto LAB_1007906d;
    }
    local_50 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
    local_44 = (PixelABGR32F *)
               ((int)&(pSVar11[1].vftable)->__o__purecall +
               ((int)param_4->vftable +
               (*(int *)((int)&pSVar11->field_0x8 + 4) * (*(int *)&param_4->field_0x4 - iStack_60) -
               local_64)) * (int)pSVar11[3].vftable);
    local_28 = (((*(int *)&param_4->field_0x4 - _param_5[1]) *
                 *(int *)((int)&param_2->field_0x8 + 4) - *_param_5) + (int)param_4->vftable) *
               (int)param_2[2].vftable + *(int *)&param_2->field_0x10;
    if (_param_12 == 0) {
LAB_10078d2f:
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_1007906d;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10078d2f;
      if ((cVar5 != '\0') && (!param_10)) {
        local_48 = (ImageBuffer *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,4);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageReader **)&local_48
                  );
        iVar10 = *(int *)((int)&local_48->field_0x8 + 4);
        BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),
                   (PixelABGR32F *)
                   ((((*(int *)&param_4->field_0x4 - iStack_80) * iVar10 - local_84) +
                    (int)param_4->vftable) * (int)local_48[2].vftable +
                   *(int *)&local_48->field_0x10),iVar10,(PixelABGR32F *)param_4,(int)param_6,
                   param_7,1.4013e-45,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
        pSVar9 = local_38[0];
        goto LAB_1007906d;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_1007906d:
  if (pSVar9 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar9->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar9);
  }
  if (pSVar11 != (SystemImageReader *)0x0) {
    pCVar3 = pSVar11->vftable->__o__purecall_0x8;
    D3DXShader::CNodeVariable::Print(pCVar3);
    (*(code *)pCVar3)(pSVar11);
  }
  ExceptionList = local_1c;
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::ZeroBuffer<ImagingEngine::PixelARGB8>
// Address: 1007b300   Size: 220 bytes
// Mangled: ??$ZeroBuffer@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::ZeroBuffer<struct ImagingEngine::PixelARGB8>(struct
   ImagingEngine::PixelARGB8 *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     ZeroBuffer<ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,int param_2,RectT<ImagingEngine::IntegerTypes> *param_3)

{
  uint uVar1;
  void *in_ECX;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)param_1;
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    iVar5 = 0;
    uVar4 = *(uint *)(param_1 + 0xc);
    uVar1 = *(uint *)(param_1 + 4);
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
      while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
        if ((int)uVar2 <= iVar5) {
          return;
        }
        memset(in_ECX,0,uVar3 * 4);
        iVar5 = iVar5 + 1;
        in_ECX = (void *)((int)in_ECX + in_EDX * 4);
        uVar4 = *(uint *)(param_1 + 0xc);
        uVar1 = *(uint *)(param_1 + 4);
        uVar2 = uVar4 - uVar1;
        uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 1007b3f0   Size: 824 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,
               bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  PixelARGB8 *pPVar3;
  int in_EDX;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar4 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_8 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_c) {
        return;
      }
      uVar4 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar2 = uVar4 - uVar1;
        iVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar3 = param_1;
            do {
              uVar4 = (uint)(byte)~(byte)pPVar3[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar3[3] + 0x80;
              cVar5 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar5 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar3;
                local_10 = CONCAT13(cVar5,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar3 + (local_8 - (int)param_1)) = local_10;
              pPVar3 = pPVar3 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar3 = param_1;
            do {
              uVar4 = (uint)(byte)pPVar3[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar3[3] + 0x80;
              cVar5 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar5 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar3;
                local_10 = CONCAT13(cVar5,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar3 + (local_8 - (int)param_1)) = local_10;
              pPVar3 = pPVar3 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar4 - uVar1;
        iVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar3 = param_1;
            do {
              uVar4 = (uint)(byte)~(byte)pPVar3[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar3[3] + 0x80;
              cVar5 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar5 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar3;
                local_10 = CONCAT13(cVar5,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar3 + (local_8 - (int)param_1)) = local_10;
              pPVar3 = pPVar3 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar3 = param_1;
            do {
              uVar4 = (uint)(byte)pPVar3[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar3[3] + 0x80;
              cVar5 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar5 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar3;
                local_10 = CONCAT13(cVar5,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar3 + (local_8 - (int)param_1)) = local_10;
              pPVar3 = pPVar3 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar4 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar2 = uVar1 - uVar4;
      uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
// Address: 1007b820   Size: 297 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,uchar param_6)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  uint uVar4;
  PixelARGB8 *pPVar5;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  uVar4 = *(uint *)(param_3 + 4);
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar3 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_8 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar3)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_10) {
        return;
      }
      uVar4 = *(uint *)(param_3 + 8);
      uVar1 = *(uint *)param_3;
      uVar3 = uVar4 - uVar1;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1)) +
          (uint)(0x7fffffff < uVar3) != 0) break;
      if (0 < (int)uVar3) {
        pPVar5 = param_1;
        do {
          uVar4 = (uint)(byte)pPVar5[3] * (param_4 & 0xffU) + 0x80;
          cVar2 = (char)((uVar4 >> 8) + uVar4 >> 8);
          if (cVar2 == '\0') {
            local_c = 0;
          }
          else {
            local_c = CONCAT13(cVar2,(int3)*(undefined4 *)pPVar5);
          }
          *(undefined4 *)(pPVar5 + (local_8 - (int)param_1)) = local_c;
          uVar3 = uVar3 - 1;
          pPVar5 = pPVar5 + 4;
        } while (0 < (int)uVar3);
      }
      local_10 = local_10 + 1;
      param_1 = param_1 + param_2 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar4 = *(uint *)(param_3 + 4);
      uVar1 = *(uint *)(param_3 + 0xc);
      uVar3 = uVar1 - uVar4;
      uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
// Address: 1007b950   Size: 310 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,uchar param_6)

{
  uint uVar1;
  char cVar2;
  int in_ECX;
  int in_EDX;
  uint uVar3;
  PixelARGB8 *pPVar4;
  uint uVar5;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  uVar3 = *(uint *)(param_3 + 4);
  local_c = 0;
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar5 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_8 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_c) {
        return;
      }
      uVar3 = *(uint *)(param_3 + 8);
      uVar1 = *(uint *)param_3;
      uVar5 = uVar3 - uVar1;
      if (((((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar4 = param_1;
        do {
          uVar3 = (uint)(byte)pPVar4[3] * (param_4 & 0xffU) + 0x80;
          cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
          if (cVar2 == '\0') {
            local_10 = 0;
          }
          else {
            local_10 = CONCAT13(cVar2,(int3)*(undefined4 *)pPVar4);
          }
          *(undefined4 *)(pPVar4 + (local_8 - (int)param_1)) = local_10;
          uVar5 = uVar5 - 1;
          pPVar4 = pPVar4 + 4;
        } while (0 < (int)uVar5);
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_2 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar3 = *(uint *)(param_3 + 0xc);
      uVar1 = *(uint *)(param_3 + 4);
      uVar5 = uVar3 - uVar1;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 1007ba90   Size: 924 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  uint uVar4;
  byte bVar5;
  uint *in_ECX;
  PixelARGB8 *pPVar6;
  int in_EDX;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  PixelARGB8 *local_20;
  PixelARGB8 *local_1c;
  int local_18;
  uint *local_10;
  uint local_c;
  
  uVar8 = *(uint *)(param_7 + 4);
  local_18 = 0;
  uVar4 = *(uint *)(param_7 + 0xc);
  uVar12 = uVar4 - uVar8;
  uVar8 = (((int)uVar4 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar4 < uVar8);
  if ((-2 < (int)uVar8) && ((local_10 = in_ECX, uVar8 < 0x80000000 || (0x7fffffff < uVar12)))) {
    while (((int)uVar8 < 1 && (((int)uVar8 < 0 || (uVar12 < 0x80000000))))) {
      if ((int)uVar12 <= local_18) {
        return;
      }
      uVar8 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      local_c = uVar8 - uVar4;
      iVar9 = (((int)uVar8 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar9 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_20 = param_5 + 3;
          pPVar6 = param_1;
          puVar7 = local_10;
          do {
            pPVar10 = pPVar6 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)(byte)~(byte)*local_20 * (param_8 & 0xffU) + 0x80;
            uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar10[3] + 0x80;
            bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar5 == 0) {
              uVar8 = *(uint *)pPVar6;
            }
            else if (bVar5 == 0xff) {
              uVar8 = *(uint *)pPVar10;
            }
            else {
              PVar1 = pPVar6[2];
              uVar8 = (uint)bVar5;
              iVar9 = ((uint)(byte)pPVar10[2] - (uint)(byte)PVar1) * uVar8 +
                      (0x80 - (uint)((byte)pPVar10[2] < (byte)PVar1));
              PVar2 = pPVar6[1];
              iVar13 = ((uint)(byte)pPVar10[1] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar10[1] < (byte)PVar2));
              PVar3 = *pPVar6;
              iVar11 = ((uint)(byte)*pPVar10 - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar10 < (byte)PVar3));
              uVar8 = (((byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar1) | 0xffffff00
                       ) << 8 | (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                            (char)PVar2)) << 8 |
                      (uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
            }
            local_c = local_c - 1;
            *puVar7 = uVar8;
            puVar7 = puVar7 + 1;
            local_20 = local_20 + 4;
            pPVar6 = pPVar6 + 4;
          } while (0 < (int)local_c);
        }
      }
      else {
        if (iVar9 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_1c = param_5 + 3;
          pPVar6 = param_1;
          puVar7 = local_10;
          do {
            pPVar10 = pPVar6 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)(byte)*local_1c * (param_8 & 0xffU) + 0x80;
            uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar10[3] + 0x80;
            bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar5 == 0) {
              uVar8 = *(uint *)pPVar6;
            }
            else if (bVar5 == 0xff) {
              uVar8 = *(uint *)pPVar10;
            }
            else {
              PVar1 = pPVar6[2];
              uVar8 = (uint)bVar5;
              iVar9 = ((uint)(byte)pPVar10[2] - (uint)(byte)PVar1) * uVar8 +
                      (0x80 - (uint)((byte)pPVar10[2] < (byte)PVar1));
              PVar2 = pPVar6[1];
              iVar13 = ((uint)(byte)pPVar10[1] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar10[1] < (byte)PVar2));
              PVar3 = *pPVar6;
              iVar11 = ((uint)(byte)*pPVar10 - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar10 < (byte)PVar3));
              uVar8 = (((byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar1) | 0xffffff00
                       ) << 8 | (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                            (char)PVar2)) << 8 |
                      (uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
            }
            local_c = local_c - 1;
            *puVar7 = uVar8;
            puVar7 = puVar7 + 1;
            local_1c = local_1c + 4;
            pPVar6 = pPVar6 + 4;
          } while (0 < (int)local_c);
        }
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_10 = local_10 + in_EDX;
      uVar8 = *(uint *)(param_7 + 0xc);
      uVar4 = *(uint *)(param_7 + 4);
      uVar12 = uVar8 - uVar4;
      uVar8 = (((int)uVar8 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4);
      if ((0x7fffffff < uVar8) && (((int)uVar8 < -1 || (uVar12 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 1007be40   Size: 1665 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  int in_EDX;
  byte bVar10;
  PixelARGB8 PVar11;
  PixelARGB8 PVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 *local_3c;
  PixelARGB8 *local_38;
  PixelARGB8 *local_34;
  undefined4 *local_30;
  int local_2c;
  undefined4 *local_20;
  uint local_1c;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar13 = *(uint *)(param_7 + 4);
  local_2c = 0;
  uVar7 = *(uint *)(param_7 + 0xc);
  uVar14 = uVar7 - uVar13;
  uVar13 = (((int)uVar7 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar7 < uVar13);
  if ((-2 < (int)uVar13) && ((local_20 = in_ECX, uVar13 < 0x80000000 || (0x7fffffff < uVar14)))) {
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar14 < 0x80000000))))) {
      if ((int)uVar14 <= local_2c) {
        return;
      }
      uVar13 = *(uint *)(param_7 + 8);
      uVar7 = *(uint *)param_7;
      local_1c = uVar13 - uVar7;
      iVar15 = (((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7);
      if ((char)param_9 == '\0') {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_30 = local_20;
          local_34 = param_5 + 3;
          pPVar9 = param_1;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)(byte)~(byte)*local_34 * (param_8 & 0xffU) + 0x80;
            uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar10 = (byte)((uVar13 >> 8) + uVar13 >> 8);
            if (bVar10 == 0) {
              local_c = *(undefined4 *)pPVar9;
            }
            else {
              PVar12 = pPVar9[3];
              if (PVar12 == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar10,(int3)*(undefined4 *)pPVar1);
              }
              else if (bVar10 == 0xff) {
                local_c = *(undefined4 *)pPVar1;
              }
              else {
                uVar14 = (uint)bVar10;
                uVar13 = (uint)(byte)PVar12;
                PVar11 = pPVar1[2];
                uVar7 = uVar14 * uVar13 + 0x80;
                bVar10 = ((char)PVar12 - (char)((uVar7 >> 8) + uVar7 >> 8)) + bVar10;
                uVar7 = (byte)pPVar9[2] * uVar13 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                iVar15 = ((uint)(byte)PVar11 - (uVar7 >> 8 & 0xff)) * uVar14;
                PVar12 = SUB41(uVar7 >> 8,0);
                if (bVar10 == 0xff) {
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar7 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar11 = SUB41(uVar7 >> 8,0);
                  iVar8 = ((uint)(byte)pPVar1[1] - (uVar7 >> 8 & 0xff)) * uVar14 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar11));
                  local_c._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) +
                                              (char)PVar12),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar11);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  cVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12;
                }
                else {
                  uVar16 = (uint)bVar10;
                  uVar7 = (CONCAT11(PVar11,bVar10) & 0xff) >> 1;
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar3 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar3 = 0xff;
                  }
                  uVar6 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  PVar12 = SUB41(uVar6 >> 8,0);
                  iVar15 = ((uint)(byte)pPVar1[1] - (uVar6 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar4 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar4 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar10,uVar3),uVar4);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  cVar5 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    cVar5 = -1;
                  }
                }
                local_c = CONCAT31(local_c._1_3_,cVar5);
              }
            }
            local_1c = local_1c - 1;
            *local_30 = local_c;
            local_30 = local_30 + 1;
            local_34 = local_34 + 4;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_3c = local_20;
          local_38 = param_5 + 3;
          pPVar9 = param_1;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)(byte)*local_38 * (param_8 & 0xffU) + 0x80;
            uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar10 = (byte)((uVar13 >> 8) + uVar13 >> 8);
            if (bVar10 == 0) {
              local_8 = *(undefined4 *)pPVar9;
            }
            else {
              PVar12 = pPVar9[3];
              if (PVar12 == (PixelARGB8)0x0) {
                local_8 = CONCAT13(bVar10,(int3)*(undefined4 *)pPVar1);
              }
              else if (bVar10 == 0xff) {
                local_8 = *(undefined4 *)pPVar1;
              }
              else {
                uVar14 = (uint)bVar10;
                uVar7 = (uint)(byte)PVar12;
                PVar11 = pPVar1[2];
                uVar13 = uVar14 * uVar7 + 0x80;
                bVar10 = ((char)PVar12 - (char)((uVar13 >> 8) + uVar13 >> 8)) + bVar10;
                uVar13 = (byte)pPVar9[2] * uVar7 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                iVar15 = ((uint)(byte)PVar11 - (uVar13 >> 8 & 0xff)) * uVar14;
                PVar12 = SUB41(uVar13 >> 8,0);
                if (bVar10 == 0xff) {
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar13 = (byte)pPVar9[1] * uVar7 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar11 = SUB41(uVar13 >> 8,0);
                  iVar8 = ((uint)(byte)pPVar1[1] - (uVar13 >> 8 & 0xff)) * uVar14 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar11));
                  local_8._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) +
                                              (char)PVar12),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar11);
                  uVar13 = (byte)*pPVar9 * uVar7 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  cVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12;
                }
                else {
                  uVar16 = (uint)bVar10;
                  uVar13 = (CONCAT11(PVar11,bVar10) & 0xff) >> 1;
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                  uVar3 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar3 = 0xff;
                  }
                  uVar6 = (byte)pPVar9[1] * uVar7 + 0x80;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  PVar12 = SUB41(uVar6 >> 8,0);
                  iVar15 = ((uint)(byte)pPVar1[1] - (uVar6 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                  uVar4 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar4 = 0xff;
                  }
                  local_8._1_3_ = CONCAT21(CONCAT11(bVar10,uVar3),uVar4);
                  uVar7 = (byte)*pPVar9 * uVar7 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar12 = SUB41(uVar7 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar7 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                  cVar5 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    cVar5 = -1;
                  }
                }
                local_8 = CONCAT31(local_8._1_3_,cVar5);
              }
            }
            local_1c = local_1c - 1;
            *local_3c = local_8;
            local_3c = local_3c + 1;
            local_38 = local_38 + 4;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_1c);
        }
      }
      local_2c = local_2c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_20 = local_20 + in_EDX;
      uVar13 = *(uint *)(param_7 + 0xc);
      uVar7 = *(uint *)(param_7 + 4);
      uVar14 = uVar13 - uVar7;
      uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar14 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 1007c4d0   Size: 893 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  uint uVar4;
  byte bVar5;
  uint *in_ECX;
  PixelARGB8 *pPVar6;
  int in_EDX;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  PixelARGB8 *local_1c;
  int local_18;
  uint *local_10;
  uint local_c;
  
  uVar8 = *(uint *)(param_7 + 4);
  local_18 = 0;
  uVar4 = *(uint *)(param_7 + 0xc);
  uVar12 = uVar4 - uVar8;
  uVar8 = (((int)uVar4 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar4 < uVar8);
  if ((-2 < (int)uVar8) && ((local_10 = in_ECX, uVar8 < 0x80000000 || (0x7fffffff < uVar12)))) {
    while (((int)uVar8 < 1 && (((int)uVar8 < 0 || (uVar12 < 0x80000000))))) {
      if ((int)uVar12 <= local_18) {
        return;
      }
      uVar8 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      local_c = uVar8 - uVar4;
      iVar9 = (((int)uVar8 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar9 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_1c = param_5 + 3;
          pPVar6 = param_1;
          puVar7 = local_10;
          do {
            pPVar10 = pPVar6 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)(byte)~(byte)*local_1c * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar5 == 0) {
              uVar8 = *(uint *)pPVar6;
            }
            else if (bVar5 == 0xff) {
              uVar8 = *(uint *)pPVar10;
            }
            else {
              uVar8 = (uint)bVar5;
              PVar1 = pPVar6[2];
              iVar9 = ((uint)(byte)pPVar10[2] - (uint)(byte)PVar1) * uVar8 +
                      (0x80 - (uint)((byte)pPVar10[2] < (byte)PVar1));
              PVar2 = pPVar6[1];
              PVar3 = *pPVar6;
              iVar13 = ((CONCAT11(PVar1,pPVar10[1]) & 0xff) - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar10[1] < (byte)PVar2));
              iVar11 = ((uint)(byte)*pPVar10 - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar10 < (byte)PVar3));
              uVar8 = (((byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar1) | 0xffffff00
                       ) << 8 | (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                            (char)PVar2)) << 8 |
                      (uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
            }
            local_c = local_c - 1;
            *puVar7 = uVar8;
            puVar7 = puVar7 + 1;
            local_1c = local_1c + 4;
            pPVar6 = pPVar6 + 4;
          } while (0 < (int)local_c);
        }
      }
      else {
        if (iVar9 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_1c = param_5 + 3;
          pPVar6 = param_1;
          puVar7 = local_10;
          do {
            pPVar10 = pPVar6 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)(byte)*local_1c * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar5 == 0) {
              uVar8 = *(uint *)pPVar6;
            }
            else if (bVar5 == 0xff) {
              uVar8 = *(uint *)pPVar10;
            }
            else {
              PVar1 = pPVar6[2];
              uVar8 = (uint)bVar5;
              iVar9 = ((uint)(byte)pPVar10[2] - (uint)(byte)PVar1) * uVar8 +
                      (0x80 - (uint)((byte)pPVar10[2] < (byte)PVar1));
              PVar2 = pPVar6[1];
              iVar13 = ((uint)(byte)pPVar10[1] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar10[1] < (byte)PVar2));
              PVar3 = *pPVar6;
              iVar11 = ((uint)(byte)*pPVar10 - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar10 < (byte)PVar3));
              uVar8 = (((byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar1) | 0xffffff00
                       ) << 8 | (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                            (char)PVar2)) << 8 |
                      (uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
            }
            local_c = local_c - 1;
            *puVar7 = uVar8;
            puVar7 = puVar7 + 1;
            local_1c = local_1c + 4;
            pPVar6 = pPVar6 + 4;
          } while (0 < (int)local_c);
        }
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_10 = local_10 + in_EDX;
      uVar8 = *(uint *)(param_7 + 0xc);
      uVar4 = *(uint *)(param_7 + 4);
      uVar12 = uVar8 - uVar4;
      uVar8 = (((int)uVar8 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar8 < uVar4);
      if ((0x7fffffff < uVar8) && (((int)uVar8 < -1 || (uVar12 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 1007c860   Size: 2220 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  ulonglong uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *in_ECX;
  int iVar17;
  PixelARGB8 *pPVar18;
  int in_EDX;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  undefined4 *local_44;
  PixelARGB8 *local_40;
  PixelARGB8 *local_3c;
  undefined4 *local_38;
  int local_34;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_14;
  undefined4 local_10;
  
  local_34 = 0;
  uVar20 = *(uint *)(param_7 + 4);
  uVar21 = *(uint *)(param_7 + 0xc);
  uVar22 = uVar21 - uVar20;
  uVar20 = (((int)uVar21 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar21 < uVar20);
  if ((-2 < (int)uVar20) && ((local_28 = in_ECX, uVar20 < 0x80000000 || (0x7fffffff < uVar22)))) {
    while (((int)uVar20 < 1 && (((int)uVar20 < 0 || (uVar22 < 0x80000000))))) {
      if ((int)uVar22 <= local_34) {
        return;
      }
      uVar20 = *(uint *)(param_7 + 8);
      uVar21 = *(uint *)param_7;
      local_24 = uVar20 - uVar21;
      iVar23 = (((int)uVar20 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar20 < uVar21);
      if ((char)param_9 == '\0') {
        if (iVar23 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_38 = local_28;
          local_3c = param_5 + 3;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)(byte)~(byte)*local_3c * (param_8 & 0xffU) + 0x80;
            bVar9 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar9 == 0) {
              local_14 = *(undefined4 *)pPVar18;
            }
            else if (bVar9 == 0xff) {
              local_14 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar18[3];
              uVar20 = (uint)(byte)PVar2;
              PVar3 = pPVar1[2];
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar9;
              iVar23 = (uVar21 - uVar20) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar9 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2;
              PVar2 = pPVar18[2];
              if (bVar9 == 0xff) {
                uVar13 = (byte)PVar3 * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)PVar2 * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar9 = (byte)(uVar14 >> 8);
                iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar9));
                uVar13 = (byte)pPVar1[1] * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)pPVar18[1] * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar19 = (byte)(uVar14 >> 8);
                iVar17 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                local_14._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9),
                              (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar19);
                uVar21 = (byte)*pPVar1 * uVar21 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar20 = (byte)*pPVar18 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar9 = (byte)(uVar20 >> 8);
                iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9;
              }
              else {
                PVar4 = pPVar1[1];
                PVar5 = pPVar18[1];
                PVar6 = *pPVar1;
                PVar7 = *pPVar18;
                if (bVar9 == 0) {
                  iVar23 = ((uint)(byte)PVar3 - (uint)(byte)PVar2) * uVar22 +
                           (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
                  iVar17 = ((CONCAT11(PVar5,PVar4) & 0xff) - (uint)(byte)PVar5) * uVar22 +
                           (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                  local_14._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2,
                                       (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar5);
                  iVar23 = ((uint)(byte)PVar6 - (*(ushort *)pPVar18 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                  cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar7;
                }
                else {
                  uVar16 = (uint)bVar9;
                  uVar13 = (byte)PVar3 * uVar21 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  uVar14 = (byte)PVar2 * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  local_44._0_1_ = (byte)(uVar14 >> 8);
                  uVar15 = (uint)(bVar9 >> 1);
                  iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar13 >> 8) < (byte)local_44));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (byte)local_44
                                       ) * 0xff + uVar15) / (ulonglong)(longlong)(int)uVar16;
                  uVar10 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  uVar13 = (byte)PVar4 * uVar21 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  uVar14 = (byte)PVar5 * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar19 = (byte)(uVar14 >> 8);
                  iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar15) / (ulonglong)(longlong)(int)uVar16;
                  uVar11 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  local_14._1_3_ = CONCAT21(CONCAT11(bVar9,uVar10),uVar11);
                  uVar21 = (byte)PVar6 * uVar21 + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21;
                  uVar20 = (byte)PVar7 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar9 = (byte)(uVar20 >> 8);
                  iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9) * 0xff
                          + uVar15) / (ulonglong)(longlong)(int)uVar16;
                  cVar12 = (char)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    cVar12 = -1;
                  }
                }
              }
              local_14 = CONCAT31(local_14._1_3_,cVar12);
            }
            local_24 = local_24 - 1;
            *local_38 = local_14;
            local_38 = local_38 + 1;
            local_3c = local_3c + 4;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_24);
        }
      }
      else {
        if (iVar23 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_44 = local_28;
          local_40 = param_5 + 3;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)(byte)*local_40 * (param_8 & 0xffU) + 0x80;
            bVar9 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar9 == 0) {
              local_10 = *(undefined4 *)pPVar18;
            }
            else if (bVar9 == 0xff) {
              local_10 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar18[3];
              uVar20 = (uint)(byte)PVar2;
              PVar3 = pPVar1[2];
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar9;
              iVar23 = (uVar21 - uVar20) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar9 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2;
              PVar2 = pPVar18[2];
              if (bVar9 == 0xff) {
                uVar13 = (byte)PVar3 * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)PVar2 * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar9 = (byte)(uVar14 >> 8);
                iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar9));
                uVar13 = (byte)pPVar1[1] * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)pPVar18[1] * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar19 = (byte)(uVar14 >> 8);
                iVar17 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                local_10._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9),
                              (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar19);
                uVar21 = (byte)*pPVar1 * uVar21 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar20 = (byte)*pPVar18 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar9 = (byte)(uVar20 >> 8);
                iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9;
              }
              else {
                PVar4 = pPVar1[1];
                PVar5 = pPVar18[1];
                PVar6 = *pPVar1;
                PVar7 = *pPVar18;
                if (bVar9 == 0) {
                  iVar23 = ((uint)(byte)PVar3 - (CONCAT11(PVar5,PVar2) & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
                  iVar17 = ((CONCAT11(PVar5,PVar4) & 0xff) - (uint)(byte)PVar5) * uVar22 +
                           (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                  local_10._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2,
                                       (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar5);
                  iVar23 = ((uint)(byte)PVar6 - (*(ushort *)pPVar18 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                  cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar7;
                }
                else {
                  uVar13 = (byte)PVar3 * uVar21 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  uVar14 = (byte)PVar2 * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar19 = (byte)(uVar14 >> 8);
                  iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                  uVar13 = (uint)bVar9;
                  uVar14 = (uint)(bVar9 >> 1);
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar10 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  uVar15 = (byte)PVar4 * uVar21 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  uVar16 = (byte)PVar5 * uVar20 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar19 = (byte)(uVar16 >> 8);
                  iVar23 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar15 >> 8) < bVar19));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar11 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  local_10._1_3_ = CONCAT21(CONCAT11(bVar9,uVar10),uVar11);
                  uVar21 = (byte)PVar6 * uVar21 + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21;
                  uVar20 = (byte)PVar7 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar9 = (byte)(uVar20 >> 8);
                  iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  cVar12 = (char)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    cVar12 = -1;
                  }
                }
              }
              local_10 = CONCAT31(local_10._1_3_,cVar12);
            }
            local_24 = local_24 - 1;
            *local_44 = local_10;
            local_44 = local_44 + 1;
            local_40 = local_40 + 4;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_24);
        }
      }
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_28 = local_28 + in_EDX;
      uVar20 = *(uint *)(param_7 + 0xc);
      uVar21 = *(uint *)(param_7 + 4);
      uVar22 = uVar20 - uVar21;
      uVar20 = (((int)uVar20 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar20 < uVar21);
      if ((0x7fffffff < uVar20) && (((int)uVar20 < -1 || (uVar22 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
// Address: 1007d120   Size: 529 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  uint uVar5;
  byte bVar6;
  uint *in_ECX;
  int in_EDX;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  uint local_1c;
  uint *local_18;
  int local_10;
  uint *local_c;
  
  uVar7 = *(uint *)(param_5 + 4);
  local_10 = 0;
  uVar5 = *(uint *)(param_5 + 0xc);
  uVar10 = uVar5 - uVar7;
  uVar7 = (((int)uVar5 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7);
  if ((-2 < (int)uVar7) && ((uVar7 < 0x80000000 || (0x7fffffff < uVar10)))) {
    local_c = in_ECX;
    while (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar10 < 0x80000000))))) {
      if ((int)uVar10 <= local_10) {
        return;
      }
      local_18 = local_c;
      uVar7 = *(uint *)(param_5 + 8);
      uVar5 = *(uint *)param_5;
      local_1c = uVar7 - uVar5;
      if (((((int)uVar7 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar7 < uVar5)) +
          (uint)(0x7fffffff < local_1c) != 0) break;
      if (0 < (int)local_1c) {
        pPVar11 = param_1;
        do {
          pPVar1 = pPVar11 + ((int)param_3 - (int)param_1);
          uVar7 = (uint)(byte)pPVar11[((int)param_3 - (int)param_1) + 3] * (param_6 & 0xffU) + 0x80;
          bVar6 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar6 == 0) {
            uVar7 = *(uint *)pPVar11;
          }
          else if (bVar6 == 0xff) {
            uVar7 = *(uint *)pPVar1;
          }
          else {
            PVar2 = pPVar11[2];
            uVar7 = (uint)bVar6;
            iVar8 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar7 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
            PVar3 = pPVar11[1];
            iVar12 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar3) * uVar7 +
                     (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
            PVar4 = *pPVar11;
            iVar9 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar7 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
            uVar7 = (((byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar2) | 0xffffff00)
                     << 8 | (uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3))
                    << 8 | (uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar4);
          }
          local_1c = local_1c - 1;
          *local_18 = uVar7;
          local_18 = local_18 + 1;
          pPVar11 = pPVar11 + 4;
        } while (0 < (int)local_1c);
      }
      local_10 = local_10 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_c = local_c + in_EDX;
      uVar7 = *(uint *)(param_5 + 0xc);
      uVar5 = *(uint *)(param_5 + 4);
      uVar10 = uVar7 - uVar5;
      uVar7 = (((int)uVar7 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar7 < uVar5);
      if ((0x7fffffff < uVar7) && (((int)uVar7 < -1 || (uVar10 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,0>
// Address: 1007d340   Size: 897 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  int iVar8;
  int iVar9;
  int in_EDX;
  byte bVar10;
  PixelARGB8 PVar11;
  PixelARGB8 PVar12;
  uint uVar13;
  PixelARGB8 *pPVar14;
  uint uVar15;
  uint uVar16;
  uint local_30;
  undefined4 *local_2c;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_8;
  
  local_20 = 0;
  uVar13 = *(uint *)(param_5 + 4);
  uVar7 = *(uint *)(param_5 + 0xc);
  uVar15 = uVar7 - uVar13;
  uVar13 = (((int)uVar7 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar7 < uVar13);
  if ((-2 < (int)uVar13) && ((uVar13 < 0x80000000 || (0x7fffffff < uVar15)))) {
    local_1c = in_ECX;
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar15 < 0x80000000))))) {
      if ((int)uVar15 <= local_20) {
        return;
      }
      local_2c = local_1c;
      uVar13 = *(uint *)(param_5 + 8);
      uVar7 = *(uint *)param_5;
      local_30 = uVar13 - uVar7;
      if (((((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7)) +
          (uint)(0x7fffffff < local_30) != 0) break;
      if (0 < (int)local_30) {
        pPVar14 = param_1;
        do {
          pPVar1 = pPVar14 + ((int)param_3 - (int)param_1);
          uVar13 = (uint)(byte)pPVar14[((int)param_3 - (int)param_1) + 3] * (param_6 & 0xffU) + 0x80
          ;
          bVar10 = (byte)((uVar13 >> 8) + uVar13 >> 8);
          if (bVar10 == 0) {
            local_8 = *(undefined4 *)pPVar14;
          }
          else {
            PVar12 = pPVar14[3];
            if (PVar12 == (PixelARGB8)0x0) {
              local_8 = CONCAT13(bVar10,(int3)*(undefined4 *)pPVar1);
            }
            else if (bVar10 == 0xff) {
              local_8 = *(undefined4 *)pPVar1;
            }
            else {
              uVar15 = (uint)bVar10;
              uVar7 = (uint)(byte)PVar12;
              PVar11 = pPVar1[2];
              uVar13 = uVar7 * uVar15 + 0x80;
              bVar10 = ((char)PVar12 - (char)((uVar13 >> 8) + uVar13 >> 8)) + bVar10;
              uVar13 = (byte)pPVar14[2] * uVar7 + 0x80;
              uVar13 = (uVar13 >> 8) + uVar13;
              iVar8 = ((uint)(byte)PVar11 - (uVar13 >> 8 & 0xff)) * uVar15;
              PVar12 = SUB41(uVar13 >> 8,0);
              if (bVar10 == 0xff) {
                iVar8 = iVar8 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                uVar13 = (byte)pPVar14[1] * uVar7 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                PVar11 = SUB41(uVar13 >> 8,0);
                iVar9 = ((uint)(byte)pPVar1[1] - (uVar13 >> 8 & 0xff)) * uVar15 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar11));
                local_8._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar12
                                      ),(char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar11);
                uVar13 = (byte)*pPVar14 * uVar7 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                PVar12 = SUB41(uVar13 >> 8,0);
                iVar8 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar15 +
                        (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                cVar5 = (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar12;
              }
              else {
                uVar16 = (uint)bVar10;
                uVar13 = (CONCAT11(PVar11,bVar10) & 0xff) >> 1;
                iVar8 = iVar8 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar12) *
                         0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                uVar3 = (undefined1)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar3 = 0xff;
                }
                uVar6 = (byte)pPVar14[1] * uVar7 + 0x80;
                uVar6 = (uVar6 >> 8) + uVar6;
                PVar12 = SUB41(uVar6 >> 8,0);
                iVar8 = ((uint)(byte)pPVar1[1] - (uVar6 >> 8 & 0xff)) * uVar15 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar12) *
                         0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                uVar4 = (undefined1)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar4 = 0xff;
                }
                local_8._1_3_ = CONCAT21(CONCAT11(bVar10,uVar3),uVar4);
                uVar7 = (byte)*pPVar14 * uVar7 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                PVar12 = SUB41(uVar7 >> 8,0);
                iVar8 = ((uint)(byte)*pPVar1 - (uVar7 >> 8 & 0xff)) * uVar15 +
                        (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar12) *
                         0xff + uVar13) / (ulonglong)(longlong)(int)uVar16;
                cVar5 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  cVar5 = -1;
                }
              }
              local_8 = CONCAT31(local_8._1_3_,cVar5);
            }
          }
          local_30 = local_30 - 1;
          *local_2c = local_8;
          local_2c = local_2c + 1;
          pPVar14 = pPVar14 + 4;
        } while (0 < (int)local_30);
      }
      local_20 = local_20 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_1c = local_1c + in_EDX;
      uVar13 = *(uint *)(param_5 + 0xc);
      uVar7 = *(uint *)(param_5 + 4);
      uVar15 = uVar13 - uVar7;
      uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar15 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
// Address: 1007d6d0   Size: 508 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  uint uVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  uint *in_ECX;
  int in_EDX;
  uint uVar7;
  PixelARGB8 *pPVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int local_18;
  uint *local_c;
  
  uVar7 = *(uint *)(param_5 + 4);
  uVar4 = *(uint *)(param_5 + 0xc);
  uVar5 = uVar4 - uVar7;
  local_18 = 0;
  uVar7 = (((int)uVar4 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar4 < uVar7);
  if ((-2 < (int)uVar7) && ((local_c = in_ECX, uVar7 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      uVar7 = *(uint *)(param_5 + 8);
      uVar4 = *(uint *)param_5;
      uVar5 = uVar7 - uVar4;
      if (((((int)uVar7 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar8 = param_1;
        puVar11 = local_c;
        do {
          pPVar6 = pPVar8 + ((int)param_3 - (int)param_1);
          if ((char)param_6 == '\0') {
            uVar7 = *(uint *)pPVar8;
          }
          else if ((char)param_6 == -1) {
            uVar7 = *(uint *)pPVar6;
          }
          else {
            PVar1 = pPVar8[2];
            uVar7 = param_6 & 0xff;
            iVar9 = ((CONCAT11(PVar1,pPVar6[2]) & 0xff) - (uint)(byte)PVar1) * uVar7 +
                    (0x80 - (uint)((byte)pPVar6[2] < (byte)PVar1));
            PVar2 = pPVar8[1];
            iVar10 = ((uint)(byte)pPVar6[1] - (uint)(byte)PVar2) * uVar7 +
                     (0x80 - (uint)((byte)pPVar6[1] < (byte)PVar2));
            PVar3 = *pPVar8;
            iVar12 = ((CONCAT11(PVar2,*pPVar6) & 0xff) - (uint)(byte)PVar3) * uVar7 +
                     (0x80 - (uint)((byte)*pPVar6 < (byte)PVar3));
            uVar7 = (((byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar1) | 0xffffff00)
                     << 8 | (uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar2))
                    << 8 | (uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3);
          }
          *puVar11 = uVar7;
          uVar5 = uVar5 - 1;
          puVar11 = puVar11 + 1;
          pPVar8 = pPVar8 + 4;
        } while (0 < (int)uVar5);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_c = local_c + in_EDX;
      uVar7 = *(uint *)(param_5 + 4);
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar5 = uVar4 - uVar7;
      uVar7 = (((int)uVar4 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar4 < uVar7);
      if ((0x7fffffff < uVar7) && (((int)uVar7 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,1>
// Address: 1007d8e0   Size: 1150 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  uint uVar8;
  ulonglong uVar9;
  byte bVar10;
  char cVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *in_ECX;
  int iVar17;
  int iVar18;
  int in_EDX;
  uint uVar19;
  byte bVar20;
  PixelARGB8 *pPVar21;
  uint uVar22;
  uint uVar23;
  int local_38;
  undefined4 *local_34;
  byte local_28;
  undefined4 *local_20;
  uint local_1c;
  undefined4 local_10;
  undefined2 local_8;
  
  local_38 = 0;
  uVar19 = *(uint *)(param_5 + 4);
  uVar8 = *(uint *)(param_5 + 0xc);
  uVar14 = uVar8 - uVar19;
  uVar19 = (((int)uVar8 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar8 < uVar19);
  if ((-2 < (int)uVar19) && ((local_20 = in_ECX, uVar19 < 0x80000000 || (0x7fffffff < uVar14)))) {
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar14 < 0x80000000))))) {
      if ((int)uVar14 <= local_38) {
        return;
      }
      local_34 = local_20;
      uVar19 = *(uint *)(param_5 + 8);
      uVar8 = *(uint *)param_5;
      local_1c = uVar19 - uVar8;
      if (((((int)uVar19 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar19 < uVar8)) +
          (uint)(0x7fffffff < local_1c) != 0) break;
      if (0 < (int)local_1c) {
        pPVar21 = param_1;
        do {
          pPVar1 = pPVar21 + ((int)param_3 - (int)param_1);
          if ((char)param_6 == '\0') {
            local_10 = *(undefined4 *)pPVar21;
          }
          else if ((char)param_6 == -1) {
            local_10 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar21[3];
            PVar3 = pPVar1[2];
            uVar14 = CONCAT11(PVar3,PVar2) & 0xff;
            uVar19 = (uint)(byte)pPVar1[3];
            uVar8 = param_6 & 0xff;
            iVar17 = (uVar19 - uVar14) * uVar8 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
            bVar10 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar2;
            PVar2 = pPVar21[2];
            if (bVar10 == 0xff) {
              uVar15 = (byte)PVar3 * uVar19 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              uVar16 = (byte)PVar2 * uVar14 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar10 = (byte)(uVar16 >> 8);
              iVar17 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar8 +
                       (0x80 - (uint)((byte)(uVar15 >> 8) < bVar10));
              uVar15 = (byte)pPVar1[1] * uVar19 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              uVar16 = (byte)pPVar21[1] * uVar14 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar20 = (byte)(uVar16 >> 8);
              iVar18 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar8 +
                       (0x80 - (uint)((byte)(uVar15 >> 8) < bVar20));
              local_10._1_3_ =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar10),
                            (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar20);
              uVar19 = (byte)*pPVar1 * uVar19 + 0x80;
              uVar19 = (uVar19 >> 8) + uVar19;
              uVar14 = (byte)*pPVar21 * uVar14 + 0x80;
              uVar14 = (uVar14 >> 8) + uVar14;
              bVar10 = (byte)(uVar14 >> 8);
              iVar17 = ((uVar19 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar8 +
                       (0x80 - (uint)((byte)(uVar19 >> 8) < bVar10));
              cVar11 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar10;
            }
            else {
              PVar4 = pPVar1[1];
              PVar5 = pPVar21[1];
              PVar6 = *pPVar1;
              PVar7 = *pPVar21;
              local_8 = CONCAT11(PVar6,PVar7);
              if (bVar10 == 0) {
                iVar17 = ((uint)(byte)PVar3 - (uint)(byte)PVar2) * uVar8 +
                         (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
                iVar18 = ((CONCAT11(PVar5,PVar4) & 0xff) - (uint)(byte)PVar5) * uVar8 +
                         (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                local_10._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar2,
                                     (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar5);
                iVar17 = ((uint)(byte)PVar6 - (local_8 & 0xff)) * uVar8 +
                         (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                cVar11 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar7;
              }
              else {
                uVar15 = (byte)PVar3 * uVar19 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar16 = (byte)PVar2 * uVar14 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                local_28 = (byte)(uVar16 >> 8);
                uVar23 = (uint)bVar10;
                uVar22 = (uint)(bVar10 >> 1);
                iVar17 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar8 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < local_28));
                uVar9 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + local_28) * 0xff
                        + uVar22) / (ulonglong)(longlong)(int)uVar23;
                uVar12 = (undefined1)uVar9;
                if ((uVar9 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                uVar15 = (byte)PVar4 * uVar19 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar16 = (byte)PVar5 * uVar14 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar20 = (byte)(uVar16 >> 8);
                iVar17 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar8 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < bVar20));
                uVar9 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar20) * 0xff +
                        uVar22) / (ulonglong)(longlong)(int)uVar23;
                uVar13 = (undefined1)uVar9;
                if ((uVar9 & 0xff00) != 0) {
                  uVar13 = 0xff;
                }
                local_10._1_3_ = CONCAT21(CONCAT11(bVar10,uVar12),uVar13);
                uVar19 = (byte)PVar6 * uVar19 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar14 = (byte)PVar7 * uVar14 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar10 = (byte)(uVar14 >> 8);
                iVar17 = ((uVar19 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar8 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar10));
                uVar9 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar10) * 0xff +
                        uVar22) / (ulonglong)(longlong)(int)uVar23;
                cVar11 = (char)uVar9;
                if ((uVar9 & 0xff00) != 0) {
                  cVar11 = -1;
                }
              }
            }
            local_10 = CONCAT31(local_10._1_3_,cVar11);
          }
          *local_34 = local_10;
          local_34 = local_34 + 1;
          local_1c = local_1c - 1;
          pPVar21 = pPVar21 + 4;
        } while (0 < (int)local_1c);
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_20 = local_20 + in_EDX;
      uVar19 = *(uint *)(param_5 + 4);
      uVar8 = *(uint *)(param_5 + 0xc);
      uVar14 = uVar8 - uVar19;
      uVar19 = (((int)uVar8 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar8 < uVar19);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar14 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1007dd70   Size: 1114 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelABGR32F const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               uchar param_8,bool param_9,bool param_10)

{
  uint uVar1;
  int in_ECX;
  int iVar2;
  char cVar3;
  int in_EDX;
  uint uVar4;
  PixelARGB8 *pPVar5;
  PixelARGB8 *pPVar6;
  uint uVar7;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  uVar4 = *(uint *)(param_5 + 4);
  local_c = 0;
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar7 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar7)))) {
    local_8 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_c) {
        return;
      }
      uVar4 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar7 = uVar4 - uVar1;
        iVar2 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar2 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar5 = param_3 + 0xc;
            pPVar6 = param_1;
            do {
              uVar4 = (uint)ROUND((1.0 - *(float *)pPVar5) * 255.0 + 0.5);
              if ((uVar4 & 0xffffff00) != 0) {
                uVar4 = (uint)(byte)((1.0 - *(float *)pPVar5 <= 0.0) - 1);
              }
              uVar4 = (uVar4 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar6[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar6;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar7 = uVar7 - 1;
              pPVar5 = pPVar5 + 0x10;
              *(undefined4 *)(pPVar6 + (local_8 - (int)param_1)) = local_10;
              pPVar6 = pPVar6 + 4;
            } while (0 < (int)uVar7);
          }
        }
        else {
          if (iVar2 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar5 = param_3 + 0xc;
            pPVar6 = param_1;
            do {
              uVar4 = (uint)ROUND(*(float *)pPVar5 * 255.0 + 0.5);
              if ((uVar4 & 0xffffff00) != 0) {
                uVar4 = (uint)(byte)((*(float *)pPVar5 <= 0.0) - 1);
              }
              uVar4 = (uVar4 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar6[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar6;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar7 = uVar7 - 1;
              pPVar5 = pPVar5 + 0x10;
              *(undefined4 *)(pPVar6 + (local_8 - (int)param_1)) = local_10;
              pPVar6 = pPVar6 + 4;
            } while (0 < (int)uVar7);
          }
        }
      }
      else {
        uVar7 = uVar4 - uVar1;
        iVar2 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar2 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar5 = param_3 + 0xc;
            pPVar6 = param_1;
            do {
              uVar4 = (uint)ROUND((1.0 - *(float *)pPVar5) * 255.0 + 0.5);
              if ((uVar4 & 0xffffff00) != 0) {
                uVar4 = (uint)(byte)((1.0 - *(float *)pPVar5 <= 0.0) - 1);
              }
              uVar4 = (uVar4 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar6[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar6;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar7 = uVar7 - 1;
              pPVar5 = pPVar5 + 0x10;
              *(undefined4 *)(pPVar6 + (local_8 - (int)param_1)) = local_10;
              pPVar6 = pPVar6 + 4;
            } while (0 < (int)uVar7);
          }
        }
        else {
          if (iVar2 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar5 = param_3 + 0xc;
            pPVar6 = param_1;
            do {
              uVar4 = (uint)ROUND(*(float *)pPVar5 * 255.0 + 0.5);
              if ((uVar4 & 0xffffff00) != 0) {
                uVar4 = (uint)(byte)((*(float *)pPVar5 <= 0.0) - 1);
              }
              uVar4 = (uVar4 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar6[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar6;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar7 = uVar7 - 1;
              pPVar5 = pPVar5 + 0x10;
              *(undefined4 *)(pPVar6 + (local_8 - (int)param_1)) = local_10;
              pPVar6 = pPVar6 + 4;
            } while (0 < (int)uVar7);
          }
        }
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 0x10;
      local_8 = local_8 + in_EDX * 4;
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar1 = *(uint *)(param_5 + 4);
      uVar7 = uVar4 - uVar1;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 1007e1e0   Size: 1060 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint *in_ECX;
  int in_EDX;
  uint uVar8;
  PixelARGB8 *pPVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int local_24;
  PixelARGB8 *local_20;
  PixelARGB8 *local_1c;
  uint *local_18;
  uint local_10;
  
  local_24 = 0;
  uVar8 = *(uint *)(param_7 + 4);
  uVar5 = *(uint *)(param_7 + 0xc);
  uVar7 = uVar5 - uVar8;
  uVar8 = (((int)uVar5 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8);
  if ((-2 < (int)uVar8) && ((local_18 = in_ECX, uVar8 < 0x80000000 || (0x7fffffff < uVar7)))) {
    while (((int)uVar8 < 1 && (((int)uVar8 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_24) {
        return;
      }
      uVar8 = *(uint *)(param_7 + 8);
      uVar5 = *(uint *)param_7;
      local_10 = uVar8 - uVar5;
      iVar12 = (((int)uVar8 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar8 < uVar5);
      if ((char)param_9 == '\0') {
        if (iVar12 + (uint)(0x7fffffff < local_10) != 0) break;
        if (0 < (int)local_10) {
          local_1c = param_5 + 0xc;
          pPVar9 = param_1;
          puVar11 = local_18;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)ROUND((1.0 - *(float *)local_1c) * 255.0 + 0.5);
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((1.0 - *(float *)local_1c <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar6 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar6 == 0) {
              uVar8 = *(uint *)pPVar9;
            }
            else if (bVar6 == 0xff) {
              uVar8 = *(uint *)pPVar1;
            }
            else {
              PVar2 = pPVar9[2];
              uVar8 = (uint)bVar6;
              iVar12 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              PVar3 = pPVar9[1];
              PVar4 = *pPVar9;
              iVar13 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
              iVar10 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              uVar8 = (((byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2) |
                       0xffffff00) << 8 |
                      (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3)) << 8
                      | (uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar4);
            }
            *puVar11 = uVar8;
            local_1c = local_1c + 0x10;
            puVar11 = puVar11 + 1;
            local_10 = local_10 - 1;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_10);
        }
      }
      else {
        if (iVar12 + (uint)(0x7fffffff < local_10) != 0) break;
        if (0 < (int)local_10) {
          local_20 = param_5 + 0xc;
          pPVar9 = param_1;
          puVar11 = local_18;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)ROUND(*(float *)local_20 * 255.0 + 0.5);
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((*(float *)local_20 <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar6 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar6 == 0) {
              uVar8 = *(uint *)pPVar9;
            }
            else if (bVar6 == 0xff) {
              uVar8 = *(uint *)pPVar1;
            }
            else {
              PVar2 = pPVar9[2];
              uVar8 = (uint)bVar6;
              iVar12 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              PVar3 = pPVar9[1];
              PVar4 = *pPVar9;
              iVar13 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
              iVar10 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              uVar8 = (((byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2) |
                       0xffffff00) << 8 |
                      (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3)) << 8
                      | (uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar4);
            }
            *puVar11 = uVar8;
            local_10 = local_10 - 1;
            puVar11 = puVar11 + 1;
            local_20 = local_20 + 0x10;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_10);
        }
      }
      local_24 = local_24 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_18 = local_18 + in_EDX;
      uVar8 = *(uint *)(param_7 + 4);
      uVar5 = *(uint *)(param_7 + 0xc);
      uVar7 = uVar5 - uVar8;
      uVar8 = (((int)uVar5 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8);
      if ((0x7fffffff < uVar8) && (((int)uVar8 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 1007e610   Size: 1788 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  char cVar5;
  uint uVar6;
  undefined4 *in_ECX;
  uint uVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  int in_EDX;
  byte bVar10;
  PixelARGB8 PVar11;
  PixelARGB8 PVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  PixelARGB8 *local_3c;
  PixelARGB8 *local_38;
  int local_2c;
  undefined4 *local_28;
  uint local_1c;
  undefined4 *local_18;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar13 = *(uint *)(param_7 + 4);
  local_2c = 0;
  uVar7 = *(uint *)(param_7 + 0xc);
  uVar14 = uVar7 - uVar13;
  uVar13 = (((int)uVar7 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar7 < uVar13);
  if ((-2 < (int)uVar13) && ((local_28 = in_ECX, uVar13 < 0x80000000 || (0x7fffffff < uVar14)))) {
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar14 < 0x80000000))))) {
      if ((int)uVar14 <= local_2c) {
        return;
      }
      local_18 = local_28;
      uVar13 = *(uint *)(param_7 + 8);
      uVar7 = *(uint *)param_7;
      local_1c = uVar13 - uVar7;
      iVar15 = (((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7);
      if ((char)param_9 == '\0') {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_3c = param_5 + 0xc;
          pPVar9 = param_1;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)ROUND((1.0 - *(float *)local_3c) * 255.0 + 0.5);
            if ((uVar13 & 0xffffff00) != 0) {
              uVar13 = (uint)(byte)((1.0 - *(float *)local_3c <= 0.0) - 1);
            }
            uVar13 = (uVar13 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar10 = (byte)((uVar13 >> 8) + uVar13 >> 8);
            if (bVar10 == 0) {
              local_c = *(undefined4 *)pPVar9;
            }
            else {
              PVar12 = pPVar9[3];
              if (PVar12 == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar10,(int3)*(undefined4 *)pPVar1);
              }
              else if (bVar10 == 0xff) {
                local_c = *(undefined4 *)pPVar1;
              }
              else {
                uVar14 = (uint)bVar10;
                uVar13 = (uint)(byte)PVar12;
                PVar11 = pPVar1[2];
                uVar7 = uVar14 * uVar13 + 0x80;
                bVar10 = ((char)PVar12 - (char)((uVar7 >> 8) + uVar7 >> 8)) + bVar10;
                uVar7 = (byte)pPVar9[2] * uVar13 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                iVar15 = ((uint)(byte)PVar11 - (uVar7 >> 8 & 0xff)) * uVar14;
                PVar12 = SUB41(uVar7 >> 8,0);
                if (bVar10 == 0xff) {
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar7 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar11 = SUB41(uVar7 >> 8,0);
                  iVar8 = ((uint)(byte)pPVar1[1] - (uVar7 >> 8 & 0xff)) * uVar14 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar11));
                  local_c._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) +
                                              (char)PVar12),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar11);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  cVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12;
                }
                else {
                  uVar16 = (uint)bVar10;
                  uVar7 = (CONCAT11(PVar11,bVar10) & 0xff) >> 1;
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar3 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar3 = 0xff;
                  }
                  uVar6 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  PVar12 = SUB41(uVar6 >> 8,0);
                  iVar15 = ((uint)(byte)pPVar1[1] - (uVar6 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar4 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar4 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar10,uVar3),uVar4);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  cVar5 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    cVar5 = -1;
                  }
                }
                local_c = CONCAT31(local_c._1_3_,cVar5);
              }
            }
            local_1c = local_1c - 1;
            *local_18 = local_c;
            local_18 = local_18 + 1;
            local_3c = local_3c + 0x10;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_38 = param_5 + 0xc;
          pPVar9 = param_1;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)ROUND(*(float *)local_38 * 255.0 + 0.5);
            if ((uVar13 & 0xffffff00) != 0) {
              uVar13 = (uint)(byte)((*(float *)local_38 <= 0.0) - 1);
            }
            uVar13 = (uVar13 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar10 = (byte)((uVar13 >> 8) + uVar13 >> 8);
            if (bVar10 == 0) {
              local_8 = *(undefined4 *)pPVar9;
            }
            else {
              PVar12 = pPVar9[3];
              if (PVar12 == (PixelARGB8)0x0) {
                local_8 = CONCAT13(bVar10,(int3)*(undefined4 *)pPVar1);
              }
              else if (bVar10 == 0xff) {
                local_8 = *(undefined4 *)pPVar1;
              }
              else {
                uVar14 = (uint)bVar10;
                uVar13 = (uint)(byte)PVar12;
                PVar11 = pPVar1[2];
                uVar7 = uVar14 * uVar13 + 0x80;
                bVar10 = ((char)PVar12 - (char)((uVar7 >> 8) + uVar7 >> 8)) + bVar10;
                uVar7 = (byte)pPVar9[2] * uVar13 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                iVar15 = ((uint)(byte)PVar11 - (uVar7 >> 8 & 0xff)) * uVar14;
                PVar12 = SUB41(uVar7 >> 8,0);
                if (bVar10 == 0xff) {
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar7 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar11 = SUB41(uVar7 >> 8,0);
                  iVar8 = ((uint)(byte)pPVar1[1] - (uVar7 >> 8 & 0xff)) * uVar14 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar11));
                  local_8._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) +
                                              (char)PVar12),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar11);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  cVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12;
                }
                else {
                  uVar16 = (uint)bVar10;
                  uVar7 = (CONCAT11(PVar11,bVar10) & 0xff) >> 1;
                  iVar15 = iVar15 + (0x80 - (uint)((byte)PVar11 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar3 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar3 = 0xff;
                  }
                  uVar6 = (byte)pPVar9[1] * uVar13 + 0x80;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  PVar12 = SUB41(uVar6 >> 8,0);
                  iVar15 = ((uint)(byte)pPVar1[1] - (uVar6 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  uVar4 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar4 = 0xff;
                  }
                  local_8._1_3_ = CONCAT21(CONCAT11(bVar10,uVar3),uVar4);
                  uVar13 = (byte)*pPVar9 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar12 = SUB41(uVar13 >> 8,0);
                  iVar15 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar12));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar12)
                           * 0xff + uVar7) / (ulonglong)(longlong)(int)uVar16;
                  cVar5 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    cVar5 = -1;
                  }
                }
                local_8 = CONCAT31(local_8._1_3_,cVar5);
              }
            }
            local_1c = local_1c - 1;
            *local_18 = local_8;
            local_18 = local_18 + 1;
            local_38 = local_38 + 0x10;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_1c);
        }
      }
      local_2c = local_2c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_28 = local_28 + in_EDX;
      uVar13 = *(uint *)(param_7 + 0xc);
      uVar7 = *(uint *)(param_7 + 4);
      uVar14 = uVar13 - uVar7;
      uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar13 < uVar7);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar14 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1007ed20   Size: 1011 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  uint uVar5;
  uint uVar6;
  uint *in_ECX;
  byte bVar7;
  int in_EDX;
  uint uVar8;
  PixelARGB8 *pPVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int local_28;
  PixelARGB8 *local_24;
  PixelARGB8 *local_1c;
  uint *local_18;
  uint local_10;
  
  local_28 = 0;
  uVar8 = *(uint *)(param_7 + 4);
  uVar5 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar5 - uVar8;
  uVar8 = (((int)uVar5 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8);
  if ((-2 < (int)uVar8) && ((local_18 = in_ECX, uVar8 < 0x80000000 || (0x7fffffff < uVar6)))) {
    while (((int)uVar8 < 1 && (((int)uVar8 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_28) {
        return;
      }
      uVar8 = *(uint *)(param_7 + 8);
      uVar5 = *(uint *)param_7;
      local_10 = uVar8 - uVar5;
      iVar12 = (((int)uVar8 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar8 < uVar5);
      if ((char)param_9 == '\0') {
        if (iVar12 + (uint)(0x7fffffff < local_10) != 0) break;
        if (0 < (int)local_10) {
          local_1c = param_5 + 0xc;
          pPVar9 = param_1;
          puVar11 = local_18;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)ROUND((1.0 - *(float *)local_1c) * 255.0 + 0.5);
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((1.0 - *(float *)local_1c <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar7 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar7 == 0) {
              uVar8 = *(uint *)pPVar9;
            }
            else if (bVar7 == 0xff) {
              uVar8 = *(uint *)pPVar1;
            }
            else {
              uVar8 = (uint)bVar7;
              PVar2 = pPVar9[2];
              iVar12 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              PVar3 = pPVar9[1];
              PVar4 = *pPVar9;
              iVar13 = ((CONCAT11(PVar2,pPVar1[1]) & 0xff) - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
              iVar10 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              uVar8 = (((byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2) |
                       0xffffff00) << 8 |
                      (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3)) << 8
                      | (uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar4);
            }
            local_10 = local_10 - 1;
            *puVar11 = uVar8;
            puVar11 = puVar11 + 1;
            local_1c = local_1c + 0x10;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_10);
        }
      }
      else {
        if (iVar12 + (uint)(0x7fffffff < local_10) != 0) break;
        if (0 < (int)local_10) {
          local_24 = param_5 + 0xc;
          pPVar9 = param_1;
          puVar11 = local_18;
          do {
            pPVar1 = pPVar9 + ((int)param_3 - (int)param_1);
            uVar8 = (uint)ROUND(*(float *)local_24 * 255.0 + 0.5);
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((*(float *)local_24 <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar7 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar7 == 0) {
              uVar8 = *(uint *)pPVar9;
            }
            else if (bVar7 == 0xff) {
              uVar8 = *(uint *)pPVar1;
            }
            else {
              uVar8 = (uint)bVar7;
              PVar2 = pPVar9[2];
              iVar12 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              PVar3 = pPVar9[1];
              PVar4 = *pPVar9;
              iVar13 = ((CONCAT11(PVar2,pPVar1[1]) & 0xff) - (uint)(byte)PVar3) * uVar8 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
              iVar10 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar8 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              uVar8 = (((byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2) |
                       0xffffff00) << 8 |
                      (uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3)) << 8
                      | (uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar4);
            }
            local_10 = local_10 - 1;
            *puVar11 = uVar8;
            puVar11 = puVar11 + 1;
            local_24 = local_24 + 0x10;
            pPVar9 = pPVar9 + 4;
          } while (0 < (int)local_10);
        }
      }
      local_28 = local_28 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_18 = local_18 + in_EDX;
      uVar8 = *(uint *)(param_7 + 4);
      uVar5 = *(uint *)(param_7 + 0xc);
      uVar6 = uVar5 - uVar8;
      uVar8 = (((int)uVar5 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar5 < uVar8);
      if ((0x7fffffff < uVar8) && (((int)uVar8 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1007f120   Size: 2341 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  ulonglong uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *in_ECX;
  int iVar17;
  PixelARGB8 *pPVar18;
  int in_EDX;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  PixelARGB8 *local_48;
  PixelARGB8 *local_44;
  int local_38;
  undefined4 *local_34;
  uint local_28;
  undefined4 *local_24;
  undefined4 local_14;
  undefined4 local_10;
  
  local_38 = 0;
  uVar20 = *(uint *)(param_7 + 4);
  uVar21 = *(uint *)(param_7 + 0xc);
  uVar22 = uVar21 - uVar20;
  uVar20 = (((int)uVar21 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar21 < uVar20);
  if ((-2 < (int)uVar20) && ((local_34 = in_ECX, uVar20 < 0x80000000 || (0x7fffffff < uVar22)))) {
    while (((int)uVar20 < 1 && (((int)uVar20 < 0 || (uVar22 < 0x80000000))))) {
      if ((int)uVar22 <= local_38) {
        return;
      }
      local_24 = local_34;
      uVar20 = *(uint *)(param_7 + 8);
      uVar21 = *(uint *)param_7;
      local_28 = uVar20 - uVar21;
      iVar23 = (((int)uVar20 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar20 < uVar21);
      if ((char)param_9 == '\0') {
        if (iVar23 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_48 = param_5 + 0xc;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)ROUND((1.0 - *(float *)local_48) * 255.0 + 0.5);
            if ((uVar20 & 0xffffff00) != 0) {
              uVar20 = (uint)(byte)((1.0 - *(float *)local_48 <= 0.0) - 1);
            }
            uVar20 = (uVar20 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar9 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar9 == 0) {
              local_14 = *(undefined4 *)pPVar18;
            }
            else if (bVar9 == 0xff) {
              local_14 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar18[3];
              uVar20 = (uint)(byte)PVar2;
              PVar3 = pPVar1[2];
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar9;
              iVar23 = (uVar21 - uVar20) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar9 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2;
              PVar2 = pPVar18[2];
              if (bVar9 == 0xff) {
                uVar13 = (byte)PVar3 * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)PVar2 * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar9 = (byte)(uVar14 >> 8);
                iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar9));
                uVar13 = (byte)pPVar1[1] * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)pPVar18[1] * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar19 = (byte)(uVar14 >> 8);
                iVar17 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                local_14._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9),
                              (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar19);
                uVar21 = (byte)*pPVar1 * uVar21 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar20 = (byte)*pPVar18 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar9 = (byte)(uVar20 >> 8);
                iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9;
              }
              else {
                PVar4 = pPVar1[1];
                PVar5 = pPVar18[1];
                PVar6 = *pPVar1;
                PVar7 = *pPVar18;
                if (bVar9 == 0) {
                  iVar23 = ((uint)(byte)PVar3 - (CONCAT11(PVar5,PVar2) & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
                  iVar17 = ((CONCAT11(PVar5,PVar4) & 0xff) - (uint)(byte)PVar5) * uVar22 +
                           (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                  local_14._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2,
                                       (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar5);
                  iVar23 = ((uint)(byte)PVar6 - (*(ushort *)pPVar18 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                  cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar7;
                }
                else {
                  uVar13 = (byte)PVar3 * uVar21 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  uVar14 = (byte)PVar2 * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar19 = (byte)(uVar14 >> 8);
                  iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                  uVar13 = (uint)bVar9;
                  uVar14 = (uint)(bVar9 >> 1);
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar10 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  uVar15 = (byte)PVar4 * uVar21 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  uVar16 = (byte)PVar5 * uVar20 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar19 = (byte)(uVar16 >> 8);
                  iVar23 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar15 >> 8) < bVar19));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar11 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  local_14._1_3_ = CONCAT21(CONCAT11(bVar9,uVar10),uVar11);
                  uVar21 = (byte)PVar6 * uVar21 + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21;
                  uVar20 = (byte)PVar7 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar9 = (byte)(uVar20 >> 8);
                  iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  cVar12 = (char)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    cVar12 = -1;
                  }
                }
              }
              local_14 = CONCAT31(local_14._1_3_,cVar12);
            }
            local_28 = local_28 - 1;
            *local_24 = local_14;
            local_24 = local_24 + 1;
            local_48 = local_48 + 0x10;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_28);
        }
      }
      else {
        if (iVar23 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_44 = param_5 + 0xc;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)ROUND(*(float *)local_44 * 255.0 + 0.5);
            if ((uVar20 & 0xffffff00) != 0) {
              uVar20 = (uint)(byte)((*(float *)local_44 <= 0.0) - 1);
            }
            uVar20 = (uVar20 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar9 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar9 == 0) {
              local_10 = *(undefined4 *)pPVar18;
            }
            else if (bVar9 == 0xff) {
              local_10 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar18[3];
              uVar20 = (uint)(byte)PVar2;
              PVar3 = pPVar1[2];
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar9;
              iVar23 = (uVar21 - uVar20) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar9 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2;
              PVar2 = pPVar18[2];
              if (bVar9 == 0xff) {
                uVar13 = (byte)PVar3 * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)PVar2 * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar9 = (byte)(uVar14 >> 8);
                iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar9));
                uVar13 = (byte)pPVar1[1] * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar14 = (byte)pPVar18[1] * uVar20 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar19 = (byte)(uVar14 >> 8);
                iVar17 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                local_10._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9),
                              (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar19);
                uVar21 = (byte)*pPVar1 * uVar21 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar20 = (byte)*pPVar18 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar9 = (byte)(uVar20 >> 8);
                iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9;
              }
              else {
                PVar4 = pPVar1[1];
                PVar5 = pPVar18[1];
                PVar6 = *pPVar1;
                PVar7 = *pPVar18;
                if (bVar9 == 0) {
                  iVar23 = ((uint)(byte)PVar3 - (CONCAT11(PVar5,PVar2) & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
                  iVar17 = ((CONCAT11(PVar5,PVar4) & 0xff) - (uint)(byte)PVar5) * uVar22 +
                           (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                  local_10._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar2,
                                       (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar5);
                  iVar23 = ((uint)(byte)PVar6 - (*(ushort *)pPVar18 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                  cVar12 = (char)((uint)((iVar23 >> 8) + iVar23) >> 8) + (char)PVar7;
                }
                else {
                  uVar13 = (byte)PVar3 * uVar21 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  uVar14 = (byte)PVar2 * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar19 = (byte)(uVar14 >> 8);
                  iVar23 = ((uVar13 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                  uVar13 = (uint)bVar9;
                  uVar14 = (uint)(bVar9 >> 1);
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar10 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  uVar15 = (byte)PVar4 * uVar21 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  uVar16 = (byte)PVar5 * uVar20 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar19 = (byte)(uVar16 >> 8);
                  iVar23 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar15 >> 8) < bVar19));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar19) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  uVar11 = (undefined1)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  local_10._1_3_ = CONCAT21(CONCAT11(bVar9,uVar10),uVar11);
                  uVar21 = (byte)PVar6 * uVar21 + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21;
                  uVar20 = (byte)PVar7 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar9 = (byte)(uVar20 >> 8);
                  iVar23 = ((uVar21 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)((byte)(uVar21 >> 8) < bVar9));
                  uVar8 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar23 >> 8) + iVar23) >> 8) + bVar9) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)uVar13;
                  cVar12 = (char)uVar8;
                  if ((uVar8 & 0xff00) != 0) {
                    cVar12 = -1;
                  }
                }
              }
              local_10 = CONCAT31(local_10._1_3_,cVar12);
            }
            local_28 = local_28 - 1;
            *local_24 = local_10;
            local_24 = local_24 + 1;
            local_44 = local_44 + 0x10;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_28);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_34 = local_34 + in_EDX;
      uVar20 = *(uint *)(param_7 + 0xc);
      uVar21 = *(uint *)(param_7 + 4);
      uVar22 = uVar20 - uVar21;
      uVar20 = (((int)uVar20 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar20 < uVar21);
      if ((0x7fffffff < uVar20) && (((int)uVar20 < -1 || (uVar22 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 1008dd50   Size: 884 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelARGB8 *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  PixelABGR32F *pPVar4;
  int in_EDX;
  PixelABGR32F *pPVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar3 = *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_5 + 0xc);
  uVar6 = uVar2 - uVar3;
  uVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_14 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_18) {
        return;
      }
      uVar3 = *(uint *)(param_5 + 8);
      uVar2 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar6 = uVar3 - uVar2;
        iVar7 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar7 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar4 = param_1;
            do {
              fStack_34 = (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5] *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_34 == 0.0) {
                fStack_34 = 0.0;
                uStack_38 = 0;
                uStack_3c = 0;
                local_40 = 0;
              }
              else {
                local_40 = *(undefined4 *)pPVar4;
                uStack_3c = *(undefined4 *)(pPVar4 + 4);
                uStack_38 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_40;
              *(undefined4 *)(pPVar1 + 4) = uStack_3c;
              *(undefined4 *)(pPVar1 + 8) = uStack_38;
              *(float *)(pPVar1 + 0xc) = fStack_34;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
        else {
          if (iVar7 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar4 = param_1;
            do {
              fStack_24 = (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar5] *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_24 == 0.0) {
                fStack_24 = 0.0;
                uStack_28 = 0;
                uStack_2c = 0;
                local_30 = 0;
              }
              else {
                local_30 = *(undefined4 *)pPVar4;
                uStack_2c = *(undefined4 *)(pPVar4 + 4);
                uStack_28 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_30;
              *(undefined4 *)(pPVar1 + 4) = uStack_2c;
              *(undefined4 *)(pPVar1 + 8) = uStack_28;
              *(float *)(pPVar1 + 0xc) = fStack_24;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
      }
      else {
        uVar6 = uVar3 - uVar2;
        iVar7 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar7 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar4 = param_1;
            do {
              fStack_54 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5]) *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_54 == 0.0) {
                fStack_54 = 0.0;
                uStack_58 = 0;
                uStack_5c = 0;
                local_60 = 0;
              }
              else {
                local_60 = *(undefined4 *)pPVar4;
                uStack_5c = *(undefined4 *)(pPVar4 + 4);
                uStack_58 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_60;
              *(undefined4 *)(pPVar1 + 4) = uStack_5c;
              *(undefined4 *)(pPVar1 + 8) = uStack_58;
              *(float *)(pPVar1 + 0xc) = fStack_54;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
        else {
          if (iVar7 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar4 = param_1;
            do {
              fStack_44 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar5]) *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_44 == 0.0) {
                fStack_44 = 0.0;
                uStack_48 = 0;
                uStack_4c = 0;
                local_50 = 0;
              }
              else {
                local_50 = *(undefined4 *)pPVar4;
                uStack_4c = *(undefined4 *)(pPVar4 + 4);
                uStack_48 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_50;
              *(undefined4 *)(pPVar1 + 4) = uStack_4c;
              *(undefined4 *)(pPVar1 + 8) = uStack_48;
              *(float *)(pPVar1 + 0xc) = fStack_44;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_18 = local_18 + 1;
      param_3 = param_3 + param_4 * 4;
      local_14 = local_14 + in_EDX * 0x10;
      uVar3 = *(uint *)(param_5 + 0xc);
      uVar2 = *(uint *)(param_5 + 4);
      uVar6 = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::CopyBuffer<ImagingEngine::PixelABGR32F>
// Address: 1008e0d0   Size: 227 bytes
// Mangled: ??$CopyBuffer@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::CopyBuffer<struct
   ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     CopyBuffer<ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5)

{
  uint uVar1;
  void *in_ECX;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *local_8;
  
  uVar4 = *(uint *)(param_3 + 8);
  uVar1 = *(uint *)param_3;
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    uVar4 = *(uint *)(param_3 + 0xc);
    iVar5 = 0;
    uVar1 = *(uint *)(param_3 + 4);
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) && ((local_8 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
      while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
        if ((int)uVar2 <= iVar5) {
          return;
        }
        memcpy(local_8,param_1,uVar3 * 0x10);
        iVar5 = iVar5 + 1;
        param_1 = param_1 + param_2 * 0x10;
        local_8 = (void *)((int)local_8 + in_EDX * 0x10);
        uVar4 = *(uint *)(param_3 + 0xc);
        uVar1 = *(uint *)(param_3 + 4);
        uVar2 = uVar4 - uVar1;
        uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
// Address: 1008e1c0   Size: 347 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,float param_6)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  uint uVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar3 = *(uint *)(param_3 + 4);
  uVar2 = *(uint *)(param_3 + 0xc);
  uVar5 = uVar2 - uVar3;
  uVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3);
  if ((-2 < (int)uVar3) && ((local_14 = in_ECX, uVar3 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      uVar3 = *(uint *)(param_3 + 8);
      uVar2 = *(uint *)param_3;
      uVar5 = uVar3 - uVar2;
      if (((((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar4 = param_1;
        do {
          fStack_24 = (float)param_4 * *(float *)(pPVar4 + 0xc);
          if (fStack_24 == 0.0) {
            fStack_24 = 0.0;
            uStack_28 = 0;
            uStack_2c = 0;
            local_30 = 0;
          }
          else {
            local_30 = *(undefined4 *)pPVar4;
            uStack_2c = *(undefined4 *)(pPVar4 + 4);
            uStack_28 = *(undefined4 *)(pPVar4 + 8);
          }
          uVar5 = uVar5 - 1;
          pPVar1 = pPVar4 + (local_14 - (int)param_1);
          *(undefined4 *)pPVar1 = local_30;
          *(undefined4 *)(pPVar1 + 4) = uStack_2c;
          *(undefined4 *)(pPVar1 + 8) = uStack_28;
          *(float *)(pPVar1 + 0xc) = fStack_24;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < (int)uVar5);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      local_14 = local_14 + in_EDX * 0x10;
      uVar3 = *(uint *)(param_3 + 0xc);
      uVar2 = *(uint *)(param_3 + 4);
      uVar5 = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 1008e330   Size: 727 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float *in_ECX;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  float *pfVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  PixelABGR32F *local_20;
  PixelABGR32F *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_14 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_18) {
        return;
      }
      uVar4 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar2 = uVar4 - uVar1;
      iVar3 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_1c = param_5 + 3;
          pfVar6 = local_14;
          pPVar7 = param_1;
          do {
            pPVar5 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar11 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*local_1c] *
                     *(float *)(pPVar5 + 0xc);
            if (fVar11 == 0.0) {
              fVar8 = *(float *)pPVar7;
              fVar9 = *(float *)(pPVar7 + 4);
              fVar11 = *(float *)(pPVar7 + 8);
              fVar10 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar11 == 1.0) {
              fVar8 = *(float *)pPVar5;
              fVar9 = *(float *)(pPVar5 + 4);
              fVar11 = *(float *)(pPVar5 + 8);
              fVar10 = *(float *)(pPVar5 + 0xc);
            }
            else {
              fVar8 = (*(float *)pPVar5 - *(float *)pPVar7) * fVar11 + *(float *)pPVar7;
              fVar9 = (*(float *)(pPVar5 + 4) - *(float *)(pPVar7 + 4)) * fVar11 +
                      *(float *)(pPVar7 + 4);
              fVar11 = (*(float *)(pPVar5 + 8) - *(float *)(pPVar7 + 8)) * fVar11 +
                       *(float *)(pPVar7 + 8);
              fVar10 = 1.0;
            }
            uVar2 = uVar2 - 1;
            local_1c = local_1c + 4;
            *pfVar6 = fVar8;
            pfVar6[1] = fVar9;
            pfVar6[2] = fVar11;
            pfVar6[3] = fVar10;
            pfVar6 = pfVar6 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = param_5 + 3;
          pfVar6 = local_14;
          pPVar7 = param_1;
          do {
            pPVar5 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar11 = (float)param_8 * (float)(&DAT_10012640)[(byte)*local_20] *
                     *(float *)(pPVar5 + 0xc);
            if (fVar11 == 0.0) {
              fVar8 = *(float *)pPVar7;
              fVar9 = *(float *)(pPVar7 + 4);
              fVar11 = *(float *)(pPVar7 + 8);
              fVar10 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar11 == 1.0) {
              fVar8 = *(float *)pPVar5;
              fVar9 = *(float *)(pPVar5 + 4);
              fVar11 = *(float *)(pPVar5 + 8);
              fVar10 = *(float *)(pPVar5 + 0xc);
            }
            else {
              fVar8 = (*(float *)pPVar5 - *(float *)pPVar7) * fVar11 + *(float *)pPVar7;
              fVar9 = (*(float *)(pPVar5 + 4) - *(float *)(pPVar7 + 4)) * fVar11 +
                      *(float *)(pPVar7 + 4);
              fVar11 = (*(float *)(pPVar5 + 8) - *(float *)(pPVar7 + 8)) * fVar11 +
                       *(float *)(pPVar7 + 8);
              fVar10 = 1.0;
            }
            uVar2 = uVar2 - 1;
            local_20 = local_20 + 4;
            *pfVar6 = fVar8;
            pfVar6[1] = fVar9;
            pfVar6[2] = fVar11;
            pfVar6[3] = fVar10;
            pfVar6 = pfVar6 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_18 = local_18 + 1;
      param_5 = param_5 + param_6 * 4;
      local_14 = local_14 + in_EDX * 4;
      uVar4 = *(uint *)(param_7 + 4);
      uVar1 = *(uint *)(param_7 + 0xc);
      uVar2 = uVar1 - uVar4;
      uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 1008e610   Size: 999 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *in_ECX;
  uint uVar4;
  int in_EDX;
  PixelABGR32F *pPVar5;
  float *pfVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  float fVar9;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_24;
  int local_20;
  float *local_1c;
  
  local_20 = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar2 = *(uint *)(param_7 + 0xc);
  uVar7 = uVar2 - uVar4;
  uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar7)))) {
    local_1c = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_20) {
        return;
      }
      uVar4 = *(uint *)(param_7 + 8);
      uVar2 = *(uint *)param_7;
      uVar7 = uVar4 - uVar2;
      iVar3 = (((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
        if (0 < (int)uVar7) {
          local_24 = param_5 + 3;
          pfVar6 = local_1c;
          pPVar8 = param_1;
          do {
            pPVar5 = pPVar8 + ((int)param_3 - (int)param_1);
            fVar9 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*local_24] *
                    *(float *)(pPVar5 + 0xc);
            if (fVar9 == 0.0) {
              local_50 = *(float *)pPVar8;
              fStack_4c = *(float *)(pPVar8 + 4);
              fStack_48 = *(float *)(pPVar8 + 8);
              fStack_44 = *(float *)(pPVar8 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar8 + 0xc);
              if (fVar1 == 0.0) {
                local_50 = *(float *)pPVar5;
                fStack_4c = *(float *)(pPVar5 + 4);
                fStack_48 = *(float *)(pPVar5 + 8);
                fStack_44 = fVar9;
              }
              else if (fVar9 == 1.0) {
                local_50 = *(float *)pPVar5;
                fStack_4c = *(float *)(pPVar5 + 4);
                fStack_48 = *(float *)(pPVar5 + 8);
                fStack_44 = *(float *)(pPVar5 + 0xc);
              }
              else {
                fStack_44 = (fVar1 - fVar1 * fVar9) + fVar9;
                fStack_48 = (*(float *)(pPVar5 + 8) - *(float *)(pPVar8 + 8) * fVar1) * fVar9 +
                            *(float *)(pPVar8 + 8) * fVar1;
                local_50 = (*(float *)pPVar5 - fVar1 * *(float *)pPVar8) * fVar9 +
                           fVar1 * *(float *)pPVar8;
                fStack_4c = (*(float *)(pPVar5 + 4) - fVar1 * *(float *)(pPVar8 + 4)) * fVar9 +
                            fVar1 * *(float *)(pPVar8 + 4);
                if (fStack_44 != 1.0) {
                  local_50 = local_50 / fStack_44;
                  fStack_4c = fStack_4c / fStack_44;
                  fStack_48 = fStack_48 / fStack_44;
                }
              }
            }
            uVar7 = uVar7 - 1;
            local_24 = local_24 + 4;
            *pfVar6 = local_50;
            pfVar6[1] = fStack_4c;
            pfVar6[2] = fStack_48;
            pfVar6[3] = fStack_44;
            pfVar6 = pfVar6 + 4;
            pPVar8 = pPVar8 + 0x10;
          } while (0 < (int)uVar7);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
        if (0 < (int)uVar7) {
          local_24 = param_5 + 3;
          pfVar6 = local_1c;
          pPVar8 = param_1;
          do {
            pPVar5 = pPVar8 + ((int)param_3 - (int)param_1);
            fVar9 = (float)param_8 * (float)(&DAT_10012640)[(byte)*local_24] *
                    *(float *)(pPVar5 + 0xc);
            if (fVar9 == 0.0) {
              local_40 = *(float *)pPVar8;
              fStack_3c = *(float *)(pPVar8 + 4);
              fStack_38 = *(float *)(pPVar8 + 8);
              fStack_34 = *(float *)(pPVar8 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar8 + 0xc);
              if (fVar1 == 0.0) {
                local_40 = *(float *)pPVar5;
                fStack_3c = *(float *)(pPVar5 + 4);
                fStack_38 = *(float *)(pPVar5 + 8);
                fStack_34 = fVar9;
              }
              else if (fVar9 == 1.0) {
                local_40 = *(float *)pPVar5;
                fStack_3c = *(float *)(pPVar5 + 4);
                fStack_38 = *(float *)(pPVar5 + 8);
                fStack_34 = *(float *)(pPVar5 + 0xc);
              }
              else {
                fStack_34 = (fVar1 - fVar1 * fVar9) + fVar9;
                local_40 = (*(float *)pPVar5 - fVar1 * *(float *)pPVar8) * fVar9 +
                           fVar1 * *(float *)pPVar8;
                fStack_3c = (*(float *)(pPVar5 + 4) - fVar1 * *(float *)(pPVar8 + 4)) * fVar9 +
                            fVar1 * *(float *)(pPVar8 + 4);
                fStack_38 = (*(float *)(pPVar5 + 8) - fVar1 * *(float *)(pPVar8 + 8)) * fVar9 +
                            fVar1 * *(float *)(pPVar8 + 8);
                if (fStack_34 != 1.0) {
                  local_40 = local_40 / fStack_34;
                  fStack_3c = fStack_3c / fStack_34;
                  fStack_38 = fStack_38 / fStack_34;
                }
              }
            }
            uVar7 = uVar7 - 1;
            local_24 = local_24 + 4;
            *pfVar6 = local_40;
            pfVar6[1] = fStack_3c;
            pfVar6[2] = fStack_38;
            pfVar6[3] = fStack_34;
            pfVar6 = pfVar6 + 4;
            pPVar8 = pPVar8 + 0x10;
          } while (0 < (int)uVar7);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
      uVar4 = *(uint *)(param_7 + 0xc);
      uVar2 = *(uint *)(param_7 + 4);
      uVar7 = uVar4 - uVar2;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 1008ea00   Size: 724 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  int iVar2;
  float *in_ECX;
  uint uVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  float *pfVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  PixelABGR32F *local_20;
  PixelABGR32F *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar3 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((local_14 = in_ECX, uVar3 < 0x80000000 || (0x7fffffff < uVar6)))) {
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_18) {
        return;
      }
      uVar3 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar6 = uVar3 - uVar1;
      iVar2 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar2 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          local_1c = param_5 + 3;
          pfVar5 = local_14;
          pPVar7 = param_1;
          do {
            pPVar4 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar11 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*local_1c];
            if (fVar11 == 0.0) {
              fVar8 = *(float *)pPVar7;
              fVar9 = *(float *)(pPVar7 + 4);
              fVar11 = *(float *)(pPVar7 + 8);
              fVar10 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar11 == 1.0) {
              fVar8 = *(float *)pPVar4;
              fVar9 = *(float *)(pPVar4 + 4);
              fVar11 = *(float *)(pPVar4 + 8);
              fVar10 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar8 = (*(float *)pPVar4 - *(float *)pPVar7) * fVar11 + *(float *)pPVar7;
              fVar9 = (*(float *)(pPVar4 + 4) - *(float *)(pPVar7 + 4)) * fVar11 +
                      *(float *)(pPVar7 + 4);
              fVar11 = (*(float *)(pPVar4 + 8) - *(float *)(pPVar7 + 8)) * fVar11 +
                       *(float *)(pPVar7 + 8);
              fVar10 = 1.0;
            }
            uVar6 = uVar6 - 1;
            local_1c = local_1c + 4;
            *pfVar5 = fVar8;
            pfVar5[1] = fVar9;
            pfVar5[2] = fVar11;
            pfVar5[3] = fVar10;
            pfVar5 = pfVar5 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      else {
        if (iVar2 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          local_20 = param_5 + 3;
          pfVar5 = local_14;
          pPVar7 = param_1;
          do {
            pPVar4 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar11 = (float)param_8 * (float)(&DAT_10012640)[(byte)*local_20];
            if (fVar11 == 0.0) {
              fVar8 = *(float *)pPVar7;
              fVar9 = *(float *)(pPVar7 + 4);
              fVar11 = *(float *)(pPVar7 + 8);
              fVar10 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar11 == 1.0) {
              fVar8 = *(float *)pPVar4;
              fVar9 = *(float *)(pPVar4 + 4);
              fVar11 = *(float *)(pPVar4 + 8);
              fVar10 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar8 = (*(float *)pPVar4 - *(float *)pPVar7) * fVar11 + *(float *)pPVar7;
              fVar9 = (*(float *)(pPVar4 + 4) - *(float *)(pPVar7 + 4)) * fVar11 +
                      *(float *)(pPVar7 + 4);
              fVar11 = (*(float *)(pPVar4 + 8) - *(float *)(pPVar7 + 8)) * fVar11 +
                       *(float *)(pPVar7 + 8);
              fVar10 = 1.0;
            }
            uVar6 = uVar6 - 1;
            local_20 = local_20 + 4;
            *pfVar5 = fVar8;
            pfVar5[1] = fVar9;
            pfVar5[2] = fVar11;
            pfVar5[3] = fVar10;
            pfVar5 = pfVar5 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_18 = local_18 + 1;
      param_5 = param_5 + param_6 * 4;
      local_14 = local_14 + in_EDX * 4;
      uVar3 = *(uint *)(param_7 + 0xc);
      uVar1 = *(uint *)(param_7 + 4);
      uVar6 = uVar3 - uVar1;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 1008ece0   Size: 1317 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float *in_ECX;
  uint uVar5;
  int in_EDX;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  uint uVar8;
  float *pfVar9;
  float fVar10;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_24;
  int local_20;
  float *local_1c;
  
  local_20 = 0;
  uVar5 = *(uint *)(param_7 + 4);
  uVar3 = *(uint *)(param_7 + 0xc);
  uVar8 = uVar3 - uVar5;
  uVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar8)))) {
    local_1c = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar8 < 0x80000000))))) {
      if ((int)uVar8 <= local_20) {
        return;
      }
      uVar5 = *(uint *)(param_7 + 8);
      uVar3 = *(uint *)param_7;
      uVar8 = uVar5 - uVar3;
      iVar4 = (((int)uVar5 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
      if ((char)param_9 == '\0') {
        if (iVar4 + (uint)(0x7fffffff < uVar8) != 0) break;
        if (0 < (int)uVar8) {
          local_24 = param_5 + 3;
          pPVar7 = param_1;
          pfVar9 = local_1c;
          do {
            pPVar6 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*local_24];
            if (fVar10 == 0.0) {
              local_50 = *(float *)pPVar7;
              fStack_4c = *(float *)(pPVar7 + 4);
              fStack_48 = *(float *)(pPVar7 + 8);
              fStack_44 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar10 == 1.0) {
              local_50 = *(float *)pPVar6;
              fStack_4c = *(float *)(pPVar6 + 4);
              fStack_48 = *(float *)(pPVar6 + 8);
              fStack_44 = *(float *)(pPVar6 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar6 + 0xc);
              fVar2 = *(float *)(pPVar7 + 0xc);
              fStack_44 = (fVar1 - fVar2) * fVar10 + fVar2;
              if (fStack_44 == 1.0) {
                local_50 = (fVar1 * *(float *)pPVar6 - fVar2 * *(float *)pPVar7) * fVar10 +
                           fVar2 * *(float *)pPVar7;
                fStack_4c = (fVar1 * *(float *)(pPVar6 + 4) - fVar2 * *(float *)(pPVar7 + 4)) *
                            fVar10 + fVar2 * *(float *)(pPVar7 + 4);
                fStack_48 = (fVar1 * *(float *)(pPVar6 + 8) - fVar2 * *(float *)(pPVar7 + 8)) *
                            fVar10 + fVar2 * *(float *)(pPVar7 + 8);
              }
              else if (fStack_44 == 0.0) {
                local_50 = (*(float *)pPVar6 - *(float *)pPVar7) * fVar10 + *(float *)pPVar7;
                fStack_4c = (*(float *)(pPVar6 + 4) - *(float *)(pPVar7 + 4)) * fVar10 +
                            *(float *)(pPVar7 + 4);
                fStack_48 = (*(float *)(pPVar6 + 8) - *(float *)(pPVar7 + 8)) * fVar10 +
                            *(float *)(pPVar7 + 8);
              }
              else {
                local_50 = ((fVar1 * *(float *)pPVar6 - fVar2 * *(float *)pPVar7) * fVar10 +
                           fVar2 * *(float *)pPVar7) / fStack_44;
                fStack_4c = ((fVar1 * *(float *)(pPVar6 + 4) - fVar2 * *(float *)(pPVar7 + 4)) *
                             fVar10 + fVar2 * *(float *)(pPVar7 + 4)) / fStack_44;
                fStack_48 = ((fVar1 * *(float *)(pPVar6 + 8) - fVar2 * *(float *)(pPVar7 + 8)) *
                             fVar10 + fVar2 * *(float *)(pPVar7 + 8)) / fStack_44;
              }
            }
            uVar8 = uVar8 - 1;
            local_24 = local_24 + 4;
            *pfVar9 = local_50;
            pfVar9[1] = fStack_4c;
            pfVar9[2] = fStack_48;
            pfVar9[3] = fStack_44;
            pfVar9 = pfVar9 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar8);
        }
      }
      else {
        if (iVar4 + (uint)(0x7fffffff < uVar8) != 0) break;
        if (0 < (int)uVar8) {
          local_24 = param_5 + 3;
          pPVar7 = param_1;
          pfVar9 = local_1c;
          do {
            pPVar6 = pPVar7 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * (float)(&DAT_10012640)[(byte)*local_24];
            if (fVar10 == 0.0) {
              local_40 = *(float *)pPVar7;
              fStack_3c = *(float *)(pPVar7 + 4);
              fStack_38 = *(float *)(pPVar7 + 8);
              fStack_34 = *(float *)(pPVar7 + 0xc);
            }
            else if (fVar10 == 1.0) {
              local_40 = *(float *)pPVar6;
              fStack_3c = *(float *)(pPVar6 + 4);
              fStack_38 = *(float *)(pPVar6 + 8);
              fStack_34 = *(float *)(pPVar6 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar6 + 0xc);
              fVar2 = *(float *)(pPVar7 + 0xc);
              fStack_34 = (fVar1 - fVar2) * fVar10 + fVar2;
              if (fStack_34 == 1.0) {
                local_40 = (fVar1 * *(float *)pPVar6 - fVar2 * *(float *)pPVar7) * fVar10 +
                           fVar2 * *(float *)pPVar7;
                fStack_3c = (fVar1 * *(float *)(pPVar6 + 4) - fVar2 * *(float *)(pPVar7 + 4)) *
                            fVar10 + fVar2 * *(float *)(pPVar7 + 4);
                fStack_38 = (fVar1 * *(float *)(pPVar6 + 8) - fVar2 * *(float *)(pPVar7 + 8)) *
                            fVar10 + fVar2 * *(float *)(pPVar7 + 8);
              }
              else if (fStack_34 == 0.0) {
                local_40 = (*(float *)pPVar6 - *(float *)pPVar7) * fVar10 + *(float *)pPVar7;
                fStack_3c = (*(float *)(pPVar6 + 4) - *(float *)(pPVar7 + 4)) * fVar10 +
                            *(float *)(pPVar7 + 4);
                fStack_38 = (*(float *)(pPVar6 + 8) - *(float *)(pPVar7 + 8)) * fVar10 +
                            *(float *)(pPVar7 + 8);
              }
              else {
                local_40 = ((fVar1 * *(float *)pPVar6 - fVar2 * *(float *)pPVar7) * fVar10 +
                           fVar2 * *(float *)pPVar7) / fStack_34;
                fStack_3c = ((fVar1 * *(float *)(pPVar6 + 4) - fVar2 * *(float *)(pPVar7 + 4)) *
                             fVar10 + fVar2 * *(float *)(pPVar7 + 4)) / fStack_34;
                fStack_38 = ((fVar1 * *(float *)(pPVar6 + 8) - fVar2 * *(float *)(pPVar7 + 8)) *
                             fVar10 + fVar2 * *(float *)(pPVar7 + 8)) / fStack_34;
              }
            }
            uVar8 = uVar8 - 1;
            local_24 = local_24 + 4;
            *pfVar9 = local_40;
            pfVar9[1] = fStack_3c;
            pfVar9[2] = fStack_38;
            pfVar9[3] = fStack_34;
            pfVar9 = pfVar9 + 4;
            pPVar7 = pPVar7 + 0x10;
          } while (0 < (int)uVar8);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
      uVar5 = *(uint *)(param_7 + 0xc);
      uVar3 = *(uint *)(param_7 + 4);
      uVar8 = uVar5 - uVar3;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar8 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
// Address: 1008f210   Size: 450 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  PixelABGR32F *pPVar3;
  int in_EDX;
  uint uVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_1c;
  PixelABGR32F *local_18;
  float *local_14;
  
  uVar4 = *(uint *)(param_5 + 4);
  local_1c = 0;
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_14 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      local_18 = param_1;
      uVar4 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      uVar2 = uVar4 - uVar1;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1)) +
          (uint)(0x7fffffff < uVar2) != 0) break;
      if (0 < (int)uVar2) {
        pfVar5 = local_14;
        do {
          pPVar3 = local_18 + ((int)param_3 - (int)param_1);
          fVar9 = (float)param_6 * *(float *)(pPVar3 + 0xc);
          if (fVar9 == 0.0) {
            fVar6 = *(float *)local_18;
            fVar7 = *(float *)(local_18 + 4);
            fVar9 = *(float *)(local_18 + 8);
            fVar8 = *(float *)(local_18 + 0xc);
          }
          else if (fVar9 == 1.0) {
            fVar6 = *(float *)pPVar3;
            fVar7 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar8 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar3 - *(float *)local_18) * fVar9 + *(float *)local_18;
            fVar7 = (*(float *)(pPVar3 + 4) - *(float *)(local_18 + 4)) * fVar9 +
                    *(float *)(local_18 + 4);
            fVar9 = (*(float *)(pPVar3 + 8) - *(float *)(local_18 + 8)) * fVar9 +
                    *(float *)(local_18 + 8);
            fVar8 = 1.0;
          }
          uVar2 = uVar2 - 1;
          *pfVar5 = fVar6;
          pfVar5[1] = fVar7;
          pfVar5[2] = fVar9;
          pfVar5[3] = fVar8;
          pfVar5 = pfVar5 + 4;
          local_18 = local_18 + 0x10;
        } while (0 < (int)uVar2);
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_1c = local_1c + 1;
      local_14 = local_14 + in_EDX * 4;
      uVar4 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar2 = uVar1 - uVar4;
      uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,0>
// Address: 1008f3e0   Size: 566 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  uint uVar3;
  float *in_ECX;
  uint uVar4;
  int in_EDX;
  uint uVar5;
  PixelABGR32F *pPVar6;
  float fVar7;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar4 = *(uint *)(param_5 + 4);
  uVar3 = *(uint *)(param_5 + 0xc);
  uVar5 = uVar3 - uVar4;
  uVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_14 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      local_1c = local_14;
      uVar4 = *(uint *)(param_5 + 8);
      uVar3 = *(uint *)param_5;
      uVar5 = uVar4 - uVar3;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar6 = param_1;
        do {
          pPVar1 = pPVar6 + ((int)param_3 - (int)param_1);
          fVar7 = (float)param_6 * *(float *)(pPVar1 + 0xc);
          if (fVar7 == 0.0) {
            local_40 = *(float *)pPVar6;
            fStack_3c = *(float *)(pPVar6 + 4);
            fStack_38 = *(float *)(pPVar6 + 8);
            fStack_34 = *(float *)(pPVar6 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar6 + 0xc);
            if (fVar2 == 0.0) {
              local_40 = *(float *)pPVar1;
              fStack_3c = *(float *)(pPVar1 + 4);
              fStack_38 = *(float *)(pPVar1 + 8);
              fStack_34 = fVar7;
            }
            else if (fVar7 == 1.0) {
              local_40 = *(float *)pPVar1;
              fStack_3c = *(float *)(pPVar1 + 4);
              fStack_38 = *(float *)(pPVar1 + 8);
              fStack_34 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fStack_34 = (fVar2 - fVar2 * fVar7) + fVar7;
              local_40 = (*(float *)pPVar1 - fVar2 * *(float *)pPVar6) * fVar7 +
                         fVar2 * *(float *)pPVar6;
              fStack_38 = (*(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar6 + 8)) * fVar7 +
                          fVar2 * *(float *)(pPVar6 + 8);
              fStack_3c = (*(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar6 + 4)) * fVar7 +
                          fVar2 * *(float *)(pPVar6 + 4);
              if (fStack_34 != 1.0) {
                local_40 = local_40 / fStack_34;
                fStack_3c = fStack_3c / fStack_34;
                fStack_38 = fStack_38 / fStack_34;
              }
            }
          }
          uVar5 = uVar5 - 1;
          *local_1c = local_40;
          local_1c[1] = fStack_3c;
          local_1c[2] = fStack_38;
          local_1c[3] = fStack_34;
          local_1c = local_1c + 4;
          pPVar6 = pPVar6 + 0x10;
        } while (0 < (int)uVar5);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar3 = *(uint *)(param_5 + 4);
      uVar5 = uVar4 - uVar3;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
// Address: 1008f620   Size: 445 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  float *in_ECX;
  uint uVar3;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar3 = *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_5 + 0xc);
  uVar4 = uVar2 - uVar3;
  uVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar4)))) {
    local_14 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar4 < 0x80000000))))) {
      if ((int)uVar4 <= local_18) {
        return;
      }
      local_1c = local_14;
      uVar3 = *(uint *)(param_5 + 8);
      uVar2 = *(uint *)param_5;
      uVar4 = uVar3 - uVar2;
      if (((((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2)) +
          (uint)(0x7fffffff < uVar4) != 0) break;
      if (0 < (int)uVar4) {
        pPVar5 = param_1;
        do {
          pPVar1 = pPVar5 + ((int)param_3 - (int)param_1);
          if ((float)param_6 == 0.0) {
            fVar6 = *(float *)pPVar5;
            fVar7 = *(float *)(pPVar5 + 4);
            fVar8 = *(float *)(pPVar5 + 8);
            fVar9 = *(float *)(pPVar5 + 0xc);
          }
          else if ((float)param_6 == 1.0) {
            fVar6 = *(float *)pPVar1;
            fVar7 = *(float *)(pPVar1 + 4);
            fVar8 = *(float *)(pPVar1 + 8);
            fVar9 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar1 - *(float *)pPVar5) * (float)param_6 + *(float *)pPVar5;
            fVar7 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * (float)param_6 +
                    *(float *)(pPVar5 + 4);
            fVar8 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * (float)param_6 +
                    *(float *)(pPVar5 + 8);
            fVar9 = 1.0;
          }
          uVar4 = uVar4 - 1;
          *local_1c = fVar6;
          local_1c[1] = fVar7;
          local_1c[2] = fVar8;
          local_1c[3] = fVar9;
          local_1c = local_1c + 4;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < (int)uVar4);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar3 = *(uint *)(param_5 + 0xc);
      uVar2 = *(uint *)(param_5 + 4);
      uVar4 = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar4 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,1>
// Address: 1008f7f0   Size: 727 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *in_ECX;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float *local_20;
  int local_1c;
  float *local_18;
  
  local_1c = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar4 = *(uint *)(param_5 + 0xc);
  uVar6 = uVar4 - uVar5;
  uVar5 = (((int)uVar4 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar4 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_18 = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_1c) {
        return;
      }
      local_20 = local_18;
      uVar5 = *(uint *)(param_5 + 8);
      uVar4 = *(uint *)param_5;
      uVar6 = uVar5 - uVar4;
      if (((((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4)) +
          (uint)(0x7fffffff < uVar6) != 0) break;
      if (0 < (int)uVar6) {
        pPVar7 = param_1;
        do {
          pPVar1 = pPVar7 + ((int)param_3 - (int)param_1);
          if ((float)param_6 == 0.0) {
            local_40 = *(float *)pPVar7;
            fStack_3c = *(float *)(pPVar7 + 4);
            fStack_38 = *(float *)(pPVar7 + 8);
            fStack_34 = *(float *)(pPVar7 + 0xc);
          }
          else if ((float)param_6 == 1.0) {
            local_40 = *(float *)pPVar1;
            fStack_3c = *(float *)(pPVar1 + 4);
            fStack_38 = *(float *)(pPVar1 + 8);
            fStack_34 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar1 + 0xc);
            fVar3 = *(float *)(pPVar7 + 0xc);
            fStack_34 = (fVar2 - fVar3) * (float)param_6 + fVar3;
            if (fStack_34 == 1.0) {
              local_40 = (fVar2 * *(float *)pPVar1 - fVar3 * *(float *)pPVar7) * (float)param_6 +
                         fVar3 * *(float *)pPVar7;
              fStack_3c = (fVar2 * *(float *)(pPVar1 + 4) - fVar3 * *(float *)(pPVar7 + 4)) *
                          (float)param_6 + fVar3 * *(float *)(pPVar7 + 4);
              fStack_38 = (fVar2 * *(float *)(pPVar1 + 8) - fVar3 * *(float *)(pPVar7 + 8)) *
                          (float)param_6 + fVar3 * *(float *)(pPVar7 + 8);
            }
            else if (fStack_34 == 0.0) {
              fStack_3c = (*(float *)(pPVar1 + 4) - *(float *)(pPVar7 + 4)) * (float)param_6 +
                          *(float *)(pPVar7 + 4);
              local_40 = (*(float *)pPVar1 - *(float *)pPVar7) * (float)param_6 + *(float *)pPVar7;
              fStack_38 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar7 + 8)) * (float)param_6 +
                          *(float *)(pPVar7 + 8);
            }
            else {
              local_40 = ((fVar2 * *(float *)pPVar1 - fVar3 * *(float *)pPVar7) * (float)param_6 +
                         fVar3 * *(float *)pPVar7) / fStack_34;
              fStack_3c = ((fVar2 * *(float *)(pPVar1 + 4) - fVar3 * *(float *)(pPVar7 + 4)) *
                           (float)param_6 + fVar3 * *(float *)(pPVar7 + 4)) / fStack_34;
              fStack_38 = ((fVar2 * *(float *)(pPVar1 + 8) - fVar3 * *(float *)(pPVar7 + 8)) *
                           (float)param_6 + fVar3 * *(float *)(pPVar7 + 8)) / fStack_34;
            }
          }
          uVar6 = uVar6 - 1;
          *local_20 = local_40;
          local_20[1] = fStack_3c;
          local_20[2] = fStack_38;
          local_20[3] = fStack_34;
          local_20 = local_20 + 4;
          pPVar7 = pPVar7 + 0x10;
        } while (0 < (int)uVar6);
      }
      local_1c = local_1c + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_18 = local_18 + in_EDX * 4;
      uVar5 = *(uint *)(param_5 + 0xc);
      uVar4 = *(uint *)(param_5 + 4);
      uVar6 = uVar5 - uVar4;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 1008fad0   Size: 852 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  PixelABGR32F *pPVar4;
  int in_EDX;
  uint uVar5;
  int iVar6;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  float fStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_5 + 0xc);
  uVar3 = uVar2 - uVar5;
  uVar5 = (((int)uVar2 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5);
  if ((-2 < (int)uVar5) && ((local_14 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar3)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_18) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      uVar2 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar3 = uVar5 - uVar2;
        iVar6 = (((int)uVar5 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              fStack_34 = (1.0 - *(float *)(pPVar4 + (int)(param_3 + (0xc - (int)param_1)))) *
                          (float)param_6 * *(float *)(pPVar4 + 0xc);
              if (fStack_34 == 0.0) {
                fStack_34 = 0.0;
                uStack_38 = 0;
                uStack_3c = 0;
                local_40 = 0;
              }
              else {
                local_40 = *(undefined4 *)pPVar4;
                uStack_3c = *(undefined4 *)(pPVar4 + 4);
                uStack_38 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar3 = uVar3 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_40;
              *(undefined4 *)(pPVar1 + 4) = uStack_3c;
              *(undefined4 *)(pPVar1 + 8) = uStack_38;
              *(float *)(pPVar1 + 0xc) = fStack_34;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              fStack_24 = (float)param_6 *
                          *(float *)(pPVar4 + (int)(param_3 + (0xc - (int)param_1))) *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_24 == 0.0) {
                fStack_24 = 0.0;
                uStack_28 = 0;
                uStack_2c = 0;
                local_30 = 0;
              }
              else {
                local_30 = *(undefined4 *)pPVar4;
                uStack_2c = *(undefined4 *)(pPVar4 + 4);
                uStack_28 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar3 = uVar3 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_30;
              *(undefined4 *)(pPVar1 + 4) = uStack_2c;
              *(undefined4 *)(pPVar1 + 8) = uStack_28;
              *(float *)(pPVar1 + 0xc) = fStack_24;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar3);
          }
        }
      }
      else {
        uVar3 = uVar5 - uVar2;
        iVar6 = (((int)uVar5 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar5 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              fStack_54 = (1.0 - (1.0 - *(float *)(pPVar4 + (int)(param_3 + (0xc - (int)param_1))))
                                 * (float)param_6) * *(float *)(pPVar4 + 0xc);
              if (fStack_54 == 0.0) {
                fStack_54 = 0.0;
                uStack_58 = 0;
                uStack_5c = 0;
                local_60 = 0;
              }
              else {
                local_60 = *(undefined4 *)pPVar4;
                uStack_5c = *(undefined4 *)(pPVar4 + 4);
                uStack_58 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar3 = uVar3 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_60;
              *(undefined4 *)(pPVar1 + 4) = uStack_5c;
              *(undefined4 *)(pPVar1 + 8) = uStack_58;
              *(float *)(pPVar1 + 0xc) = fStack_54;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              fStack_44 = (1.0 - (float)param_6 *
                                 *(float *)(pPVar4 + (int)(param_3 + (0xc - (int)param_1)))) *
                          *(float *)(pPVar4 + 0xc);
              if (fStack_44 == 0.0) {
                fStack_44 = 0.0;
                uStack_48 = 0;
                uStack_4c = 0;
                local_50 = 0;
              }
              else {
                local_50 = *(undefined4 *)pPVar4;
                uStack_4c = *(undefined4 *)(pPVar4 + 4);
                uStack_48 = *(undefined4 *)(pPVar4 + 8);
              }
              uVar3 = uVar3 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_50;
              *(undefined4 *)(pPVar1 + 4) = uStack_4c;
              *(undefined4 *)(pPVar1 + 8) = uStack_48;
              *(float *)(pPVar1 + 0xc) = fStack_44;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar3);
          }
        }
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 0x10;
      uVar5 = *(uint *)(param_5 + 4);
      uVar2 = *(uint *)(param_5 + 0xc);
      uVar3 = uVar2 - uVar5;
      uVar5 = (((int)uVar2 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar2 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 1008fe30   Size: 707 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  int in_EDX;
  uint uVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *local_20;
  int local_1c;
  PixelABGR32F *local_18;
  float *local_14;
  
  local_1c = 0;
  uVar3 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar2 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((local_14 = in_ECX, uVar3 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      uVar3 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar2 = uVar3 - uVar1;
      iVar6 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            pPVar4 = pPVar5 + ((int)param_3 - (int)param_1);
            fVar10 = (1.0 - *(float *)local_18) * (float)param_8 * *(float *)(pPVar4 + 0xc);
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar5;
              fVar8 = *(float *)(pPVar5 + 4);
              fVar10 = *(float *)(pPVar5 + 8);
              fVar9 = *(float *)(pPVar5 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar10 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar4 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
              fVar8 = (*(float *)(pPVar4 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                      *(float *)(pPVar5 + 4);
              fVar10 = (*(float *)(pPVar4 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                       *(float *)(pPVar5 + 8);
              fVar9 = 1.0;
            }
            uVar2 = uVar2 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = fVar7;
            local_20[1] = fVar8;
            local_20[2] = fVar10;
            local_20[3] = fVar9;
            local_20 = local_20 + 4;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            pPVar4 = pPVar5 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * *(float *)local_18 * *(float *)(pPVar4 + 0xc);
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar5;
              fVar8 = *(float *)(pPVar5 + 4);
              fVar10 = *(float *)(pPVar5 + 8);
              fVar9 = *(float *)(pPVar5 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar10 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar4 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
              fVar8 = (*(float *)(pPVar4 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                      *(float *)(pPVar5 + 4);
              fVar10 = (*(float *)(pPVar4 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                       *(float *)(pPVar5 + 8);
              fVar9 = 1.0;
            }
            uVar2 = uVar2 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = fVar7;
            local_20[1] = fVar8;
            local_20[2] = fVar10;
            local_20[3] = fVar9;
            local_20 = local_20 + 4;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_1c = local_1c + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar3 = *(uint *)(param_7 + 4);
      uVar1 = *(uint *)(param_7 + 0xc);
      uVar2 = uVar1 - uVar3;
      uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10090100   Size: 971 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float *in_ECX;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  float fVar8;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float *local_20;
  int local_1c;
  PixelABGR32F *local_18;
  float *local_14;
  
  local_1c = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar2 = *(uint *)(param_7 + 0xc);
  uVar3 = uVar2 - uVar4;
  uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar3)))) {
    local_14 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_1c) {
        return;
      }
      uVar4 = *(uint *)(param_7 + 8);
      uVar2 = *(uint *)param_7;
      uVar3 = uVar4 - uVar2;
      iVar7 = (((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
      if ((char)param_9 == '\0') {
        if (iVar7 + (uint)(0x7fffffff < uVar3) != 0) break;
        if (0 < (int)uVar3) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar6 = param_1;
          do {
            pPVar5 = pPVar6 + ((int)param_3 - (int)param_1);
            fVar8 = (1.0 - *(float *)local_18) * (float)param_8 * *(float *)(pPVar5 + 0xc);
            if (fVar8 == 0.0) {
              local_50 = *(float *)pPVar6;
              fStack_4c = *(float *)(pPVar6 + 4);
              fStack_48 = *(float *)(pPVar6 + 8);
              fStack_44 = *(float *)(pPVar6 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar6 + 0xc);
              if (fVar1 == 0.0) {
                local_50 = *(float *)pPVar5;
                fStack_4c = *(float *)(pPVar5 + 4);
                fStack_48 = *(float *)(pPVar5 + 8);
                fStack_44 = fVar8;
              }
              else if (fVar8 == 1.0) {
                local_50 = *(float *)pPVar5;
                fStack_4c = *(float *)(pPVar5 + 4);
                fStack_48 = *(float *)(pPVar5 + 8);
                fStack_44 = *(float *)(pPVar5 + 0xc);
              }
              else {
                fStack_44 = (fVar1 - fVar1 * fVar8) + fVar8;
                local_50 = (*(float *)pPVar5 - fVar1 * *(float *)pPVar6) * fVar8 +
                           fVar1 * *(float *)pPVar6;
                fStack_48 = (*(float *)(pPVar5 + 8) - fVar1 * *(float *)(pPVar6 + 8)) * fVar8 +
                            fVar1 * *(float *)(pPVar6 + 8);
                fStack_4c = (*(float *)(pPVar5 + 4) - fVar1 * *(float *)(pPVar6 + 4)) * fVar8 +
                            fVar1 * *(float *)(pPVar6 + 4);
                if (fStack_44 != 1.0) {
                  local_50 = local_50 / fStack_44;
                  fStack_4c = fStack_4c / fStack_44;
                  fStack_48 = fStack_48 / fStack_44;
                }
              }
            }
            uVar3 = uVar3 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = local_50;
            local_20[1] = fStack_4c;
            local_20[2] = fStack_48;
            local_20[3] = fStack_44;
            local_20 = local_20 + 4;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < (int)uVar3);
        }
      }
      else {
        if (iVar7 + (uint)(0x7fffffff < uVar3) != 0) break;
        if (0 < (int)uVar3) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar6 = param_1;
          do {
            pPVar5 = pPVar6 + ((int)param_3 - (int)param_1);
            fVar8 = (float)param_8 * *(float *)local_18 * *(float *)(pPVar5 + 0xc);
            if (fVar8 == 0.0) {
              local_40 = *(float *)pPVar6;
              fStack_3c = *(float *)(pPVar6 + 4);
              fStack_38 = *(float *)(pPVar6 + 8);
              fStack_34 = *(float *)(pPVar6 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar6 + 0xc);
              if (fVar1 == 0.0) {
                local_40 = *(float *)pPVar5;
                fStack_3c = *(float *)(pPVar5 + 4);
                fStack_38 = *(float *)(pPVar5 + 8);
                fStack_34 = fVar8;
              }
              else if (fVar8 == 1.0) {
                local_40 = *(float *)pPVar5;
                fStack_3c = *(float *)(pPVar5 + 4);
                fStack_38 = *(float *)(pPVar5 + 8);
                fStack_34 = *(float *)(pPVar5 + 0xc);
              }
              else {
                fStack_34 = (fVar1 - fVar1 * fVar8) + fVar8;
                local_40 = (*(float *)pPVar5 - fVar1 * *(float *)pPVar6) * fVar8 +
                           fVar1 * *(float *)pPVar6;
                fStack_38 = (*(float *)(pPVar5 + 8) - fVar1 * *(float *)(pPVar6 + 8)) * fVar8 +
                            fVar1 * *(float *)(pPVar6 + 8);
                fStack_3c = (*(float *)(pPVar5 + 4) - fVar1 * *(float *)(pPVar6 + 4)) * fVar8 +
                            fVar1 * *(float *)(pPVar6 + 4);
                if (fStack_34 != 1.0) {
                  local_40 = local_40 / fStack_34;
                  fStack_3c = fStack_3c / fStack_34;
                  fStack_38 = fStack_38 / fStack_34;
                }
              }
            }
            uVar3 = uVar3 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = local_40;
            local_20[1] = fStack_3c;
            local_20[2] = fStack_38;
            local_20[3] = fStack_34;
            local_20 = local_20 + 4;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < (int)uVar3);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_1c = local_1c + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar4 = *(uint *)(param_7 + 4);
      uVar2 = *(uint *)(param_7 + 0xc);
      uVar3 = uVar2 - uVar4;
      uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 100904e0   Size: 703 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  int in_EDX;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *local_20;
  int local_1c;
  PixelABGR32F *local_18;
  float *local_14;
  
  local_1c = 0;
  uVar2 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar5 = uVar1 - uVar2;
  uVar2 = (((int)uVar1 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar1 < uVar2);
  if ((-2 < (int)uVar2) && ((local_14 = in_ECX, uVar2 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar2 < 1 && (((int)uVar2 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_1c) {
        return;
      }
      uVar2 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar5 = uVar2 - uVar1;
      iVar6 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
        if (0 < (int)uVar5) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar4 = param_1;
          do {
            pPVar3 = pPVar4 + ((int)param_3 - (int)param_1);
            fVar10 = (1.0 - *(float *)local_18) * (float)param_8;
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar10 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar10 = *(float *)(pPVar3 + 8);
              fVar9 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar3 - *(float *)pPVar4) * fVar10 + *(float *)pPVar4;
              fVar8 = (*(float *)(pPVar3 + 4) - *(float *)(pPVar4 + 4)) * fVar10 +
                      *(float *)(pPVar4 + 4);
              fVar10 = (*(float *)(pPVar3 + 8) - *(float *)(pPVar4 + 8)) * fVar10 +
                       *(float *)(pPVar4 + 8);
              fVar9 = 1.0;
            }
            uVar5 = uVar5 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = fVar7;
            local_20[1] = fVar8;
            local_20[2] = fVar10;
            local_20[3] = fVar9;
            local_20 = local_20 + 4;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < (int)uVar5);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
        if (0 < (int)uVar5) {
          local_20 = local_14;
          local_18 = param_5 + 0xc;
          pPVar4 = param_1;
          do {
            pPVar3 = pPVar4 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * *(float *)local_18;
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar10 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar10 = *(float *)(pPVar3 + 8);
              fVar9 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar3 - *(float *)pPVar4) * fVar10 + *(float *)pPVar4;
              fVar8 = (*(float *)(pPVar3 + 4) - *(float *)(pPVar4 + 4)) * fVar10 +
                      *(float *)(pPVar4 + 4);
              fVar10 = (*(float *)(pPVar3 + 8) - *(float *)(pPVar4 + 8)) * fVar10 +
                       *(float *)(pPVar4 + 8);
              fVar9 = 1.0;
            }
            uVar5 = uVar5 - 1;
            local_18 = local_18 + 0x10;
            *local_20 = fVar7;
            local_20[1] = fVar8;
            local_20[2] = fVar10;
            local_20[3] = fVar9;
            local_20 = local_20 + 4;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < (int)uVar5);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_1c = local_1c + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar2 = *(uint *)(param_7 + 0xc);
      uVar1 = *(uint *)(param_7 + 4);
      uVar5 = uVar2 - uVar1;
      uVar2 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((0x7fffffff < uVar2) && (((int)uVar2 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 100907b0   Size: 1277 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *in_ECX;
  uint uVar4;
  int in_EDX;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  uint uVar7;
  int iVar8;
  float fVar9;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float *local_24;
  int local_20;
  PixelABGR32F *local_1c;
  float *local_18;
  
  local_20 = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar3 = *(uint *)(param_7 + 0xc);
  uVar7 = uVar3 - uVar4;
  uVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar7)))) {
    local_18 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_20) {
        return;
      }
      uVar4 = *(uint *)(param_7 + 8);
      uVar3 = *(uint *)param_7;
      uVar7 = uVar4 - uVar3;
      iVar8 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((char)param_9 == '\0') {
        if (iVar8 + (uint)(0x7fffffff < uVar7) != 0) break;
        if (0 < (int)uVar7) {
          local_24 = local_18;
          local_1c = param_5 + 0xc;
          pPVar6 = param_1;
          do {
            pPVar5 = pPVar6 + ((int)param_3 - (int)param_1);
            fVar9 = (1.0 - *(float *)local_1c) * (float)param_8;
            if (fVar9 == 0.0) {
              local_60 = *(float *)pPVar6;
              fStack_5c = *(float *)(pPVar6 + 4);
              fStack_58 = *(float *)(pPVar6 + 8);
              fStack_54 = *(float *)(pPVar6 + 0xc);
            }
            else if (fVar9 == 1.0) {
              local_60 = *(float *)pPVar5;
              fStack_5c = *(float *)(pPVar5 + 4);
              fStack_58 = *(float *)(pPVar5 + 8);
              fStack_54 = *(float *)(pPVar5 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar5 + 0xc);
              fVar2 = *(float *)(pPVar6 + 0xc);
              fStack_54 = (fVar1 - fVar2) * fVar9 + fVar2;
              if (fStack_54 == 1.0) {
                local_60 = (fVar1 * *(float *)pPVar5 - fVar2 * *(float *)pPVar6) * fVar9 +
                           fVar2 * *(float *)pPVar6;
                fStack_5c = (fVar1 * *(float *)(pPVar5 + 4) - fVar2 * *(float *)(pPVar6 + 4)) *
                            fVar9 + fVar2 * *(float *)(pPVar6 + 4);
                fStack_58 = (fVar1 * *(float *)(pPVar5 + 8) - fVar2 * *(float *)(pPVar6 + 8)) *
                            fVar9 + fVar2 * *(float *)(pPVar6 + 8);
              }
              else {
                fStack_5c = *(float *)(pPVar6 + 4);
                if (fStack_54 == 0.0) {
                  local_60 = (*(float *)pPVar5 - *(float *)pPVar6) * fVar9 + *(float *)pPVar6;
                  fStack_5c = (*(float *)(pPVar5 + 4) - fStack_5c) * fVar9 + fStack_5c;
                  fStack_58 = (*(float *)(pPVar5 + 8) - *(float *)(pPVar6 + 8)) * fVar9 +
                              *(float *)(pPVar6 + 8);
                }
                else {
                  local_60 = ((fVar1 * *(float *)pPVar5 - fVar2 * *(float *)pPVar6) * fVar9 +
                             fVar2 * *(float *)pPVar6) / fStack_54;
                  fStack_5c = ((*(float *)(pPVar5 + 4) * fVar1 - fStack_5c * fVar2) * fVar9 +
                              fStack_5c * fVar2) / fStack_54;
                  fStack_58 = ((fVar1 * *(float *)(pPVar5 + 8) - fVar2 * *(float *)(pPVar6 + 8)) *
                               fVar9 + fVar2 * *(float *)(pPVar6 + 8)) / fStack_54;
                }
              }
            }
            uVar7 = uVar7 - 1;
            local_1c = local_1c + 0x10;
            *local_24 = local_60;
            local_24[1] = fStack_5c;
            local_24[2] = fStack_58;
            local_24[3] = fStack_54;
            local_24 = local_24 + 4;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < (int)uVar7);
        }
      }
      else {
        if (iVar8 + (uint)(0x7fffffff < uVar7) != 0) break;
        if (0 < (int)uVar7) {
          local_24 = local_18;
          local_1c = param_5 + 0xc;
          pPVar6 = param_1;
          do {
            fVar9 = (float)param_8 * *(float *)local_1c;
            pPVar5 = pPVar6 + ((int)param_3 - (int)param_1);
            if (fVar9 == 0.0) {
              local_50 = *(float *)pPVar6;
              fStack_4c = *(float *)(pPVar6 + 4);
              fStack_48 = *(float *)(pPVar6 + 8);
              fStack_44 = *(float *)(pPVar6 + 0xc);
            }
            else if (fVar9 == 1.0) {
              local_50 = *(float *)pPVar5;
              fStack_4c = *(float *)(pPVar5 + 4);
              fStack_48 = *(float *)(pPVar5 + 8);
              fStack_44 = *(float *)(pPVar5 + 0xc);
            }
            else {
              fVar1 = *(float *)(pPVar5 + 0xc);
              fVar2 = *(float *)(pPVar6 + 0xc);
              fStack_44 = (fVar1 - fVar2) * fVar9 + fVar2;
              if (fStack_44 == 1.0) {
                local_50 = (fVar1 * *(float *)pPVar5 - fVar2 * *(float *)pPVar6) * fVar9 +
                           fVar2 * *(float *)pPVar6;
                fStack_4c = (fVar1 * *(float *)(pPVar5 + 4) - fVar2 * *(float *)(pPVar6 + 4)) *
                            fVar9 + fVar2 * *(float *)(pPVar6 + 4);
                fStack_48 = (fVar1 * *(float *)(pPVar5 + 8) - fVar2 * *(float *)(pPVar6 + 8)) *
                            fVar9 + fVar2 * *(float *)(pPVar6 + 8);
              }
              else if (fStack_44 == 0.0) {
                fStack_4c = (*(float *)(pPVar5 + 4) - *(float *)(pPVar6 + 4)) * fVar9 +
                            *(float *)(pPVar6 + 4);
                local_50 = (*(float *)pPVar5 - *(float *)pPVar6) * fVar9 + *(float *)pPVar6;
                fStack_48 = (*(float *)(pPVar5 + 8) - *(float *)(pPVar6 + 8)) * fVar9 +
                            *(float *)(pPVar6 + 8);
              }
              else {
                local_50 = ((*(float *)pPVar5 * fVar1 - fVar2 * *(float *)pPVar6) * fVar9 +
                           fVar2 * *(float *)pPVar6) / fStack_44;
                fStack_4c = ((*(float *)(pPVar5 + 4) * fVar1 - fVar2 * *(float *)(pPVar6 + 4)) *
                             fVar9 + fVar2 * *(float *)(pPVar6 + 4)) / fStack_44;
                fStack_48 = ((*(float *)(pPVar5 + 8) * fVar1 - fVar2 * *(float *)(pPVar6 + 8)) *
                             fVar9 + fVar2 * *(float *)(pPVar6 + 8)) / fStack_44;
              }
            }
            uVar7 = uVar7 - 1;
            local_1c = local_1c + 0x10;
            *local_24 = local_50;
            local_24[1] = fStack_4c;
            local_24[2] = fStack_48;
            local_24[3] = fStack_44;
            local_24 = local_24 + 4;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < (int)uVar7);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_18 = local_18 + in_EDX * 4;
      uVar4 = *(uint *)(param_7 + 0xc);
      uVar3 = *(uint *)(param_7 + 4);
      uVar7 = uVar4 - uVar3;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

