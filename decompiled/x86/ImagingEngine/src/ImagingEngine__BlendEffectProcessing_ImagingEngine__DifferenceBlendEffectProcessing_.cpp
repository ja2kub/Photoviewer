// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelARGB8>
// Address: 10074b50   Size: 175 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool,bool,bool,enum API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelABGR32F>
// Address: 10074db0   Size: 199 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 10076f40   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
LAB_10077068:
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
    if (!bVar14) goto LAB_10077068;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_100770b9:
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
    if (!bVar14) goto LAB_100770b9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10077110:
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
    if (!bVar14) goto LAB_10077110;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10077149:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007771b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10077149;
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
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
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
        goto LAB_1007771b;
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
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&local_38[0]->field_0x8 + 4),
                 (PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      goto LAB_1007771b;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_1007771b;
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
          CopyBuffer<ImagingEngine::PixelARGB8>
                    ((PixelARGB8 *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar11 - local_64) +
                     (int)param_4->vftable) * (int)pSVar12[3].vftable),iVar11,(PixelARGB8 *)param_4,
                     (int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_1007771b;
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
          goto LAB_1007771b;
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
      goto LAB_1007771b;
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
LAB_10077415:
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_1007771b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10077415;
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
        goto LAB_1007771b;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_1007771b:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 10077770   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
LAB_10077898:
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
    if (!bVar14) goto LAB_10077898;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_100778e9:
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
    if (!bVar14) goto LAB_100778e9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10077940:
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
    if (!bVar14) goto LAB_10077940;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10077979:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_10077f4b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10077979;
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
          BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
          BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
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
        goto LAB_10077f4b;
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
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&local_38[0]->field_0x8 + 4),
                 (PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      goto LAB_10077f4b;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelARGB8,0>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_10077f4b;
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
          CopyBuffer<ImagingEngine::PixelARGB8>
                    ((PixelARGB8 *)
                     ((int)&(pSVar12[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar11 - local_64) +
                     (int)param_4->vftable) * (int)pSVar12[3].vftable),iVar11,(PixelARGB8 *)param_4,
                     (int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_10077f4b;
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
          goto LAB_10077f4b;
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
      goto LAB_10077f4b;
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
LAB_10077c45:
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_10077f4b;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10077c45;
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
        goto LAB_10077f4b;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_10077f4b:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 1007a1e0   Size: 2174 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
LAB_1007a308:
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
    if (!bVar12) goto LAB_1007a308;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_1007a359:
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
    if (!bVar12) goto LAB_1007a359;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_1007a3b0:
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
    if (!bVar12) goto LAB_1007a3b0;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_1007a3e9:
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007aa12;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_1007a3e9;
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
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                    (local_2c,(int)local_3c,local_4c,(int)local_50,(PixelARGB8 *)param_4,
                     (int)param_6,param_7,0.0,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
          Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                    ((PtrRef<ImagingEngine::ContrastEffect> *)&local_40);
          pSVar9 = local_38[0];
        }
        goto LAB_1007aa12;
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
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_1007aa12;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_1007aa12;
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
          BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
          CopyBuffer<ImagingEngine::PixelABGR32F>
                    ((PixelABGR32F *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar10 - local_64) +
                     (int)param_4->vftable) * (int)pSVar11[3].vftable),iVar10,
                     (PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_1007aa12;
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
          goto LAB_1007aa12;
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
        BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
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
      goto LAB_1007aa12;
    }
    local_48 = *(ImageBuffer **)((int)&param_2->field_0x8 + 4);
    local_44 = (PixelABGR32F *)
               ((int)&(pSVar11[1].vftable)->__o__purecall +
               ((int)param_4->vftable +
               ((*(int *)&param_4->field_0x4 - iStack_60) * *(int *)((int)&pSVar11->field_0x8 + 4) -
               local_64)) * (int)pSVar11[3].vftable);
    local_28 = (((*(int *)&param_4->field_0x4 - _param_5[1]) * (int)local_48 - *_param_5) +
               (int)param_4->vftable) * (int)param_2[2].vftable + *(int *)&param_2->field_0x10;
    if (_param_12 == 0) {
LAB_1007a6d9:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_1007aa12;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_1007a6d9;
      if ((cVar5 != '\0') && (!param_10)) {
        local_48 = (ImageBuffer *)0x0;
        local_14 = (SystemImageReader *)CONCAT31(local_14._1_3_,4);
        ImageBuffer::GetSystemImageReader
                  (param_1,(RectT<ImagingEngine::IntegerTypes> *)0x0,(SystemImageReader **)&local_48
                  );
        iVar10 = *(int *)((int)&local_48->field_0x8 + 4);
        BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
                  (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),
                   (PixelABGR32F *)
                   ((((*(int *)&param_4->field_0x4 - iStack_80) * iVar10 - local_84) +
                    (int)param_4->vftable) * (int)local_48[2].vftable +
                   *(int *)&local_48->field_0x10),iVar10,(PixelARGB8 *)param_4,(int)param_6,param_7,
                   1.4013e-45,SUB41(pRVar6,0),SUB41(unaff_EDI,0));
        Base::PtrRef<ImagingEngine::ContrastEffect>::~PtrRef<ImagingEngine::ContrastEffect>
                  ((PtrRef<ImagingEngine::ContrastEffect> *)&local_48);
        pSVar9 = local_38[0];
        goto LAB_1007aa12;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_1007aa12:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 1007aa70   Size: 2185 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
LAB_1007ab98:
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
    if (!bVar12) goto LAB_1007ab98;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_1007abe9:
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
    if (!bVar12) goto LAB_1007abe9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_1007ac40:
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
    if (!bVar12) goto LAB_1007ac40;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_1007ac79:
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007b2ad;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_1007ac79;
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
          BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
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
        goto LAB_1007b2ad;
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
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&local_38[0]->field_0x8 + 4),(PixelABGR32F *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_1007b2ad;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_1007b2ad;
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
          BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
          CopyBuffer<ImagingEngine::PixelABGR32F>
                    ((PixelABGR32F *)
                     ((int)&(pSVar11[1].vftable)->__o__purecall +
                     (((*(int *)&param_4->field_0x4 - iStack_60) * iVar10 - local_64) +
                     (int)param_4->vftable) * (int)pSVar11[3].vftable),iVar10,
                     (PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
          pSVar9 = local_38[0];
          goto LAB_1007b2ad;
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
          goto LAB_1007b2ad;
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
        BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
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
      goto LAB_1007b2ad;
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
LAB_1007af6f:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_1007b2ad;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_1007af6f;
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
        goto LAB_1007b2ad;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_1007b2ad:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::CopyBuffer<ImagingEngine::PixelARGB8>
// Address: 1007b730   Size: 231 bytes
// Mangled: ??$CopyBuffer@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::CopyBuffer<struct
   ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     CopyBuffer<ImagingEngine::PixelARGB8>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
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
    uVar1 = *(uint *)(param_3 + 4);
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
      iVar5 = 0;
      local_8 = in_ECX;
      while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
        if ((int)uVar2 <= iVar5) {
          return;
        }
        memcpy(local_8,param_1,uVar3 * 4);
        iVar5 = iVar5 + 1;
        param_1 = param_1 + param_2 * 4;
        local_8 = (void *)((int)local_8 + in_EDX * 4);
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 10087a20   Size: 838 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,
               bool param_10)

{
  uint uVar1;
  int in_ECX;
  PixelARGB8 *pPVar2;
  int in_EDX;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar4 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar5 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_8 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_c) {
        return;
      }
      uVar4 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar5 = uVar4 - uVar1;
        iVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
            pPVar2 = param_1;
            do {
              uVar4 = (uint)(byte)~(byte)pPVar2[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar2[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar2;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar5 = uVar5 - 1;
              *(undefined4 *)(pPVar2 + (local_8 - (int)param_1)) = local_10;
              pPVar2 = pPVar2 + 4;
            } while (0 < (int)uVar5);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
            pPVar2 = param_1;
            do {
              uVar4 = (uint)(byte)pPVar2[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar4 = ((uVar4 >> 8) + uVar4 >> 8 & 0xff) * (uint)(byte)pPVar2[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar2;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar5 = uVar5 - 1;
              *(undefined4 *)(pPVar2 + (local_8 - (int)param_1)) = local_10;
              pPVar2 = pPVar2 + 4;
            } while (0 < (int)uVar5);
          }
        }
      }
      else {
        uVar5 = uVar4 - uVar1;
        iVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
            pPVar2 = param_1;
            do {
              uVar4 = (uint)(byte)~(byte)pPVar2[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar2[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar2;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar5 = uVar5 - 1;
              *(undefined4 *)(pPVar2 + (local_8 - (int)param_1)) = local_10;
              pPVar2 = pPVar2 + 4;
            } while (0 < (int)uVar5);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
            pPVar2 = param_1;
            do {
              uVar4 = (uint)(byte)pPVar2[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar4 = (uint)(byte)~(byte)((uVar4 >> 8) + uVar4 >> 8) * (uint)(byte)pPVar2[3] + 0x80;
              cVar3 = (char)((uVar4 >> 8) + uVar4 >> 8);
              if (cVar3 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar2;
                local_10 = CONCAT13(cVar3,(undefined3)local_10);
              }
              uVar5 = uVar5 - 1;
              *(undefined4 *)(pPVar2 + (local_8 - (int)param_1)) = local_10;
              pPVar2 = pPVar2 + 4;
            } while (0 < (int)uVar5);
          }
        }
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar1 = *(uint *)(param_5 + 4);
      uVar5 = uVar4 - uVar1;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 10087d70   Size: 929 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,
               bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int in_EDX;
  uint uVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  char cVar6;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  local_1c = 0;
  uVar3 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((local_8 = in_ECX, uVar3 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      uVar3 = *(uint *)param_5;
      uVar1 = *(uint *)(param_5 + 8);
      if (param_8 == '\0') {
        uVar2 = uVar1 - uVar3;
        iVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 3;
            do {
              uVar3 = (uint)(byte)~(byte)pPVar5[(int)param_3 - (int)param_1] * (param_6 & 0xffU) +
                      0x80;
              uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)*pPVar5 + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_10 = 0;
              }
              else {
                local_10 = CONCAT13(cVar6,*(undefined3 *)(pPVar5 + -3));
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar5 + (local_8 - (int)param_1) + -3) = local_10;
              pPVar5 = pPVar5 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 3;
            do {
              uVar3 = (uint)(byte)pPVar5[(int)param_3 - (int)param_1] * (param_6 & 0xffU) + 0x80;
              uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)*pPVar5 + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_c = 0;
              }
              else {
                local_c = CONCAT13(cVar6,*(undefined3 *)(pPVar5 + -3));
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar5 + (local_8 - (int)param_1) + -3) = local_c;
              pPVar5 = pPVar5 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar1 - uVar3;
        iVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 3;
            do {
              uVar3 = (uint)(byte)~(byte)pPVar5[(int)param_3 - (int)param_1] * (param_6 & 0xffU) +
                      0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)*pPVar5 + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_18 = 0;
              }
              else {
                local_18 = CONCAT13(cVar6,*(undefined3 *)(pPVar5 + -3));
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar5 + (local_8 - (int)param_1) + -3) = local_18;
              pPVar5 = pPVar5 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 3;
            do {
              uVar3 = (uint)(byte)pPVar5[(int)param_3 - (int)param_1] * (param_6 & 0xffU) + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)*pPVar5 + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_14 = 0;
              }
              else {
                local_14 = CONCAT13(cVar6,*(undefined3 *)(pPVar5 + -3));
              }
              uVar2 = uVar2 - 1;
              *(undefined4 *)(pPVar5 + (local_8 - (int)param_1) + -3) = local_14;
              pPVar5 = pPVar5 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar3 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      local_1c = local_1c + 1;
      uVar2 = uVar1 - uVar3;
      uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
// Address: 10088120   Size: 330 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,uchar param_6)

{
  uint uVar1;
  char cVar2;
  undefined4 *in_ECX;
  int in_EDX;
  PixelARGB8 *pPVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_10 = 0;
  uVar4 = *(uint *)(param_3 + 4);
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar5 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_c = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_10) {
        return;
      }
      uVar4 = *(uint *)(param_3 + 8);
      uVar1 = *(uint *)param_3;
      uVar5 = uVar4 - uVar1;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar3 = param_1 + 2;
        puVar6 = local_c;
        do {
          uVar4 = (uint)(byte)pPVar3[1] * (param_4 & 0xffU) + 0x80;
          cVar2 = (char)((uVar4 >> 8) + uVar4 >> 8);
          if (cVar2 == '\0') {
            local_8 = 0;
          }
          else {
            local_8 = CONCAT13(cVar2,CONCAT21(CONCAT11(*pPVar3,pPVar3[-1]),pPVar3[-2]));
          }
          *puVar6 = local_8;
          uVar5 = uVar5 - 1;
          pPVar3 = pPVar3 + 4;
          puVar6 = puVar6 + 1;
        } while (0 < (int)uVar5);
      }
      local_10 = local_10 + 1;
      param_1 = param_1 + param_2 * 4;
      local_c = local_c + in_EDX;
      uVar4 = *(uint *)(param_3 + 0xc);
      uVar1 = *(uint *)(param_3 + 4);
      uVar5 = uVar4 - uVar1;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 10088280   Size: 1361 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  undefined3 uVar7;
  PixelARGB8 PVar8;
  PixelARGB8 PVar9;
  char cVar10;
  undefined4 *in_ECX;
  int iVar11;
  int in_EDX;
  char cVar12;
  PixelARGB8 PVar13;
  uint uVar14;
  PixelARGB8 *pPVar15;
  int iVar16;
  uint uVar17;
  PixelARGB8 *local_3c;
  int local_38;
  PixelARGB8 *local_34;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar14 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar6 = *(uint *)(param_7 + 0xc);
  uVar17 = uVar6 - uVar14;
  uVar14 = (((int)uVar6 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14);
  if ((-2 < (int)uVar14) && ((uVar14 < 0x80000000 || (0x7fffffff < uVar17)))) {
    local_2c = in_ECX;
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar17 < 0x80000000))))) {
      if ((int)uVar17 <= local_38) {
        return;
      }
      uVar14 = *(uint *)(param_7 + 8);
      uVar6 = *(uint *)param_7;
      local_28 = uVar14 - uVar6;
      iVar16 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((char)param_9 == '\0') {
        if (iVar16 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_3c = param_5 + 3;
          local_34 = (PixelARGB8 *)local_2c;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)~(byte)*local_3c * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar12 = (char)(uVar14 >> 8);
            if (cVar12 == '\0') {
              local_24 = *(undefined4 *)pPVar15;
LAB_10088739:
              local_10 = local_24;
            }
            else {
              PVar2 = pPVar15[2];
              PVar3 = pPVar1[2];
              if (cVar12 != -1) {
                PVar4 = pPVar1[1];
                PVar5 = pPVar15[1];
                PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                PVar3 = *pPVar15;
                PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                }
                PVar4 = *pPVar1;
                PVar13 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                if ((byte)PVar3 <= (byte)PVar4) {
                  PVar13 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                }
                uVar14 = uVar14 >> 8 & 0xff;
                iVar16 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
                local_24 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar16 = ((uint)(byte)PVar9 - (uint)(byte)PVar5) * uVar14 +
                         (0x80 - (uint)((byte)PVar9 < (byte)PVar5));
                iVar11 = ((uint)(byte)PVar13 - (uint)(byte)PVar3) * uVar14 +
                         (0x80 - (uint)((byte)PVar13 < (byte)PVar3));
                local_24 = CONCAT31(CONCAT21(local_24._2_2_,
                                             (char)((uint)((iVar16 >> 8) + iVar16) >> 8) +
                                             (char)PVar5),
                                    (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
                goto LAB_10088739;
              }
              if ((byte)PVar3 < (byte)PVar2) {
                cVar12 = (char)PVar2 - (char)PVar3;
              }
              else {
                cVar12 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar15[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              uVar7 = CONCAT21(CONCAT11(0xff,cVar12),cVar10);
              PVar2 = *pPVar1;
              PVar3 = *pPVar15;
              if ((byte)PVar2 < (byte)PVar3) {
                local_10 = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
              }
              else {
                local_10 = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
              }
            }
            local_3c = local_3c + 4;
            *(undefined4 *)local_34 = local_10;
            local_34 = (PixelARGB8 *)((int)local_34 + 4);
            local_28 = local_28 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_28);
        }
      }
      else {
        if (iVar16 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_3c = (PixelARGB8 *)local_2c;
          local_34 = param_5 + 3;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)*local_34 * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar12 = (char)(uVar14 >> 8);
            if (cVar12 == '\0') {
              local_20 = *(undefined4 *)pPVar15;
LAB_10088510:
              local_c = local_20;
            }
            else {
              PVar2 = pPVar15[2];
              PVar3 = pPVar1[2];
              if (cVar12 != -1) {
                PVar4 = pPVar15[1];
                PVar5 = pPVar1[1];
                PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                PVar3 = *pPVar15;
                PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                if ((byte)PVar4 <= (byte)PVar5) {
                  PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                }
                PVar5 = *pPVar1;
                PVar13 = (PixelARGB8)((char)PVar3 - (char)PVar5);
                if ((byte)PVar3 <= (byte)PVar5) {
                  PVar13 = (PixelARGB8)((char)PVar5 - (char)PVar3);
                }
                uVar14 = uVar14 >> 8 & 0xff;
                iVar16 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
                local_20 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar16 = ((uint)(byte)PVar9 - (uint)(byte)PVar4) * uVar14 +
                         (0x80 - (uint)((byte)PVar9 < (byte)PVar4));
                iVar11 = ((uint)(byte)PVar13 - (uint)(byte)PVar3) * uVar14 +
                         (0x80 - (uint)((byte)PVar13 < (byte)PVar3));
                local_20 = CONCAT31(CONCAT21(local_20._2_2_,
                                             (char)((uint)((iVar16 >> 8) + iVar16) >> 8) +
                                             (char)PVar4),
                                    (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3);
                goto LAB_10088510;
              }
              if ((byte)PVar3 < (byte)PVar2) {
                cVar12 = (char)PVar2 - (char)PVar3;
              }
              else {
                cVar12 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar15[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              uVar7 = CONCAT21(CONCAT11(0xff,cVar12),cVar10);
              PVar2 = *pPVar1;
              PVar3 = *pPVar15;
              if ((byte)PVar2 < (byte)PVar3) {
                local_c = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
              }
              else {
                local_c = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
              }
            }
            local_34 = local_34 + 4;
            *(undefined4 *)local_3c = local_c;
            local_3c = (PixelARGB8 *)((int)local_3c + 4);
            local_28 = local_28 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_28);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_2c = local_2c + in_EDX;
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar6 = *(uint *)(param_7 + 4);
      uVar17 = uVar14 - uVar6;
      uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar17 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 100887e0   Size: 2997 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 PVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  PixelARGB8 PVar12;
  undefined4 *in_ECX;
  int iVar13;
  uint uVar14;
  PixelARGB8 *pPVar15;
  int in_EDX;
  uint uVar16;
  PixelARGB8 *pPVar17;
  PixelARGB8 PVar18;
  byte bVar19;
  byte bVar20;
  PixelARGB8 PVar21;
  int iVar22;
  uint uVar23;
  int local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  PixelARGB8 *local_3c;
  PixelARGB8 *local_38;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar16 = *(uint *)(param_7 + 4);
  uVar14 = *(uint *)(param_7 + 0xc);
  uVar9 = uVar14 - uVar16;
  local_48 = 0;
  uVar16 = (((int)uVar14 >> 0x1f) - ((int)uVar16 >> 0x1f)) - (uint)(uVar14 < uVar16);
  if ((-2 < (int)uVar16) && ((local_2c = in_ECX, uVar16 < 0x80000000 || (0x7fffffff < uVar9)))) {
    while (((int)uVar16 < 1 && (((int)uVar16 < 0 || (uVar9 < 0x80000000))))) {
      if ((int)uVar9 <= local_48) {
        return;
      }
      uVar16 = *(uint *)(param_7 + 8);
      uVar14 = *(uint *)param_7;
      local_28 = uVar16 - uVar14;
      iVar22 = (((int)uVar16 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar16 < uVar14);
      if ((char)param_9 == '\0') {
        if (iVar22 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_44 = local_2c;
          local_38 = param_5 + 3;
          pPVar15 = param_1;
          do {
            pPVar17 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar16 = (uint)(byte)~(byte)*local_38 * (param_8 & 0xffU) + 0x80;
            uVar16 = ((uVar16 >> 8) + uVar16 >> 8 & 0xff) * (uint)(byte)pPVar17[3] + 0x80;
            bVar11 = (byte)((uVar16 >> 8) + uVar16 >> 8);
            if (bVar11 == 0) {
              local_10 = *(undefined4 *)pPVar15;
            }
            else {
              PVar21 = pPVar15[3];
              if (PVar21 == (PixelARGB8)0x0) {
                local_10 = CONCAT13(bVar11,(int3)*(undefined4 *)pPVar17);
              }
              else {
                PVar1 = pPVar17[2];
                PVar12 = pPVar15[2];
                if (bVar11 == 0xff) {
                  PVar3 = pPVar17[1];
                  PVar4 = pPVar15[1];
                  PVar2 = (PixelARGB8)((char)PVar12 - (char)PVar1);
                  if ((byte)PVar12 <= (byte)PVar1) {
                    PVar2 = (PixelARGB8)((char)PVar1 - (char)PVar12);
                  }
                  PVar12 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                  if ((byte)PVar4 <= (byte)PVar3) {
                    PVar12 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                  }
                  PVar4 = *pPVar15;
                  PVar18 = *pPVar17;
                  uVar16 = (uint)(byte)PVar21;
                  PVar21 = (PixelARGB8)((char)PVar4 - (char)PVar18);
                  if ((byte)PVar4 <= (byte)PVar18) {
                    PVar21 = (PixelARGB8)((char)PVar18 - (char)PVar4);
                  }
                  iVar22 = ((uint)(byte)PVar2 - (uint)(byte)PVar1) * uVar16 +
                           (0x80 - (uint)((byte)PVar2 < (byte)PVar1));
                  local_24 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8)
                                                        + (char)PVar1) << 0x10);
                  iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar3) * uVar16 +
                           (0x80 - (uint)((byte)PVar12 < (byte)PVar3));
                  iVar13 = ((uint)(byte)PVar21 - (uint)(byte)PVar18) * uVar16 +
                           (0x80 - (uint)((byte)PVar21 < (byte)PVar18));
                  local_24 = CONCAT31(CONCAT21(local_24._2_2_,
                                               (char)((uint)((iVar22 >> 8) + iVar22) >> 8) +
                                               (char)PVar3),
                                      (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar18);
                  local_10 = local_24;
                }
                else {
                  uVar16 = (uint)(byte)PVar21;
                  uVar14 = (uint)bVar11;
                  uVar9 = uVar16 * uVar14 + 0x80;
                  bVar11 = (bVar11 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)PVar21;
                  if (bVar11 == 0xff) {
                    PVar21 = (PixelARGB8)((char)PVar12 - (char)PVar1);
                    if ((byte)PVar12 <= (byte)PVar1) {
                      PVar21 = (PixelARGB8)((char)PVar1 - (char)PVar12);
                    }
                    iVar22 = ((uint)(byte)PVar21 - (uint)(byte)PVar1) * uVar16 +
                             (0x80 - (uint)((byte)PVar21 < (byte)PVar1));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar1;
                    uVar9 = (byte)PVar12 * uVar16 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar11 = (byte)(uVar9 >> 8);
                    PVar21 = pPVar15[1];
                    iVar22 = ((uint)bVar19 - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    PVar1 = pPVar17[1];
                    PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    if ((byte)PVar21 <= (byte)PVar1) {
                      PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    }
                    iVar13 = ((uint)(byte)PVar12 - (uint)(byte)PVar1) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar1));
                    bVar20 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar1;
                    uVar9 = (byte)PVar21 * uVar16 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar19 = (byte)(uVar9 >> 8);
                    iVar13 = ((uint)bVar20 - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar20 < bVar19));
                    PVar21 = *pPVar15;
                    local_10._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11
                                          ),(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19);
                    PVar1 = *pPVar17;
                    PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    if ((byte)PVar21 <= (byte)PVar1) {
                      PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar1) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar1));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar1;
                    uVar16 = (byte)PVar21 * uVar16 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    bVar11 = (byte)(uVar16 >> 8);
                    iVar22 = ((uint)bVar19 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    cVar8 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11;
                  }
                  else {
                    PVar21 = (PixelARGB8)((char)PVar12 - (char)PVar1);
                    if ((byte)PVar12 <= (byte)PVar1) {
                      PVar21 = (PixelARGB8)((char)PVar1 - (char)PVar12);
                    }
                    uVar23 = (uint)bVar11;
                    iVar22 = ((uint)(byte)PVar21 - (uint)(byte)PVar1) * uVar16 +
                             (0x80 - (uint)((byte)PVar21 < (byte)PVar1));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar1;
                    uVar9 = (byte)PVar12 * uVar16 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    local_40._0_1_ = (byte)(uVar9 >> 8);
                    uVar10 = (uint)(bVar11 >> 1);
                    iVar22 = ((uint)bVar19 - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < (byte)local_40));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) +
                                         (byte)local_40) * 0xff + uVar10) /
                            (ulonglong)(longlong)(int)uVar23;
                    uVar6 = (undefined1)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      uVar6 = 0xff;
                    }
                    PVar21 = pPVar17[1];
                    PVar1 = pPVar15[1];
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar20 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar9 = (byte)PVar1 * uVar16 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar19 = (byte)(uVar9 >> 8);
                    iVar22 = ((uint)bVar20 - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar20 < bVar19));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar19) *
                             0xff + uVar10) / (ulonglong)(longlong)(int)uVar23;
                    uVar7 = (undefined1)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      uVar7 = 0xff;
                    }
                    local_10._1_3_ = CONCAT21(CONCAT11(bVar11,uVar6),uVar7);
                    PVar21 = *pPVar17;
                    PVar1 = *pPVar15;
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar16 = (byte)PVar1 * uVar16 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    bVar11 = (byte)(uVar16 >> 8);
                    iVar22 = ((uint)bVar19 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11) *
                             0xff + uVar10) / (ulonglong)(longlong)(int)uVar23;
                    cVar8 = (char)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      cVar8 = -1;
                    }
                  }
                  local_10 = CONCAT31(local_10._1_3_,cVar8);
                }
              }
            }
            local_28 = local_28 - 1;
            *local_44 = local_10;
            local_44 = local_44 + 1;
            local_38 = local_38 + 4;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_28);
        }
      }
      else {
        if (iVar22 + (uint)(0x7fffffff < local_28) != 0) break;
        if (0 < (int)local_28) {
          local_3c = param_5 + 3;
          local_40 = local_2c;
          pPVar15 = param_1;
          do {
            pPVar17 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar16 = (uint)(byte)*local_3c * (param_8 & 0xffU) + 0x80;
            uVar16 = ((uVar16 >> 8) + uVar16 >> 8 & 0xff) * (uint)(byte)pPVar17[3] + 0x80;
            bVar11 = (byte)((uVar16 >> 8) + uVar16 >> 8);
            if (bVar11 == 0) {
              local_c = *(undefined4 *)pPVar15;
            }
            else {
              uVar16 = (uint)(byte)pPVar15[3];
              if (pPVar15[3] == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar11,(int3)*(undefined4 *)pPVar17);
              }
              else {
                PVar21 = pPVar17[2];
                PVar1 = pPVar15[2];
                if (bVar11 == 0xff) {
                  PVar12 = pPVar15[1];
                  PVar3 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                  if ((byte)PVar1 <= (byte)PVar21) {
                    PVar3 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                  }
                  PVar1 = pPVar17[1];
                  PVar4 = (PixelARGB8)((char)PVar12 - (char)PVar1);
                  if ((byte)PVar12 <= (byte)PVar1) {
                    PVar4 = (PixelARGB8)((char)PVar1 - (char)PVar12);
                  }
                  PVar12 = *pPVar17;
                  PVar2 = *pPVar15;
                  PVar18 = (PixelARGB8)((char)PVar2 - (char)PVar12);
                  if ((byte)PVar2 <= (byte)PVar12) {
                    PVar18 = (PixelARGB8)((char)PVar12 - (char)PVar2);
                  }
                  iVar22 = ((uint)(byte)PVar3 - (uint)(byte)PVar21) * uVar16 +
                           (0x80 - (uint)((byte)PVar3 < (byte)PVar21));
                  local_20 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8)
                                                        + (char)PVar21) << 0x10);
                  iVar22 = ((uint)(byte)PVar4 - (uint)(byte)PVar1) * uVar16 +
                           (0x80 - (uint)((byte)PVar4 < (byte)PVar1));
                  iVar13 = ((uint)(byte)PVar18 - (uint)(byte)PVar12) * uVar16 +
                           (0x80 - (uint)((byte)PVar18 < (byte)PVar12));
                  local_20 = CONCAT31(CONCAT21(local_20._2_2_,
                                               (char)((uint)((iVar22 >> 8) + iVar22) >> 8) +
                                               (char)PVar1),
                                      (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar12);
                  local_c = local_20;
                }
                else {
                  uVar14 = (uint)bVar11;
                  uVar9 = uVar16 * uVar14 + 0x80;
                  bVar11 = ((char)pPVar15[3] - (char)((uVar9 >> 8) + uVar9 >> 8)) + bVar11;
                  if (bVar11 == 0xff) {
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar9 = (byte)PVar1 * uVar16 + 0x80;
                    PVar21 = pPVar17[1];
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar11 = (byte)(uVar9 >> 8);
                    PVar1 = pPVar15[1];
                    iVar22 = ((CONCAT11(PVar21,bVar19) & 0xff) - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar13 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar20 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar21;
                    uVar9 = (byte)PVar1 * uVar16 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar19 = (byte)(uVar9 >> 8);
                    iVar13 = ((uint)bVar20 - (uVar9 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar20 < bVar19));
                    PVar21 = *pPVar17;
                    PVar1 = *pPVar15;
                    local_c._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11
                                          ),(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19);
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar16 = (byte)PVar1 * uVar16 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    bVar11 = (byte)(uVar16 >> 8);
                    iVar22 = ((uint)bVar19 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    cVar8 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11;
                  }
                  else {
                    uVar9 = (uint)bVar11;
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar20 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar10 = (byte)PVar1 * uVar16 + 0x80;
                    uVar10 = (uVar10 >> 8) + uVar10;
                    bVar19 = (byte)(uVar10 >> 8);
                    uVar23 = (uint)(bVar11 >> 1);
                    iVar22 = ((uint)bVar20 - (uVar10 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar20 < bVar19));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar19) *
                             0xff + uVar23) / (ulonglong)(longlong)(int)uVar9;
                    uVar6 = (undefined1)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      uVar6 = 0xff;
                    }
                    PVar21 = pPVar17[1];
                    PVar1 = pPVar15[1];
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar20 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar10 = (byte)PVar1 * uVar16 + 0x80;
                    uVar10 = (uVar10 >> 8) + uVar10;
                    bVar19 = (byte)(uVar10 >> 8);
                    iVar22 = ((uint)bVar20 - (uVar10 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar20 < bVar19));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar19) *
                             0xff + uVar23) / (ulonglong)(longlong)(int)uVar9;
                    uVar7 = (undefined1)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      uVar7 = 0xff;
                    }
                    local_c._1_3_ = CONCAT21(CONCAT11(bVar11,uVar6),uVar7);
                    PVar21 = *pPVar17;
                    PVar1 = *pPVar15;
                    PVar12 = (PixelARGB8)((char)PVar1 - (char)PVar21);
                    if ((byte)PVar1 <= (byte)PVar21) {
                      PVar12 = (PixelARGB8)((char)PVar21 - (char)PVar1);
                    }
                    iVar22 = ((uint)(byte)PVar12 - (uint)(byte)PVar21) * uVar16 +
                             (0x80 - (uint)((byte)PVar12 < (byte)PVar21));
                    bVar19 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar21;
                    uVar16 = (byte)PVar1 * uVar16 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    bVar11 = (byte)(uVar16 >> 8);
                    iVar22 = ((uint)bVar19 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar19 < bVar11));
                    uVar5 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar11) *
                             0xff + uVar23) / (ulonglong)(longlong)(int)uVar9;
                    cVar8 = (char)uVar5;
                    if ((uVar5 & 0xff00) != 0) {
                      cVar8 = -1;
                    }
                  }
                  local_c = CONCAT31(local_c._1_3_,cVar8);
                }
              }
            }
            local_3c = local_3c + 4;
            *local_40 = local_c;
            local_40 = local_40 + 1;
            local_28 = local_28 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_28);
        }
      }
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_2c = local_2c + in_EDX;
      uVar16 = *(uint *)(param_7 + 4);
      uVar14 = *(uint *)(param_7 + 0xc);
      local_48 = local_48 + 1;
      uVar9 = uVar14 - uVar16;
      uVar16 = (((int)uVar14 >> 0x1f) - ((int)uVar16 >> 0x1f)) - (uint)(uVar14 < uVar16);
      if ((0x7fffffff < uVar16) && (((int)uVar16 < -1 || (uVar9 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 100893a0   Size: 1313 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  undefined3 uVar7;
  PixelARGB8 PVar8;
  PixelARGB8 PVar9;
  uint uVar10;
  char cVar11;
  undefined4 *in_ECX;
  int iVar12;
  int in_EDX;
  uint uVar13;
  char cVar14;
  PixelARGB8 PVar15;
  PixelARGB8 *pPVar16;
  int iVar17;
  PixelARGB8 *local_3c;
  int local_38;
  PixelARGB8 *local_34;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar13 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar6 = *(uint *)(param_7 + 0xc);
  uVar10 = uVar6 - uVar13;
  uVar13 = (((int)uVar6 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13);
  if ((-2 < (int)uVar13) && ((uVar13 < 0x80000000 || (0x7fffffff < uVar10)))) {
    local_2c = in_ECX;
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar10 < 0x80000000))))) {
      if ((int)uVar10 <= local_38) {
        return;
      }
      uVar13 = *(uint *)(param_7 + 8);
      uVar6 = *(uint *)param_7;
      local_18 = uVar13 - uVar6;
      iVar17 = (((int)uVar13 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar13 < uVar6);
      if ((char)param_9 == '\0') {
        if (iVar17 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          local_34 = (PixelARGB8 *)local_2c;
          local_3c = param_5 + 3;
          pPVar16 = param_1;
          do {
            pPVar1 = pPVar16 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)(byte)~(byte)*local_3c * (param_8 & 0xffU) + 0x80;
            uVar13 = (uVar13 >> 8) + uVar13;
            cVar14 = (char)(uVar13 >> 8);
            if (cVar14 == '\0') {
              local_28 = *(undefined4 *)pPVar16;
LAB_1008982d:
              local_10 = local_28;
            }
            else {
              PVar2 = pPVar16[2];
              PVar3 = pPVar1[2];
              if (cVar14 != -1) {
                PVar4 = pPVar1[1];
                PVar5 = pPVar16[1];
                PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                PVar3 = *pPVar16;
                PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                }
                PVar4 = *pPVar1;
                PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                if ((byte)PVar3 <= (byte)PVar4) {
                  PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                }
                uVar13 = uVar13 >> 8 & 0xff;
                iVar17 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar13 +
                         (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
                local_28 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar17 = ((uint)(byte)PVar9 - (uint)(byte)PVar5) * uVar13 +
                         (0x80 - (uint)((byte)PVar9 < (byte)PVar5));
                iVar12 = ((uint)(byte)PVar15 - (uint)(byte)PVar3) * uVar13 +
                         (0x80 - (uint)((byte)PVar15 < (byte)PVar3));
                local_28 = CONCAT31(CONCAT21(local_28._2_2_,
                                             (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                             (char)PVar5),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3);
                goto LAB_1008982d;
              }
              if ((byte)PVar3 < (byte)PVar2) {
                cVar14 = (char)PVar2 - (char)PVar3;
              }
              else {
                cVar14 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar16[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar11 = (char)PVar2 - (char)PVar3;
              }
              uVar7 = CONCAT21(CONCAT11(0xff,cVar14),cVar11);
              PVar2 = *pPVar1;
              PVar3 = *pPVar16;
              if ((byte)PVar2 < (byte)PVar3) {
                local_10 = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
              }
              else {
                local_10 = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
              }
            }
            local_18 = local_18 - 1;
            *(undefined4 *)local_34 = local_10;
            local_34 = (PixelARGB8 *)((int)local_34 + 4);
            local_3c = local_3c + 4;
            pPVar16 = pPVar16 + 4;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (iVar17 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          local_3c = (PixelARGB8 *)local_2c;
          local_34 = param_5 + 3;
          pPVar16 = param_1;
          do {
            pPVar1 = pPVar16 + ((int)param_3 - (int)param_1);
            uVar13 = (uint)(byte)*local_34 * (param_8 & 0xffU) + 0x80;
            uVar13 = (uVar13 >> 8) + uVar13;
            cVar14 = (char)(uVar13 >> 8);
            if (cVar14 == '\0') {
              local_24 = *(undefined4 *)pPVar16;
LAB_10089614:
              local_c = local_24;
            }
            else {
              PVar2 = pPVar16[2];
              PVar3 = pPVar1[2];
              if (cVar14 != -1) {
                PVar4 = pPVar16[1];
                PVar5 = pPVar1[1];
                PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                PVar3 = *pPVar16;
                PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                if ((byte)PVar4 <= (byte)PVar5) {
                  PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                }
                PVar5 = *pPVar1;
                PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar5);
                if ((byte)PVar3 <= (byte)PVar5) {
                  PVar15 = (PixelARGB8)((char)PVar5 - (char)PVar3);
                }
                uVar13 = uVar13 >> 8 & 0xff;
                iVar17 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar13 +
                         (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
                local_24 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar17 = ((uint)(byte)PVar9 - (uint)(byte)PVar4) * uVar13 +
                         (0x80 - (uint)((byte)PVar9 < (byte)PVar4));
                iVar12 = ((uint)(byte)PVar15 - (uint)(byte)PVar3) * uVar13 +
                         (0x80 - (uint)((byte)PVar15 < (byte)PVar3));
                local_24 = CONCAT31(CONCAT21(local_24._2_2_,
                                             (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                             (char)PVar4),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3);
                goto LAB_10089614;
              }
              if ((byte)PVar3 < (byte)PVar2) {
                cVar14 = (char)PVar2 - (char)PVar3;
              }
              else {
                cVar14 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar16[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar11 = (char)PVar2 - (char)PVar3;
              }
              uVar7 = CONCAT21(CONCAT11(0xff,cVar14),cVar11);
              PVar2 = *pPVar1;
              PVar3 = *pPVar16;
              if ((byte)PVar2 < (byte)PVar3) {
                local_c = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
              }
              else {
                local_c = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
              }
            }
            local_34 = local_34 + 4;
            *(undefined4 *)local_3c = local_c;
            local_3c = (PixelARGB8 *)((int)local_3c + 4);
            local_18 = local_18 - 1;
            pPVar16 = pPVar16 + 4;
          } while (0 < (int)local_18);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_2c = local_2c + in_EDX;
      uVar13 = *(uint *)(param_7 + 4);
      uVar6 = *(uint *)(param_7 + 0xc);
      uVar10 = uVar6 - uVar13;
      uVar13 = (((int)uVar6 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar6 < uVar13);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar10 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 100898d0   Size: 2671 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  undefined4 *in_ECX;
  int iVar13;
  byte bVar14;
  int in_EDX;
  PixelARGB8 PVar15;
  PixelARGB8 PVar16;
  uint uVar17;
  PixelARGB8 *pPVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined4 *local_44;
  undefined4 *local_40;
  int local_34;
  PixelARGB8 *local_30;
  PixelARGB8 *local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar17 = *(uint *)(param_7 + 4);
  local_34 = 0;
  uVar19 = *(uint *)(param_7 + 0xc);
  uVar22 = uVar19 - uVar17;
  uVar17 = (((int)uVar19 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar19 < uVar17);
  if ((-2 < (int)uVar17) && ((uVar17 < 0x80000000 || (0x7fffffff < uVar22)))) {
    local_28 = in_ECX;
    while (((int)uVar17 < 1 && (((int)uVar17 < 0 || (uVar22 < 0x80000000))))) {
      if ((int)uVar22 <= local_34) {
        return;
      }
      uVar17 = *(uint *)(param_7 + 8);
      uVar19 = *(uint *)param_7;
      local_24 = uVar17 - uVar19;
      iVar21 = (((int)uVar17 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar17 < uVar19);
      if ((char)param_9 == '\0') {
        if (iVar21 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_44 = local_28;
          local_2c = param_5 + 3;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar17 = (uint)(byte)~(byte)*local_2c * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar17 >> 8) + uVar17 >> 8);
            if (bVar5 == 0) {
              local_10 = *(undefined4 *)pPVar18;
            }
            else if (bVar5 == 0xff) {
              PVar16 = pPVar1[2];
              PVar2 = pPVar18[2];
              if ((byte)PVar16 < (byte)PVar2) {
                cVar11 = (char)PVar2 - (char)PVar16;
              }
              else {
                cVar11 = (char)PVar16 - (char)PVar2;
              }
              PVar16 = pPVar1[1];
              PVar2 = pPVar18[1];
              if ((byte)PVar16 < (byte)PVar2) {
                cVar12 = (char)PVar2 - (char)PVar16;
              }
              else {
                cVar12 = (char)PVar16 - (char)PVar2;
              }
              PVar16 = *pPVar1;
              PVar2 = *pPVar18;
              if ((byte)PVar16 < (byte)PVar2) {
                local_10 = CONCAT13(pPVar1[3],
                                    CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar2 - (char)PVar16));
              }
              else {
                local_10 = CONCAT13(pPVar1[3],
                                    CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar16 - (char)PVar2));
              }
            }
            else {
              PVar16 = pPVar18[3];
              uVar17 = (uint)(byte)PVar16;
              uVar19 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar5;
              PVar2 = pPVar18[2];
              PVar3 = pPVar1[2];
              iVar21 = (uVar19 - uVar17) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar16));
              bVar5 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar16;
              if (bVar5 == 0xff) {
                bVar5 = (char)PVar2 - (char)PVar3;
                if ((byte)PVar2 <= (byte)PVar3) {
                  bVar5 = (char)PVar3 - (char)PVar2;
                }
                uVar20 = bVar5 * uVar19 + 0x80;
                PVar16 = pPVar18[1];
                bVar5 = (byte)((uVar20 >> 8) + uVar20 >> 8);
                uVar20 = (CONCAT11(PVar3,PVar2) & 0xff) * uVar17 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar14 = (byte)(uVar20 >> 8);
                iVar21 = ((CONCAT11(PVar16,bVar5) & 0xff) - (uVar20 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)(bVar5 < bVar14));
                PVar2 = pPVar1[1];
                bVar5 = (char)PVar16 - (char)PVar2;
                if ((byte)PVar16 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar16;
                }
                uVar20 = bVar5 * uVar19 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                uVar8 = (byte)PVar16 * uVar17 + 0x80;
                PVar16 = *pPVar18;
                bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
                PVar2 = *pPVar1;
                iVar13 = ((uVar20 >> 8 & 0xff) - (CONCAT11(PVar16,bVar5) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar20 >> 8) < bVar5));
                local_10._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar14),
                              (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar5);
                bVar5 = (char)PVar16 - (char)PVar2;
                if ((byte)PVar16 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar16;
                }
                uVar19 = bVar5 * uVar19 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar17 = (byte)PVar16 * uVar17 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar5 = (byte)(uVar17 >> 8);
                iVar21 = ((uVar19 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                cVar11 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar5;
              }
              else if (bVar5 == 0) {
                PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                iVar21 = ((uint)(byte)PVar16 - (CONCAT11(PVar3,PVar2) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                PVar16 = pPVar18[1];
                PVar3 = pPVar1[1];
                PVar15 = (PixelARGB8)((char)PVar16 - (char)PVar3);
                if ((byte)PVar16 <= (byte)PVar3) {
                  PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar16);
                }
                PVar3 = *pPVar1;
                iVar13 = ((uint)(byte)PVar15 - (uint)(byte)PVar16) * uVar22 +
                         (0x80 - (uint)((byte)PVar15 < (byte)PVar16));
                PVar15 = *pPVar18;
                local_10._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar2,
                                     (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar16);
                PVar16 = (PixelARGB8)((char)PVar15 - (char)PVar3);
                if ((byte)PVar15 <= (byte)PVar3) {
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar15);
                }
                iVar21 = ((uint)(byte)PVar16 - (uint)(byte)PVar15) * uVar22 +
                         (0x80 - (uint)((byte)PVar16 < (byte)PVar15));
                cVar11 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar15;
              }
              else {
                PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                uVar10 = (uint)bVar5;
                uVar20 = (byte)PVar16 * uVar19 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                uVar8 = (byte)PVar2 * uVar17 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                local_40._0_1_ = (byte)(uVar8 >> 8);
                uVar9 = (uint)(bVar5 >> 1);
                iVar21 = ((uVar20 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar20 >> 8) < (byte)local_40));
                PVar16 = pPVar1[1];
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (byte)local_40)
                         * 0xff + uVar9) / (ulonglong)(longlong)(int)uVar10;
                uVar6 = (undefined1)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                PVar2 = pPVar18[1];
                bVar14 = (char)PVar2 - (char)PVar16;
                if ((byte)PVar2 <= (byte)PVar16) {
                  bVar14 = (char)PVar16 - (char)PVar2;
                }
                uVar20 = bVar14 * uVar19 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                uVar8 = (byte)PVar2 * uVar17 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar14 = (byte)(uVar8 >> 8);
                iVar21 = ((uVar20 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar20 >> 8) < bVar14));
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar14) * 0xff +
                        uVar9) / (ulonglong)(longlong)(int)uVar10;
                uVar7 = (undefined1)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                local_10._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                PVar16 = *pPVar1;
                PVar2 = *pPVar18;
                bVar5 = (char)PVar2 - (char)PVar16;
                if ((byte)PVar2 <= (byte)PVar16) {
                  bVar5 = (char)PVar16 - (char)PVar2;
                }
                uVar19 = bVar5 * uVar19 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar17 = (byte)PVar2 * uVar17 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar5 = (byte)(uVar17 >> 8);
                iVar21 = ((uVar19 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar5) * 0xff +
                        uVar9) / (ulonglong)(longlong)(int)uVar10;
                cVar11 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  cVar11 = -1;
                }
              }
              local_10 = CONCAT31(local_10._1_3_,cVar11);
            }
            local_2c = local_2c + 4;
            *local_44 = local_10;
            local_44 = local_44 + 1;
            local_24 = local_24 - 1;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_24);
        }
      }
      else {
        if (iVar21 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_40 = local_28;
          local_30 = param_5 + 3;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar17 = (uint)(byte)*local_30 * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar17 >> 8) + uVar17 >> 8);
            if (bVar5 == 0) {
              local_c = *(undefined4 *)pPVar18;
            }
            else if (bVar5 == 0xff) {
              PVar16 = pPVar1[2];
              PVar2 = pPVar18[2];
              if ((byte)PVar16 < (byte)PVar2) {
                cVar11 = (char)PVar2 - (char)PVar16;
              }
              else {
                cVar11 = (char)PVar16 - (char)PVar2;
              }
              PVar16 = pPVar1[1];
              PVar2 = pPVar18[1];
              if ((byte)PVar16 < (byte)PVar2) {
                cVar12 = (char)PVar2 - (char)PVar16;
              }
              else {
                cVar12 = (char)PVar16 - (char)PVar2;
              }
              PVar16 = *pPVar1;
              PVar2 = *pPVar18;
              if ((byte)PVar16 < (byte)PVar2) {
                local_c = CONCAT13(pPVar1[3],
                                   CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar2 - (char)PVar16));
              }
              else {
                local_c = CONCAT13(pPVar1[3],
                                   CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar16 - (char)PVar2));
              }
            }
            else {
              PVar16 = pPVar18[3];
              PVar2 = pPVar1[2];
              uVar19 = CONCAT11(PVar2,PVar16) & 0xff;
              uVar22 = (uint)(byte)pPVar1[3];
              uVar20 = (uint)bVar5;
              PVar3 = pPVar18[2];
              iVar21 = (uVar22 - uVar19) * uVar20 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar16));
              bVar5 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar16;
              uVar17 = (uint)CONCAT11(PVar2,(char)PVar2 - (char)PVar3);
              if (bVar5 == 0xff) {
                uVar8 = (uint)(byte)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  uVar8 = uVar17 & 0xff;
                }
                uVar17 = uVar8 * uVar22 + 0x80;
                PVar16 = pPVar18[1];
                bVar5 = (byte)((uVar17 >> 8) + uVar17 >> 8);
                uVar17 = (byte)PVar3 * uVar19 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar14 = (byte)(uVar17 >> 8);
                iVar21 = ((CONCAT11(PVar16,bVar5) & 0xff) - (uVar17 >> 8 & 0xff)) * uVar20 +
                         (0x80 - (uint)(bVar5 < bVar14));
                PVar2 = pPVar1[1];
                bVar5 = (char)PVar16 - (char)PVar2;
                if ((byte)PVar16 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar16;
                }
                uVar17 = bVar5 * uVar22 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar8 = (byte)PVar16 * uVar19 + 0x80;
                PVar16 = *pPVar18;
                bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
                PVar2 = *pPVar1;
                iVar13 = ((uVar17 >> 8 & 0xff) - (CONCAT11(PVar16,bVar5) & 0xff)) * uVar20 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar5));
                local_c._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar14),
                              (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar5);
                bVar5 = (char)PVar16 - (char)PVar2;
                if ((byte)PVar16 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar16;
                }
                uVar17 = bVar5 * uVar22 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar19 = (byte)PVar16 * uVar19 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar5 = (byte)(uVar19 >> 8);
                iVar21 = ((uVar17 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * uVar20 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar5));
                cVar11 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar5;
              }
              else {
                uVar17 = uVar17 & 0xff;
                if (bVar5 == 0) {
                  uVar19 = (uint)(byte)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    uVar19 = uVar17;
                  }
                  iVar21 = (uVar19 - (byte)PVar3) * uVar20 +
                           (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar3));
                  PVar16 = pPVar18[1];
                  PVar2 = pPVar1[1];
                  PVar15 = (PixelARGB8)((char)PVar16 - (char)PVar2);
                  if ((byte)PVar16 <= (byte)PVar2) {
                    PVar15 = (PixelARGB8)((char)PVar2 - (char)PVar16);
                  }
                  PVar2 = *pPVar1;
                  iVar13 = ((uint)(byte)PVar15 - (uint)(byte)PVar16) * uVar20 +
                           (0x80 - (uint)((byte)PVar15 < (byte)PVar16));
                  PVar15 = *pPVar18;
                  local_c._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar3,
                                       (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar16);
                  PVar16 = (PixelARGB8)((char)PVar15 - (char)PVar2);
                  if ((byte)PVar15 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar15);
                  }
                  iVar21 = ((uint)(byte)PVar16 - (uint)(byte)PVar15) * uVar20 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar15));
                  cVar11 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)PVar15;
                }
                else {
                  uVar8 = (uint)(byte)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    uVar8 = uVar17;
                  }
                  uVar17 = uVar8 * uVar22 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  uVar8 = (byte)PVar3 * uVar19 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8;
                  bVar14 = (byte)(uVar8 >> 8);
                  iVar21 = ((uVar17 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)((byte)(uVar17 >> 8) < bVar14));
                  uVar17 = (uint)bVar5;
                  uVar8 = (uint)(bVar5 >> 1);
                  PVar16 = pPVar1[1];
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar14) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar17;
                  uVar6 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar6 = 0xff;
                  }
                  PVar2 = pPVar18[1];
                  bVar14 = (char)PVar2 - (char)PVar16;
                  if ((byte)PVar2 <= (byte)PVar16) {
                    bVar14 = (char)PVar16 - (char)PVar2;
                  }
                  uVar9 = bVar14 * uVar22 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar10 = (byte)PVar2 * uVar19 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar14 = (byte)(uVar10 >> 8);
                  iVar21 = ((uVar9 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar14));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar14) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar17;
                  uVar7 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar7 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                  PVar16 = *pPVar1;
                  PVar2 = *pPVar18;
                  bVar5 = (char)PVar2 - (char)PVar16;
                  if ((byte)PVar2 <= (byte)PVar16) {
                    bVar5 = (char)PVar16 - (char)PVar2;
                  }
                  uVar22 = bVar5 * uVar22 + 0x80;
                  uVar22 = (uVar22 >> 8) + uVar22;
                  uVar19 = (byte)PVar2 * uVar19 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar5 = (byte)(uVar19 >> 8);
                  iVar21 = ((uVar22 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)((byte)(uVar22 >> 8) < bVar5));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar5) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar17;
                  cVar11 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    cVar11 = -1;
                  }
                }
              }
              local_c = CONCAT31(local_c._1_3_,cVar11);
            }
            local_30 = local_30 + 4;
            *local_40 = local_c;
            local_40 = local_40 + 1;
            local_24 = local_24 - 1;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_24);
        }
      }
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_28 = local_28 + in_EDX;
      uVar17 = *(uint *)(param_7 + 0xc);
      uVar19 = *(uint *)(param_7 + 4);
      uVar22 = uVar17 - uVar19;
      uVar17 = (((int)uVar17 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar17 < uVar19);
      if ((0x7fffffff < uVar17) && (((int)uVar17 < -1 || (uVar22 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
// Address: 1008a350   Size: 727 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  undefined3 uVar7;
  PixelARGB8 PVar8;
  PixelARGB8 PVar9;
  uint uVar10;
  char cVar11;
  undefined4 *in_ECX;
  int iVar12;
  int iVar13;
  int in_EDX;
  uint uVar14;
  char cVar15;
  PixelARGB8 PVar16;
  PixelARGB8 *pPVar17;
  int local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  uint local_20;
  undefined4 local_18;
  undefined4 local_c;
  
  local_2c = 0;
  uVar14 = *(uint *)(param_5 + 4);
  uVar6 = *(uint *)(param_5 + 0xc);
  uVar10 = uVar6 - uVar14;
  uVar14 = (((int)uVar6 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14);
  if ((-2 < (int)uVar14) && ((local_24 = in_ECX, uVar14 < 0x80000000 || (0x7fffffff < uVar10)))) {
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar10 < 0x80000000))))) {
      if ((int)uVar10 <= local_2c) {
        return;
      }
      local_28 = local_24;
      uVar14 = *(uint *)(param_5 + 8);
      uVar6 = *(uint *)param_5;
      local_20 = uVar14 - uVar6;
      if (((((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6)) +
          (uint)(0x7fffffff < local_20) != 0) break;
      if (0 < (int)local_20) {
        pPVar17 = param_1;
        do {
          pPVar1 = pPVar17 + ((int)param_3 - (int)param_1);
          uVar14 = (uint)(byte)pPVar1[3] * (param_6 & 0xffU) + 0x80;
          uVar14 = (uVar14 >> 8) + uVar14;
          cVar15 = (char)(uVar14 >> 8);
          if (cVar15 == '\0') {
            local_18 = *(undefined4 *)pPVar17;
LAB_1008a5a1:
            local_c = local_18;
          }
          else {
            PVar2 = pPVar17[2];
            PVar3 = pPVar1[2];
            if (cVar15 != -1) {
              PVar4 = pPVar1[1];
              PVar5 = pPVar17[1];
              PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              if ((byte)PVar2 <= (byte)PVar3) {
                PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              }
              PVar3 = *pPVar17;
              PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
              if ((byte)PVar5 <= (byte)PVar4) {
                PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
              }
              PVar4 = *pPVar1;
              PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              if ((byte)PVar3 <= (byte)PVar4) {
                PVar16 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              }
              uVar14 = uVar14 >> 8 & 0xff;
              iVar12 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar14 +
                       (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
              local_18 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar2) << 0x10);
              iVar12 = ((uint)(byte)PVar9 - (uint)(byte)PVar5) * uVar14 +
                       (0x80 - (uint)((byte)PVar9 < (byte)PVar5));
              iVar13 = ((uint)(byte)PVar16 - (uint)(byte)PVar3) * uVar14 +
                       (0x80 - (uint)((byte)PVar16 < (byte)PVar3));
              local_18 = CONCAT31(CONCAT21(local_18._2_2_,
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3);
              goto LAB_1008a5a1;
            }
            if ((byte)PVar3 < (byte)PVar2) {
              cVar15 = (char)PVar2 - (char)PVar3;
            }
            else {
              cVar15 = (char)PVar3 - (char)PVar2;
            }
            PVar2 = pPVar1[1];
            PVar3 = pPVar17[1];
            if ((byte)PVar2 < (byte)PVar3) {
              cVar11 = (char)PVar3 - (char)PVar2;
            }
            else {
              cVar11 = (char)PVar2 - (char)PVar3;
            }
            uVar7 = CONCAT21(CONCAT11(0xff,cVar15),cVar11);
            PVar2 = *pPVar1;
            PVar3 = *pPVar17;
            if ((byte)PVar2 < (byte)PVar3) {
              local_c = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
            }
            else {
              local_c = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
            }
          }
          local_20 = local_20 - 1;
          *local_28 = local_c;
          local_28 = local_28 + 1;
          pPVar17 = pPVar17 + 4;
        } while (0 < (int)local_20);
      }
      local_2c = local_2c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_24 = local_24 + in_EDX;
      uVar14 = *(uint *)(param_5 + 4);
      uVar6 = *(uint *)(param_5 + 0xc);
      uVar10 = uVar6 - uVar14;
      uVar14 = (((int)uVar6 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar10 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,0>
// Address: 1008a630   Size: 1533 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *in_ECX;
  undefined4 *puVar13;
  int iVar14;
  byte bVar15;
  PixelARGB8 PVar16;
  int in_EDX;
  uint uVar17;
  int iVar18;
  uint uVar19;
  PixelARGB8 PVar20;
  byte bVar21;
  byte bVar22;
  PixelARGB8 *pPVar23;
  uint uVar24;
  int local_34;
  uint local_30;
  undefined4 *local_28;
  undefined4 local_1c;
  undefined4 local_c;
  
  local_34 = 0;
  uVar17 = *(uint *)(param_5 + 4);
  uVar19 = *(uint *)(param_5 + 0xc);
  uVar11 = uVar19 - uVar17;
  uVar17 = (((int)uVar19 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar19 < uVar17);
  if ((-2 < (int)uVar17) && ((local_28 = in_ECX, uVar17 < 0x80000000 || (0x7fffffff < uVar11)))) {
    while (((int)uVar17 < 1 && (((int)uVar17 < 0 || (uVar11 < 0x80000000))))) {
      if ((int)uVar11 <= local_34) {
        return;
      }
      uVar17 = *(uint *)(param_5 + 8);
      uVar19 = *(uint *)param_5;
      local_30 = uVar17 - uVar19;
      if (((((int)uVar17 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar17 < uVar19)) +
          (uint)(0x7fffffff < local_30) != 0) break;
      if (0 < (int)local_30) {
        puVar13 = local_28;
        pPVar23 = param_1;
        do {
          pPVar1 = pPVar23 + ((int)param_3 - (int)param_1);
          uVar17 = (uint)(byte)pPVar1[3] * (param_6 & 0xffU) + 0x80;
          bVar15 = (byte)((uVar17 >> 8) + uVar17 >> 8);
          if (bVar15 == 0) {
            local_c = *(undefined4 *)pPVar23;
          }
          else {
            uVar17 = (uint)(byte)pPVar23[3];
            if (pPVar23[3] == (PixelARGB8)0x0) {
              local_c = CONCAT13(bVar15,(int3)*(undefined4 *)pPVar1);
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar23[2];
              if (bVar15 == 0xff) {
                PVar16 = pPVar1[1];
                PVar6 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                }
                PVar3 = pPVar23[1];
                PVar7 = (PixelARGB8)((char)PVar3 - (char)PVar16);
                if ((byte)PVar3 <= (byte)PVar16) {
                  PVar7 = (PixelARGB8)((char)PVar16 - (char)PVar3);
                }
                PVar3 = *pPVar23;
                PVar4 = *pPVar1;
                PVar20 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                if ((byte)PVar3 <= (byte)PVar4) {
                  PVar20 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                }
                iVar18 = ((uint)(byte)PVar6 - (CONCAT11(PVar16,PVar2) & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)PVar6 < (byte)PVar2));
                local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar18 >> 8) + iVar18) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar18 = ((uint)(byte)PVar7 - (uint)(byte)PVar16) * uVar17 +
                         (0x80 - (uint)((byte)PVar7 < (byte)PVar16));
                iVar14 = ((uint)(byte)PVar20 - (uint)(byte)PVar4) * uVar17 +
                         (0x80 - (uint)((byte)PVar20 < (byte)PVar4));
                local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                             (char)((uint)((iVar18 >> 8) + iVar18) >> 8) +
                                             (char)PVar16),
                                    (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4);
                local_c = local_1c;
              }
              else {
                uVar11 = (uint)bVar15;
                uVar19 = uVar17 * uVar11 + 0x80;
                bVar15 = ((char)pPVar23[3] - (char)((uVar19 >> 8) + uVar19 >> 8)) + bVar15;
                if (bVar15 == 0xff) {
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar18 = ((uint)(byte)PVar16 - (CONCAT11(PVar3,PVar2) & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar21 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  PVar2 = pPVar1[1];
                  uVar19 = (byte)PVar3 * uVar17 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar15 = (byte)(uVar19 >> 8);
                  PVar3 = pPVar23[1];
                  iVar18 = ((CONCAT11(PVar2,bVar21) & 0xff) - (uVar19 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar14 = ((uint)(byte)PVar16 - (uint)(byte)PVar2) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar22 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2;
                  uVar19 = (byte)PVar3 * uVar17 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar21 = (byte)(uVar19 >> 8);
                  iVar14 = ((uint)bVar22 - (uVar19 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar22 < bVar21));
                  PVar2 = *pPVar1;
                  PVar3 = *pPVar23;
                  local_c._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar15),
                                (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21);
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar18 = ((uint)(byte)PVar16 - (uint)(byte)PVar2) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar21 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar17 = (byte)PVar3 * uVar17 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  bVar15 = (byte)(uVar17 >> 8);
                  iVar18 = ((uint)bVar21 - (uVar17 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  cVar10 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar15;
                }
                else {
                  uVar19 = (uint)bVar15;
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar18 = ((uint)(byte)PVar16 - (CONCAT11(PVar3,PVar2) & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar21 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar12 = (byte)PVar3 * uVar17 + 0x80;
                  uVar12 = (uVar12 >> 8) + uVar12;
                  bVar22 = (byte)(uVar12 >> 8);
                  uVar24 = (uint)(bVar15 >> 1);
                  iVar18 = ((uint)bVar21 - (uVar12 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar22));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar22) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)uVar19;
                  uVar8 = (undefined1)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar8 = 0xff;
                  }
                  PVar2 = pPVar1[1];
                  PVar3 = pPVar23[1];
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar18 = ((uint)(byte)PVar16 - (uint)(byte)PVar2) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar22 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar12 = (byte)PVar3 * uVar17 + 0x80;
                  uVar12 = (uVar12 >> 8) + uVar12;
                  bVar21 = (byte)(uVar12 >> 8);
                  iVar18 = ((uint)bVar22 - (uVar12 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar22 < bVar21));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar21) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)uVar19;
                  uVar9 = (undefined1)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar9 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar15,uVar8),uVar9);
                  PVar2 = *pPVar1;
                  PVar3 = *pPVar23;
                  PVar16 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar16 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar18 = ((uint)(byte)PVar16 - (uint)(byte)PVar2) * uVar17 +
                           (0x80 - (uint)((byte)PVar16 < (byte)PVar2));
                  bVar21 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar17 = (byte)PVar3 * uVar17 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  bVar15 = (byte)(uVar17 >> 8);
                  iVar18 = ((uint)bVar21 - (uVar17 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar15) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)uVar19;
                  cVar10 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    cVar10 = -1;
                  }
                }
                local_c = CONCAT31(local_c._1_3_,cVar10);
              }
            }
          }
          *puVar13 = local_c;
          puVar13 = puVar13 + 1;
          local_30 = local_30 - 1;
          pPVar23 = pPVar23 + 4;
        } while (0 < (int)local_30);
      }
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_28 = local_28 + in_EDX;
      uVar17 = *(uint *)(param_5 + 4);
      uVar19 = *(uint *)(param_5 + 0xc);
      uVar11 = uVar19 - uVar17;
      uVar17 = (((int)uVar19 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar19 < uVar17);
      if ((0x7fffffff < uVar17) && (((int)uVar17 < -1 || (uVar11 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
// Address: 1008ac40   Size: 726 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  undefined3 uVar7;
  PixelARGB8 PVar8;
  PixelARGB8 PVar9;
  char cVar10;
  undefined4 *in_ECX;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int in_EDX;
  char cVar14;
  PixelARGB8 PVar15;
  uint uVar16;
  PixelARGB8 *pPVar17;
  uint uVar18;
  int local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_1c;
  undefined4 local_c;
  
  uVar16 = *(uint *)(param_5 + 4);
  local_2c = 0;
  uVar6 = *(uint *)(param_5 + 0xc);
  uVar18 = uVar6 - uVar16;
  uVar16 = (((int)uVar6 >> 0x1f) - ((int)uVar16 >> 0x1f)) - (uint)(uVar6 < uVar16);
  if ((-2 < (int)uVar16) && ((uVar16 < 0x80000000 || (0x7fffffff < uVar18)))) {
    local_28 = in_ECX;
    while (((int)uVar16 < 1 && (((int)uVar16 < 0 || (uVar18 < 0x80000000))))) {
      if ((int)uVar18 <= local_2c) {
        return;
      }
      uVar16 = *(uint *)(param_5 + 8);
      uVar6 = *(uint *)param_5;
      local_24 = uVar16 - uVar6;
      if (((((int)uVar16 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar16 < uVar6)) +
          (uint)(0x7fffffff < local_24) != 0) break;
      if (0 < (int)local_24) {
        uVar16 = (param_6 & 0xffU) << 8;
        puVar11 = local_28;
        pPVar17 = param_1;
        do {
          pPVar1 = pPVar17 + ((int)param_3 - (int)param_1);
          cVar14 = (char)(uVar16 >> 8);
          if (cVar14 == '\0') {
            local_1c = *(undefined4 *)pPVar17;
LAB_1008ae96:
            local_c = local_1c;
          }
          else {
            PVar2 = pPVar17[2];
            PVar3 = pPVar1[2];
            if (cVar14 != -1) {
              uVar6 = uVar16 >> 8;
              PVar4 = pPVar1[1];
              PVar5 = pPVar17[1];
              PVar8 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              if ((byte)PVar2 <= (byte)PVar3) {
                PVar8 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              }
              PVar3 = *pPVar17;
              PVar9 = (PixelARGB8)((char)PVar5 - (char)PVar4);
              if ((byte)PVar5 <= (byte)PVar4) {
                PVar9 = (PixelARGB8)((char)PVar4 - (char)PVar5);
              }
              PVar4 = *pPVar1;
              PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              if ((byte)PVar3 <= (byte)PVar4) {
                PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              }
              iVar12 = ((uint)(byte)PVar8 - (uint)(byte)PVar2) * uVar6 +
                       (0x80 - (uint)((byte)PVar8 < (byte)PVar2));
              local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar2) << 0x10);
              iVar12 = ((uint)(byte)PVar9 - (uint)(byte)PVar5) * uVar6 +
                       (0x80 - (uint)((byte)PVar9 < (byte)PVar5));
              uVar16 = (uint)CONCAT11((undefined1)param_6,PVar3);
              iVar13 = ((uint)(byte)PVar15 - (uint)(byte)PVar3) * uVar6 +
                       (0x80 - (uint)((byte)PVar15 < (byte)PVar3));
              local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3);
              goto LAB_1008ae96;
            }
            if ((byte)PVar3 < (byte)PVar2) {
              cVar14 = (char)PVar2 - (char)PVar3;
            }
            else {
              cVar14 = (char)PVar3 - (char)PVar2;
            }
            PVar2 = pPVar1[1];
            PVar3 = pPVar17[1];
            if ((byte)PVar2 < (byte)PVar3) {
              cVar10 = (char)PVar3 - (char)PVar2;
            }
            else {
              cVar10 = (char)PVar2 - (char)PVar3;
            }
            uVar7 = CONCAT21(CONCAT11(0xff,cVar14),cVar10);
            PVar2 = *pPVar1;
            PVar3 = *pPVar17;
            if ((byte)PVar2 < (byte)PVar3) {
              local_c = CONCAT31(uVar7,(char)PVar3 - (char)PVar2);
            }
            else {
              local_c = CONCAT31(uVar7,(char)PVar2 - (char)PVar3);
            }
          }
          *puVar11 = local_c;
          puVar11 = puVar11 + 1;
          local_24 = local_24 - 1;
          pPVar17 = pPVar17 + 4;
        } while (0 < (int)local_24);
      }
      local_2c = local_2c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_28 = local_28 + in_EDX;
      uVar16 = *(uint *)(param_5 + 0xc);
      uVar6 = *(uint *)(param_5 + 4);
      uVar18 = uVar16 - uVar6;
      uVar16 = (((int)uVar16 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar16 < uVar6);
      if ((0x7fffffff < uVar16) && (((int)uVar16 < -1 || (uVar18 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,1>
// Address: 1008af20   Size: 1407 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  PixelARGB8 PVar13;
  undefined4 *in_ECX;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  int in_EDX;
  PixelARGB8 PVar18;
  uint uVar19;
  PixelARGB8 *pPVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  byte local_30;
  int local_2c;
  undefined4 *local_28;
  uint local_24;
  undefined4 local_c;
  
  local_2c = 0;
  uVar19 = *(uint *)(param_5 + 4);
  uVar10 = *(uint *)(param_5 + 0xc);
  uVar22 = uVar10 - uVar19;
  uVar19 = (((int)uVar10 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar10 < uVar19);
  if ((-2 < (int)uVar19) && ((uVar19 < 0x80000000 || (0x7fffffff < uVar22)))) {
    local_28 = in_ECX;
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar22 < 0x80000000))))) {
      if ((int)uVar22 <= local_2c) {
        return;
      }
      uVar19 = *(uint *)(param_5 + 8);
      uVar10 = *(uint *)param_5;
      local_24 = uVar19 - uVar10;
      if (((((int)uVar19 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar19 < uVar10)) +
          (uint)(0x7fffffff < local_24) != 0) break;
      if (0 < (int)local_24) {
        puVar14 = local_28;
        pPVar20 = param_1;
        do {
          pPVar1 = pPVar20 + ((int)param_3 - (int)param_1);
          if ((char)param_6 == '\0') {
            local_c = *(undefined4 *)pPVar20;
          }
          else if ((char)param_6 == -1) {
            PVar13 = pPVar1[2];
            PVar2 = pPVar20[2];
            if ((byte)PVar13 < (byte)PVar2) {
              cVar11 = (char)PVar2 - (char)PVar13;
            }
            else {
              cVar11 = (char)PVar13 - (char)PVar2;
            }
            PVar13 = pPVar1[1];
            PVar2 = pPVar20[1];
            if ((byte)PVar13 < (byte)PVar2) {
              cVar12 = (char)PVar2 - (char)PVar13;
            }
            else {
              cVar12 = (char)PVar13 - (char)PVar2;
            }
            PVar13 = *pPVar1;
            PVar2 = *pPVar20;
            if ((byte)PVar13 < (byte)PVar2) {
              local_c = CONCAT13(pPVar1[3],
                                 CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar2 - (char)PVar13));
            }
            else {
              local_c = CONCAT13(pPVar1[3],
                                 CONCAT21(CONCAT11(cVar11,cVar12),(char)PVar13 - (char)PVar2));
            }
          }
          else {
            PVar13 = pPVar20[3];
            uVar19 = param_6 & 0xff;
            uVar22 = (uint)(byte)PVar13;
            uVar10 = (uint)(byte)pPVar1[3];
            PVar2 = pPVar20[2];
            PVar3 = pPVar1[2];
            iVar15 = (uVar10 - uVar22) * uVar19 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar13));
            bVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar13;
            if (bVar5 == 0xff) {
              bVar5 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                bVar5 = (char)PVar3 - (char)PVar2;
              }
              uVar8 = bVar5 * uVar10 + 0x80;
              PVar13 = pPVar20[1];
              bVar5 = (byte)((uVar8 >> 8) + uVar8 >> 8);
              uVar8 = (CONCAT11(PVar3,PVar2) & 0xff) * uVar22 + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              bVar17 = (byte)(uVar8 >> 8);
              iVar15 = ((CONCAT11(PVar13,bVar5) & 0xff) - (uVar8 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)(bVar5 < bVar17));
              PVar2 = pPVar1[1];
              bVar5 = (char)PVar13 - (char)PVar2;
              if ((byte)PVar13 <= (byte)PVar2) {
                bVar5 = (char)PVar2 - (char)PVar13;
              }
              uVar8 = bVar5 * uVar10 + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              uVar9 = (byte)PVar13 * uVar22 + 0x80;
              PVar13 = *pPVar20;
              bVar5 = (byte)((uVar9 >> 8) + uVar9 >> 8);
              PVar2 = *pPVar1;
              iVar16 = ((uVar8 >> 8 & 0xff) - (CONCAT11(PVar13,bVar5) & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar8 >> 8) < bVar5));
              local_c._1_3_ =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar17),
                            (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar5);
              bVar5 = (char)PVar13 - (char)PVar2;
              if ((byte)PVar13 <= (byte)PVar2) {
                bVar5 = (char)PVar2 - (char)PVar13;
              }
              uVar10 = bVar5 * uVar10 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              uVar22 = (byte)PVar13 * uVar22 + 0x80;
              uVar22 = (uVar22 >> 8) + uVar22;
              bVar5 = (byte)(uVar22 >> 8);
              iVar15 = ((uVar10 >> 8 & 0xff) - (uVar22 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar10 >> 8) < bVar5));
              cVar11 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar5;
            }
            else if (bVar5 == 0) {
              PVar13 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              if ((byte)PVar2 <= (byte)PVar3) {
                PVar13 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              }
              iVar15 = ((uint)(byte)PVar13 - (CONCAT11(PVar3,PVar2) & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)PVar13 < (byte)PVar2));
              PVar13 = pPVar20[1];
              PVar3 = pPVar1[1];
              PVar18 = (PixelARGB8)((char)PVar13 - (char)PVar3);
              if ((byte)PVar13 <= (byte)PVar3) {
                PVar18 = (PixelARGB8)((char)PVar3 - (char)PVar13);
              }
              PVar3 = *pPVar1;
              iVar16 = ((uint)(byte)PVar18 - (uint)(byte)PVar13) * uVar19 +
                       (0x80 - (uint)((byte)PVar18 < (byte)PVar13));
              PVar18 = *pPVar20;
              local_c._1_3_ =
                   (uint3)CONCAT11((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar2,
                                   (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar13);
              PVar13 = (PixelARGB8)((char)PVar18 - (char)PVar3);
              if ((byte)PVar18 <= (byte)PVar3) {
                PVar13 = (PixelARGB8)((char)PVar3 - (char)PVar18);
              }
              iVar15 = ((uint)(byte)PVar13 - (uint)(byte)PVar18) * uVar19 +
                       (0x80 - (uint)((byte)PVar13 < (byte)PVar18));
              cVar11 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar18;
            }
            else {
              PVar13 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              if ((byte)PVar2 <= (byte)PVar3) {
                PVar13 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              }
              uVar23 = (uint)bVar5;
              uVar8 = (byte)PVar13 * uVar10 + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              uVar9 = (byte)PVar2 * uVar22 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              local_30 = (byte)(uVar9 >> 8);
              uVar21 = (uint)(bVar5 >> 1);
              iVar15 = ((uVar8 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar8 >> 8) < local_30));
              PVar13 = pPVar1[1];
              uVar4 = (ulonglong)
                      ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + local_30) * 0xff +
                      uVar21) / (ulonglong)(longlong)(int)uVar23;
              uVar6 = (undefined1)uVar4;
              if ((uVar4 & 0xff00) != 0) {
                uVar6 = 0xff;
              }
              PVar2 = pPVar20[1];
              bVar17 = (char)PVar2 - (char)PVar13;
              if ((byte)PVar2 <= (byte)PVar13) {
                bVar17 = (char)PVar13 - (char)PVar2;
              }
              uVar8 = bVar17 * uVar10 + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              uVar9 = (byte)PVar2 * uVar22 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              bVar17 = (byte)(uVar9 >> 8);
              iVar15 = ((uVar8 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar8 >> 8) < bVar17));
              uVar4 = (ulonglong)
                      ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar17) * 0xff +
                      uVar21) / (ulonglong)(longlong)(int)uVar23;
              uVar7 = (undefined1)uVar4;
              if ((uVar4 & 0xff00) != 0) {
                uVar7 = 0xff;
              }
              local_c._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
              PVar13 = *pPVar1;
              PVar2 = *pPVar20;
              bVar5 = (char)PVar2 - (char)PVar13;
              if ((byte)PVar2 <= (byte)PVar13) {
                bVar5 = (char)PVar13 - (char)PVar2;
              }
              uVar10 = bVar5 * uVar10 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              uVar22 = (byte)PVar2 * uVar22 + 0x80;
              uVar22 = (uVar22 >> 8) + uVar22;
              bVar5 = (byte)(uVar22 >> 8);
              iVar15 = ((uVar10 >> 8 & 0xff) - (uVar22 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar10 >> 8) < bVar5));
              uVar4 = (ulonglong)
                      ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar5) * 0xff +
                      uVar21) / (ulonglong)(longlong)(int)uVar23;
              cVar11 = (char)uVar4;
              if ((uVar4 & 0xff00) != 0) {
                cVar11 = -1;
              }
            }
            local_c = CONCAT31(local_c._1_3_,cVar11);
          }
          *puVar14 = local_c;
          puVar14 = puVar14 + 1;
          local_24 = local_24 - 1;
          pPVar20 = pPVar20 + 4;
        } while (0 < (int)local_24);
      }
      local_2c = local_2c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_28 = local_28 + in_EDX;
      uVar19 = *(uint *)(param_5 + 0xc);
      uVar10 = *(uint *)(param_5 + 4);
      uVar22 = uVar19 - uVar10;
      uVar19 = (((int)uVar19 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar19 < uVar10);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar22 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1008b4b0   Size: 1205 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelABGR32F const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               uchar param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  undefined4 *in_ECX;
  int in_EDX;
  uint uVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  char cVar6;
  PixelARGB8 *pPVar7;
  undefined4 *local_24;
  undefined4 *local_20;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  local_1c = 0;
  uVar3 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((local_8 = in_ECX, uVar3 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      uVar3 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar2 = uVar3 - uVar1;
        iVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 2;
            pPVar7 = param_3 + 0xc;
            local_20 = local_8;
            do {
              uVar3 = (uint)ROUND((1.0 - *(float *)pPVar7) * 255.0 + 0.5);
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((1.0 - *(float *)pPVar7 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar5[1] + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_10 = 0;
              }
              else {
                local_10 = CONCAT13(cVar6,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
              }
              uVar2 = uVar2 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar7 = pPVar7 + 0x10;
              *local_20 = local_10;
              local_20 = local_20 + 1;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 2;
            pPVar7 = param_3 + 0xc;
            local_24 = local_8;
            do {
              uVar3 = (uint)ROUND(*(float *)pPVar7 * 255.0 + 0.5);
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((*(float *)pPVar7 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar5[1] + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_c = 0;
              }
              else {
                local_c = CONCAT13(cVar6,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
              }
              uVar2 = uVar2 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar7 = pPVar7 + 0x10;
              *local_24 = local_c;
              local_24 = local_24 + 1;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar3 - uVar1;
        iVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 2;
            pPVar7 = param_3 + 0xc;
            local_20 = local_8;
            do {
              uVar3 = (uint)ROUND((1.0 - *(float *)pPVar7) * 255.0 + 0.5);
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((1.0 - *(float *)pPVar7 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar5[1] + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_18 = 0;
              }
              else {
                local_18 = CONCAT13(cVar6,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
              }
              uVar2 = uVar2 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar7 = pPVar7 + 0x10;
              *local_20 = local_18;
              local_20 = local_20 + 1;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar5 = param_1 + 2;
            pPVar7 = param_3 + 0xc;
            local_20 = local_8;
            do {
              uVar3 = (uint)ROUND(*(float *)pPVar7 * 255.0 + 0.5);
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((*(float *)pPVar7 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar5[1] + 0x80;
              cVar6 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar6 == '\0') {
                local_14 = 0;
              }
              else {
                local_14 = CONCAT13(cVar6,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
              }
              uVar2 = uVar2 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar7 = pPVar7 + 0x10;
              *local_20 = local_14;
              local_20 = local_20 + 1;
            } while (0 < (int)uVar2);
          }
        }
      }
      local_1c = local_1c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 0x10;
      local_8 = local_8 + in_EDX;
      uVar3 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar2 = uVar1 - uVar3;
      uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 1008b970   Size: 1527 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  char cVar7;
  byte bVar8;
  PixelARGB8 PVar9;
  PixelARGB8 PVar10;
  uint *in_ECX;
  int iVar11;
  PixelARGB8 PVar12;
  byte bVar13;
  int in_EDX;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *local_40;
  PixelARGB8 *local_3c;
  int local_38;
  uint *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_1c;
  uint local_14;
  uint local_10;
  
  uVar14 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar6 = *(uint *)(param_7 + 0xc);
  uVar17 = uVar6 - uVar14;
  uVar14 = (((int)uVar6 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14);
  if ((-2 < (int)uVar14) && ((uVar14 < 0x80000000 || (0x7fffffff < uVar17)))) {
    local_34 = in_ECX;
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar17 < 0x80000000))))) {
      if ((int)uVar17 <= local_38) {
        return;
      }
      uVar14 = *(uint *)(param_7 + 8);
      uVar6 = *(uint *)param_7;
      local_1c = uVar14 - uVar6;
      iVar15 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((char)param_9 == '\0') {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_3c = param_5 + 0xc;
          puVar16 = local_34;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)ROUND((1.0 - *(float *)local_3c) * 255.0 + 0.5);
            if ((uVar14 & 0xffffff00) != 0) {
              uVar14 = (uint)(byte)((1.0 - *(float *)local_3c <= 0.0) - 1);
            }
            uVar14 = (uVar14 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar7 = (char)(uVar14 >> 8);
            if (cVar7 == '\0') {
              local_14 = *(uint *)pPVar18;
              local_2c = local_14 >> 0x10;
              local_30 = local_14 >> 8;
              uVar14 = local_14;
LAB_1008beba:
              local_14 = local_14 >> 0x18;
            }
            else {
              PVar10 = pPVar1[2];
              PVar2 = pPVar18[2];
              PVar3 = pPVar1[1];
              PVar4 = pPVar18[1];
              if (cVar7 != -1) {
                PVar12 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                if ((byte)PVar2 <= (byte)PVar10) {
                  PVar12 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                }
                PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                if ((byte)PVar4 <= (byte)PVar3) {
                  PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                }
                PVar3 = *pPVar1;
                PVar5 = *pPVar18;
                uVar14 = uVar14 >> 8 & 0xff;
                iVar15 = ((uint)(byte)PVar12 - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar12 < (byte)PVar2));
                iVar11 = ((CONCAT11(PVar5,PVar10) & 0xff) - (uint)(byte)PVar4) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar4));
                bVar8 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar4;
                PVar10 = (PixelARGB8)((char)PVar5 - (char)PVar3);
                if ((byte)PVar5 <= (byte)PVar3) {
                  PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar5);
                }
                iVar11 = ((uint)(byte)PVar10 - (uint)(byte)PVar5) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar5));
                bVar13 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5;
                uVar14 = (uint)bVar13;
                local_14 = CONCAT31(CONCAT21(0xff00,bVar8),bVar13);
                local_2c = (uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar2);
                local_30 = (uint)bVar8;
                goto LAB_1008beba;
              }
              PVar12 = *pPVar18;
              PVar5 = *pPVar1;
              PVar9 = (PixelARGB8)((char)PVar2 - (char)PVar10);
              if ((byte)PVar2 <= (byte)PVar10) {
                PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar2);
              }
              local_2c = (uint)(byte)PVar9;
              PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              if ((byte)PVar4 <= (byte)PVar3) {
                PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              }
              local_30 = (uint)(byte)PVar10;
              bVar8 = (char)PVar12 - (char)PVar5;
              if ((byte)PVar12 <= (byte)PVar5) {
                bVar8 = (char)PVar5 - (char)PVar12;
              }
              uVar14 = (uint)bVar8;
              local_14 = 0xff;
            }
            *puVar16 = ((local_14 << 8 | local_2c & 0xff) << 8 | local_30 & 0xff) << 8 |
                       uVar14 & 0xff;
            local_1c = local_1c - 1;
            puVar16 = puVar16 + 1;
            local_3c = local_3c + 0x10;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_40 = param_5 + 0xc;
          puVar16 = local_34;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)ROUND(*(float *)local_40 * 255.0 + 0.5);
            if ((uVar14 & 0xffffff00) != 0) {
              uVar14 = (uint)(byte)((*(float *)local_40 <= 0.0) - 1);
            }
            uVar14 = (uVar14 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar7 = (char)(uVar14 >> 8);
            if (cVar7 == '\0') {
              local_10 = *(uint *)pPVar18;
              local_24 = local_10 >> 0x10;
              local_28 = local_10 >> 8;
              uVar14 = local_10;
LAB_1008bc4b:
              local_10 = local_10 >> 0x18;
            }
            else {
              PVar10 = pPVar1[2];
              PVar2 = pPVar18[2];
              PVar3 = pPVar1[1];
              PVar4 = pPVar18[1];
              if (cVar7 != -1) {
                PVar12 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                if ((byte)PVar2 <= (byte)PVar10) {
                  PVar12 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                }
                PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                if ((byte)PVar4 <= (byte)PVar3) {
                  PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                }
                PVar3 = *pPVar1;
                PVar5 = *pPVar18;
                uVar14 = uVar14 >> 8 & 0xff;
                iVar15 = ((uint)(byte)PVar12 - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar12 < (byte)PVar2));
                iVar11 = ((CONCAT11(PVar5,PVar10) & 0xff) - (uint)(byte)PVar4) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar4));
                bVar8 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar4;
                PVar10 = (PixelARGB8)((char)PVar5 - (char)PVar3);
                if ((byte)PVar5 <= (byte)PVar3) {
                  PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar5);
                }
                iVar11 = ((uint)(byte)PVar10 - (uint)(byte)PVar5) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar5));
                bVar13 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5;
                uVar14 = (uint)bVar13;
                local_10 = CONCAT31(CONCAT21(0xff00,bVar8),bVar13);
                local_24 = (uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar2);
                local_28 = (uint)bVar8;
                goto LAB_1008bc4b;
              }
              PVar12 = *pPVar1;
              PVar5 = *pPVar18;
              PVar9 = (PixelARGB8)((char)PVar2 - (char)PVar10);
              if ((byte)PVar2 <= (byte)PVar10) {
                PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar2);
              }
              local_24 = (uint)(byte)PVar9;
              PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              if ((byte)PVar4 <= (byte)PVar3) {
                PVar10 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              }
              local_28 = (uint)(byte)PVar10;
              bVar8 = (char)PVar5 - (char)PVar12;
              if ((byte)PVar5 <= (byte)PVar12) {
                bVar8 = (char)PVar12 - (char)PVar5;
              }
              uVar14 = (uint)bVar8;
              local_10 = 0xff;
            }
            *puVar16 = ((local_10 << 8 | local_24 & 0xff) << 8 | local_28 & 0xff) << 8 |
                       uVar14 & 0xff;
            local_40 = local_40 + 0x10;
            puVar16 = puVar16 + 1;
            local_1c = local_1c - 1;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_1c);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_34 = local_34 + in_EDX;
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar6 = *(uint *)(param_7 + 4);
      uVar17 = uVar14 - uVar6;
      uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar17 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 1008bf70   Size: 3032 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  PixelARGB8 PVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  char cVar8;
  uint uVar9;
  PixelARGB8 PVar10;
  undefined4 *in_ECX;
  int iVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  PixelARGB8 PVar14;
  int in_EDX;
  PixelARGB8 PVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  PixelARGB8 *local_44;
  PixelARGB8 *local_40;
  int local_3c;
  undefined4 *local_38;
  uint local_30;
  undefined4 *local_2c;
  int3 local_28;
  undefined1 uStack_25;
  undefined4 local_20;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar19 = *(uint *)(param_7 + 4);
  local_3c = 0;
  uVar9 = *(uint *)(param_7 + 0xc);
  uVar21 = uVar9 - uVar19;
  uVar19 = (((int)uVar9 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar9 < uVar19);
  if ((-2 < (int)uVar19) && ((local_38 = in_ECX, uVar19 < 0x80000000 || (0x7fffffff < uVar21)))) {
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar21 < 0x80000000))))) {
      if ((int)uVar21 <= local_3c) {
        return;
      }
      local_2c = local_38;
      uVar19 = *(uint *)(param_7 + 8);
      uVar9 = *(uint *)param_7;
      local_30 = uVar19 - uVar9;
      iVar22 = (((int)uVar19 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar19 < uVar9);
      if ((char)param_9 == '\0') {
        if (iVar22 + (uint)(0x7fffffff < local_30) != 0) break;
        if (0 < (int)local_30) {
          local_44 = param_5 + 0xc;
          pPVar13 = param_1;
          do {
            pPVar1 = pPVar13 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)ROUND((1.0 - *(float *)local_44) * 255.0 + 0.5);
            if ((uVar19 & 0xffffff00) != 0) {
              uVar19 = (uint)(byte)((1.0 - *(float *)local_44 <= 0.0) - 1);
            }
            uVar19 = (uVar19 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar19 = ((uVar19 >> 8) + uVar19 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar16 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar16 == 0) {
              local_10 = *(undefined4 *)pPVar13;
            }
            else {
              PVar10 = pPVar13[3];
              if (PVar10 == (PixelARGB8)0x0) {
                local_10 = CONCAT13(bVar16,(int3)*(undefined4 *)pPVar1);
              }
              else {
                PVar2 = pPVar1[2];
                uVar19 = (uint)(byte)PVar10;
                PVar14 = pPVar13[2];
                if (bVar16 == 0xff) {
                  PVar10 = pPVar13[1];
                  PVar15 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                  if ((byte)PVar14 <= (byte)PVar2) {
                    PVar15 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                  }
                  PVar14 = pPVar1[1];
                  PVar5 = (PixelARGB8)((char)PVar10 - (char)PVar14);
                  if ((byte)PVar10 <= (byte)PVar14) {
                    PVar5 = (PixelARGB8)((char)PVar14 - (char)PVar10);
                  }
                  PVar10 = *pPVar1;
                  PVar3 = *pPVar13;
                  iVar22 = ((uint)(byte)PVar15 - (uint)(byte)PVar2) * uVar19 +
                           (0x80 - (uint)((byte)PVar15 < (byte)PVar2));
                  iVar11 = ((uint)(byte)PVar5 - (CONCAT11(PVar10,PVar14) & 0xff)) * uVar19 +
                           (0x80 - (uint)((byte)PVar5 < (byte)PVar14));
                  PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar10);
                  if ((byte)PVar3 <= (byte)PVar10) {
                    PVar15 = (PixelARGB8)((char)PVar10 - (char)PVar3);
                  }
                  iVar12 = ((uint)(byte)PVar15 - (uint)(byte)PVar10) * uVar19 +
                           (0x80 - (uint)((byte)PVar15 < (byte)PVar10));
                  _local_28 = CONCAT13(0xff,(uint3)CONCAT11((char)((uint)((iVar22 >> 8) + iVar22) >>
                                                                  8) + (char)PVar2,
                                                            (char)((uint)((iVar11 >> 8) + iVar11) >>
                                                                  8) + (char)PVar14) << 8);
                  _local_28 = CONCAT31(stack0xffffffd9,
                                       (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar10);
                  local_10 = _local_28;
                }
                else {
                  uVar21 = (uint)bVar16;
                  uVar9 = uVar21 * uVar19 + 0x80;
                  bVar16 = (bVar16 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)PVar10;
                  uVar9 = (uint)bVar16;
                  if (bVar16 == 0xff) {
                    PVar10 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                    if ((byte)PVar14 <= (byte)PVar2) {
                      PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                    }
                    iVar22 = ((uint)(byte)PVar10 - (uint)(byte)PVar2) * uVar19 +
                             (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
                    uVar9 = (byte)PVar14 * uVar19 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar16 = (byte)(uVar9 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar9 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    PVar10 = pPVar1[1];
                    PVar2 = pPVar13[1];
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar11 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar18 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar10;
                    uVar9 = (byte)PVar2 * uVar19 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9;
                    bVar17 = (byte)(uVar9 >> 8);
                    iVar11 = ((uint)bVar18 - (uVar9 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    local_10._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16
                                          ),(char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar17);
                    PVar10 = *pPVar1;
                    PVar2 = *pPVar13;
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar19 = (byte)PVar2 * uVar19 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar16 = (byte)(uVar19 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar19 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    cVar8 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16;
                  }
                  else {
                    PVar10 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                    if ((byte)PVar14 <= (byte)PVar2) {
                      PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                    }
                    iVar22 = ((uint)(byte)PVar10 - (uint)(byte)PVar2) * uVar19 +
                             (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                    bVar18 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
                    uVar20 = (byte)PVar14 * uVar19 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20;
                    bVar17 = (byte)(uVar20 >> 8);
                    iVar22 = ((uint)bVar18 - (uVar20 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    uVar20 = (uint)(bVar16 >> 1);
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar17) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar9;
                    uVar6 = (undefined1)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar6 = 0xff;
                    }
                    PVar10 = pPVar1[1];
                    PVar2 = pPVar13[1];
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar18 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar23 = (byte)PVar2 * uVar19 + 0x80;
                    uVar23 = (uVar23 >> 8) + uVar23;
                    bVar17 = (byte)(uVar23 >> 8);
                    iVar22 = ((uint)bVar18 - (uVar23 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar17) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar9;
                    uVar7 = (undefined1)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar7 = 0xff;
                    }
                    local_10._1_3_ = CONCAT21(CONCAT11(bVar16,uVar6),uVar7);
                    PVar10 = *pPVar1;
                    PVar2 = *pPVar13;
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar19 = (byte)PVar2 * uVar19 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar16 = (byte)(uVar19 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar19 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar9;
                    cVar8 = (char)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      cVar8 = -1;
                    }
                  }
                  local_10 = CONCAT31(local_10._1_3_,cVar8);
                }
              }
            }
            local_30 = local_30 - 1;
            *local_2c = local_10;
            local_2c = local_2c + 1;
            local_44 = local_44 + 0x10;
            pPVar13 = pPVar13 + 4;
          } while (0 < (int)local_30);
        }
      }
      else {
        if (iVar22 + (uint)(0x7fffffff < local_30) != 0) break;
        if (0 < (int)local_30) {
          local_40 = param_5 + 0xc;
          pPVar13 = param_1;
          do {
            pPVar1 = pPVar13 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)ROUND(*(float *)local_40 * 255.0 + 0.5);
            if ((uVar19 & 0xffffff00) != 0) {
              uVar19 = (uint)(byte)((*(float *)local_40 <= 0.0) - 1);
            }
            uVar19 = (uVar19 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar19 = ((uVar19 >> 8) + uVar19 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar16 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar16 == 0) {
              local_c = *(undefined4 *)pPVar13;
            }
            else {
              PVar10 = pPVar13[3];
              if (PVar10 == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar16,(int3)*(undefined4 *)pPVar1);
              }
              else {
                uVar19 = (uint)(byte)PVar10;
                PVar2 = pPVar1[2];
                PVar14 = pPVar13[2];
                if (bVar16 == 0xff) {
                  PVar10 = pPVar13[1];
                  PVar15 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                  if ((byte)PVar14 <= (byte)PVar2) {
                    PVar15 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                  }
                  PVar14 = pPVar1[1];
                  PVar5 = (PixelARGB8)((char)PVar10 - (char)PVar14);
                  if ((byte)PVar10 <= (byte)PVar14) {
                    PVar5 = (PixelARGB8)((char)PVar14 - (char)PVar10);
                  }
                  PVar10 = *pPVar1;
                  PVar3 = *pPVar13;
                  iVar22 = ((uint)(byte)PVar15 - (uint)(byte)PVar2) * uVar19 +
                           (0x80 - (uint)((byte)PVar15 < (byte)PVar2));
                  iVar11 = ((uint)(byte)PVar5 - (CONCAT11(PVar10,PVar14) & 0xff)) * uVar19 +
                           (0x80 - (uint)((byte)PVar5 < (byte)PVar14));
                  PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar10);
                  if ((byte)PVar3 <= (byte)PVar10) {
                    PVar15 = (PixelARGB8)((char)PVar10 - (char)PVar3);
                  }
                  iVar12 = ((uint)(byte)PVar15 - (uint)(byte)PVar10) * uVar19 +
                           (0x80 - (uint)((byte)PVar15 < (byte)PVar10));
                  local_20 = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar22 >> 8) + iVar22)
                                                                   >> 8) + (char)PVar2,
                                                             (char)((uint)((iVar11 >> 8) + iVar11)
                                                                   >> 8) + (char)PVar14),
                                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar10));
                  local_c = local_20;
                }
                else {
                  uVar9 = (uint)bVar16;
                  uVar21 = uVar19 * uVar9 + 0x80;
                  bVar16 = ((char)PVar10 - (char)((uVar21 >> 8) + uVar21 >> 8)) + bVar16;
                  if (bVar16 == 0xff) {
                    PVar10 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                    if ((byte)PVar14 <= (byte)PVar2) {
                      PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                    }
                    iVar22 = ((uint)(byte)PVar10 - (uint)(byte)PVar2) * uVar19 +
                             (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
                    uVar21 = (byte)PVar14 * uVar19 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21;
                    bVar16 = (byte)(uVar21 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar21 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    PVar10 = pPVar1[1];
                    PVar2 = pPVar13[1];
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar11 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar18 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar10;
                    uVar21 = (byte)PVar2 * uVar19 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21;
                    bVar17 = (byte)(uVar21 >> 8);
                    iVar11 = ((uint)bVar18 - (uVar21 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    local_c._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16
                                          ),(char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar17);
                    PVar10 = *pPVar1;
                    PVar2 = *pPVar13;
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar19 = (byte)PVar2 * uVar19 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar16 = (byte)(uVar19 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar19 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    cVar8 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16;
                  }
                  else {
                    PVar10 = (PixelARGB8)((char)PVar14 - (char)PVar2);
                    if ((byte)PVar14 <= (byte)PVar2) {
                      PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar14);
                    }
                    iVar22 = ((uint)(byte)PVar10 - (uint)(byte)PVar2) * uVar19 +
                             (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                    uVar23 = (uint)bVar16;
                    bVar18 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
                    uVar21 = (byte)PVar14 * uVar19 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21;
                    bVar17 = (byte)(uVar21 >> 8);
                    uVar20 = (uint)(bVar16 >> 1);
                    iVar22 = ((uint)bVar18 - (uVar21 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar17) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar23;
                    uVar6 = (undefined1)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar6 = 0xff;
                    }
                    PVar10 = pPVar1[1];
                    PVar2 = pPVar13[1];
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar18 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar21 = (byte)PVar2 * uVar19 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21;
                    bVar17 = (byte)(uVar21 >> 8);
                    iVar22 = ((uint)bVar18 - (uVar21 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar18 < bVar17));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar17) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar23;
                    uVar7 = (undefined1)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar7 = 0xff;
                    }
                    local_c._1_3_ = CONCAT21(CONCAT11(bVar16,uVar6),uVar7);
                    PVar10 = *pPVar1;
                    PVar2 = *pPVar13;
                    PVar14 = (PixelARGB8)((char)PVar2 - (char)PVar10);
                    if ((byte)PVar2 <= (byte)PVar10) {
                      PVar14 = (PixelARGB8)((char)PVar10 - (char)PVar2);
                    }
                    iVar22 = ((uint)(byte)PVar14 - (uint)(byte)PVar10) * uVar19 +
                             (0x80 - (uint)((byte)PVar14 < (byte)PVar10));
                    bVar17 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar10;
                    uVar19 = (byte)PVar2 * uVar19 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar16 = (byte)(uVar19 >> 8);
                    iVar22 = ((uint)bVar17 - (uVar19 >> 8 & 0xff)) * uVar9 +
                             (0x80 - (uint)(bVar17 < bVar16));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) *
                             0xff + uVar20) / (ulonglong)(longlong)(int)uVar23;
                    cVar8 = (char)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      cVar8 = -1;
                    }
                  }
                  local_c = CONCAT31(local_c._1_3_,cVar8);
                }
              }
            }
            local_30 = local_30 - 1;
            *local_2c = local_c;
            local_2c = local_2c + 1;
            local_40 = local_40 + 0x10;
            pPVar13 = pPVar13 + 4;
          } while (0 < (int)local_30);
        }
      }
      local_3c = local_3c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_38 = local_38 + in_EDX;
      uVar19 = *(uint *)(param_7 + 0xc);
      uVar9 = *(uint *)(param_7 + 4);
      uVar21 = uVar19 - uVar9;
      uVar19 = (((int)uVar19 >> 0x1f) - ((int)uVar9 >> 0x1f)) - (uint)(uVar19 < uVar9);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar21 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1008cb50   Size: 1501 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  uint uVar6;
  byte bVar7;
  char cVar8;
  PixelARGB8 PVar9;
  PixelARGB8 PVar10;
  uint *in_ECX;
  int iVar11;
  PixelARGB8 PVar12;
  byte bVar13;
  int in_EDX;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *local_44;
  PixelARGB8 *local_3c;
  int local_38;
  uint *local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_1c;
  uint local_18;
  uint local_14;
  
  uVar14 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar6 = *(uint *)(param_7 + 0xc);
  uVar17 = uVar6 - uVar14;
  uVar14 = (((int)uVar6 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar6 < uVar14);
  if ((-2 < (int)uVar14) && ((uVar14 < 0x80000000 || (0x7fffffff < uVar17)))) {
    local_34 = in_ECX;
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar17 < 0x80000000))))) {
      if ((int)uVar17 <= local_38) {
        return;
      }
      uVar14 = *(uint *)(param_7 + 8);
      uVar6 = *(uint *)param_7;
      local_1c = uVar14 - uVar6;
      iVar15 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((char)param_9 == '\0') {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_3c = param_5 + 0xc;
          puVar16 = local_34;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)ROUND((1.0 - *(float *)local_3c) * 255.0 + 0.5);
            if ((uVar14 & 0xffffff00) != 0) {
              uVar14 = (uint)(byte)((1.0 - *(float *)local_3c <= 0.0) - 1);
            }
            uVar14 = (uVar14 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar8 = (char)(uVar14 >> 8);
            if (cVar8 == '\0') {
              local_18 = *(uint *)pPVar18;
              local_2c = local_18 >> 0x10;
              local_30 = local_18 >> 8;
              uVar14 = local_18;
LAB_1008d080:
              local_18 = local_18 >> 0x18;
            }
            else {
              PVar10 = pPVar1[2];
              PVar2 = pPVar18[1];
              PVar3 = pPVar18[2];
              PVar4 = pPVar1[1];
              if (cVar8 != -1) {
                PVar12 = (PixelARGB8)((char)PVar3 - (char)PVar10);
                if ((byte)PVar3 <= (byte)PVar10) {
                  PVar12 = (PixelARGB8)((char)PVar10 - (char)PVar3);
                }
                PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar4);
                if ((byte)PVar2 <= (byte)PVar4) {
                  PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar2);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar18;
                uVar14 = uVar14 >> 8 & 0xff;
                iVar15 = ((uint)(byte)PVar12 - (uint)(byte)PVar3) * uVar14 +
                         (0x80 - (uint)((byte)PVar12 < (byte)PVar3));
                iVar11 = ((CONCAT11(PVar5,PVar10) & 0xff) - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                bVar7 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2;
                PVar10 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                }
                iVar11 = ((uint)(byte)PVar10 - (uint)(byte)PVar5) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar5));
                bVar13 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5;
                uVar14 = (uint)bVar13;
                local_18 = CONCAT31(CONCAT21(0xff00,bVar7),bVar13);
                local_2c = (uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar3);
                local_30 = (uint)bVar7;
                goto LAB_1008d080;
              }
              PVar12 = *pPVar1;
              PVar5 = *pPVar18;
              PVar9 = (PixelARGB8)((char)PVar3 - (char)PVar10);
              if ((byte)PVar3 <= (byte)PVar10) {
                PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar3);
              }
              local_2c = (uint)(byte)PVar9;
              PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              local_30 = (uint)(byte)PVar10;
              bVar7 = (char)PVar5 - (char)PVar12;
              if ((byte)PVar5 <= (byte)PVar12) {
                bVar7 = (char)PVar12 - (char)PVar5;
              }
              uVar14 = (uint)bVar7;
              local_18 = 0xff;
            }
            *puVar16 = ((local_18 << 8 | local_2c & 0xff) << 8 | local_30 & 0xff) << 8 |
                       uVar14 & 0xff;
            local_1c = local_1c - 1;
            puVar16 = puVar16 + 1;
            local_3c = local_3c + 0x10;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (iVar15 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_44 = param_5 + 0xc;
          puVar16 = local_34;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar18 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)ROUND(*(float *)local_44 * 255.0 + 0.5);
            if ((uVar14 & 0xffffff00) != 0) {
              uVar14 = (uint)(byte)((*(float *)local_44 <= 0.0) - 1);
            }
            uVar14 = (uVar14 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar8 = (char)(uVar14 >> 8);
            if (cVar8 == '\0') {
              local_14 = *(uint *)pPVar18;
              local_24 = local_14 >> 0x10;
              local_28 = local_14 >> 8;
              uVar14 = local_14;
LAB_1008ce1c:
              local_14 = local_14 >> 0x18;
            }
            else {
              PVar10 = pPVar1[2];
              PVar2 = pPVar18[1];
              PVar3 = pPVar18[2];
              PVar4 = pPVar1[1];
              if (cVar8 != -1) {
                PVar12 = (PixelARGB8)((char)PVar3 - (char)PVar10);
                if ((byte)PVar3 <= (byte)PVar10) {
                  PVar12 = (PixelARGB8)((char)PVar10 - (char)PVar3);
                }
                PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar4);
                if ((byte)PVar2 <= (byte)PVar4) {
                  PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar2);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar18;
                uVar14 = uVar14 >> 8 & 0xff;
                iVar15 = ((uint)(byte)PVar12 - (uint)(byte)PVar3) * uVar14 +
                         (0x80 - (uint)((byte)PVar12 < (byte)PVar3));
                iVar11 = ((CONCAT11(PVar5,PVar10) & 0xff) - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar2));
                bVar7 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2;
                PVar10 = (PixelARGB8)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar5);
                }
                iVar11 = ((uint)(byte)PVar10 - (uint)(byte)PVar5) * uVar14 +
                         (0x80 - (uint)((byte)PVar10 < (byte)PVar5));
                bVar13 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5;
                uVar14 = (uint)bVar13;
                local_14 = CONCAT31(CONCAT21(0xff00,bVar7),bVar13);
                local_24 = (uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar3);
                local_28 = (uint)bVar7;
                goto LAB_1008ce1c;
              }
              PVar12 = *pPVar1;
              PVar5 = *pPVar18;
              PVar9 = (PixelARGB8)((char)PVar3 - (char)PVar10);
              if ((byte)PVar3 <= (byte)PVar10) {
                PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar3);
              }
              local_24 = (uint)(byte)PVar9;
              PVar10 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar10 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              local_28 = (uint)(byte)PVar10;
              bVar7 = (char)PVar5 - (char)PVar12;
              if ((byte)PVar5 <= (byte)PVar12) {
                bVar7 = (char)PVar12 - (char)PVar5;
              }
              uVar14 = (uint)bVar7;
              local_14 = 0xff;
            }
            *puVar16 = ((local_14 << 8 | local_24 & 0xff) << 8 | local_28 & 0xff) << 8 |
                       uVar14 & 0xff;
            local_44 = local_44 + 0x10;
            puVar16 = puVar16 + 1;
            local_1c = local_1c - 1;
            pPVar18 = pPVar18 + 4;
          } while (0 < (int)local_1c);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_34 = local_34 + in_EDX;
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar6 = *(uint *)(param_7 + 4);
      uVar17 = uVar14 - uVar6;
      uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar14 < uVar6);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar17 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 1008d140   Size: 2843 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  byte bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined4 *in_ECX;
  int iVar14;
  PixelARGB8 *pPVar15;
  byte bVar16;
  int in_EDX;
  PixelARGB8 PVar17;
  PixelARGB8 PVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  PixelARGB8 *local_3c;
  PixelARGB8 *local_38;
  int local_30;
  undefined4 *local_2c;
  uint local_24;
  undefined4 *local_20;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar19 = *(uint *)(param_7 + 4);
  local_30 = 0;
  uVar20 = *(uint *)(param_7 + 0xc);
  uVar23 = uVar20 - uVar19;
  uVar19 = (((int)uVar20 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar20 < uVar19);
  if ((-2 < (int)uVar19) && ((local_2c = in_ECX, uVar19 < 0x80000000 || (0x7fffffff < uVar23)))) {
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar23 < 0x80000000))))) {
      if ((int)uVar23 <= local_30) {
        return;
      }
      local_20 = local_2c;
      uVar19 = *(uint *)(param_7 + 8);
      uVar20 = *(uint *)param_7;
      local_24 = uVar19 - uVar20;
      iVar22 = (((int)uVar19 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar19 < uVar20);
      if ((char)param_9 == '\0') {
        if (iVar22 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_3c = param_5 + 0xc;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)ROUND((1.0 - *(float *)local_3c) * 255.0 + 0.5);
            if ((uVar19 & 0xffffff00) != 0) {
              uVar19 = (uint)(byte)((1.0 - *(float *)local_3c <= 0.0) - 1);
            }
            uVar19 = (uVar19 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar5 == 0) {
              local_c = *(undefined4 *)pPVar15;
            }
            else if (bVar5 == 0xff) {
              PVar2 = pPVar15[2];
              PVar3 = pPVar1[2];
              PVar18 = pPVar1[1];
              cVar11 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar15[1];
              PVar3 = *pPVar1;
              cVar12 = (char)PVar2 - (char)PVar18;
              if ((byte)PVar2 <= (byte)PVar18) {
                cVar12 = (char)PVar18 - (char)PVar2;
              }
              PVar2 = *pPVar15;
              cVar13 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                cVar13 = (char)PVar3 - (char)PVar2;
              }
              local_c = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar11,cVar12),cVar13));
            }
            else {
              PVar2 = pPVar15[3];
              PVar3 = pPVar1[2];
              uVar20 = CONCAT11(PVar3,PVar2) & 0xff;
              uVar23 = (uint)(byte)pPVar1[3];
              uVar21 = (uint)bVar5;
              iVar22 = (uVar23 - uVar20) * uVar21 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              PVar18 = pPVar15[2];
              bVar5 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
              uVar19 = (uint)CONCAT11(PVar3,(char)PVar3 - (char)PVar18);
              if (bVar5 == 0xff) {
                uVar8 = (uint)(byte)((char)PVar18 - (char)PVar3);
                if ((byte)PVar18 <= (byte)PVar3) {
                  uVar8 = uVar19 & 0xff;
                }
                uVar19 = uVar8 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar8 = (byte)PVar18 * uVar20 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar16 = (byte)(uVar8 >> 8);
                iVar22 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar16));
                PVar2 = pPVar1[1];
                PVar3 = pPVar15[1];
                bVar5 = (char)PVar3 - (char)PVar2;
                if ((byte)PVar3 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar3;
                }
                uVar19 = bVar5 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar8 = (byte)PVar3 * uVar20 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar5 = (byte)(uVar8 >> 8);
                PVar2 = *pPVar1;
                iVar14 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                local_c._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16),
                              (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar5);
                PVar3 = *pPVar15;
                bVar5 = (char)PVar3 - (char)PVar2;
                if ((byte)PVar3 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar3;
                }
                uVar19 = bVar5 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar20 = (byte)PVar3 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar5 = (byte)(uVar20 >> 8);
                iVar22 = ((uVar19 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                cVar11 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar5;
              }
              else {
                uVar19 = uVar19 & 0xff;
                if (bVar5 == 0) {
                  uVar20 = (uint)(byte)((char)PVar18 - (char)PVar3);
                  if ((byte)PVar18 <= (byte)PVar3) {
                    uVar20 = uVar19;
                  }
                  iVar22 = (uVar20 - (byte)PVar18) * uVar21 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar18));
                  PVar2 = pPVar1[1];
                  PVar3 = pPVar15[1];
                  PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar17 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  PVar2 = *pPVar1;
                  iVar14 = ((uint)(byte)PVar17 - (uint)(byte)PVar3) * uVar21 +
                           (0x80 - (uint)((byte)PVar17 < (byte)PVar3));
                  local_c._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar18,
                                       (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3);
                  PVar3 = *pPVar15;
                  PVar18 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar18 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar22 = ((uint)(byte)PVar18 - (uint)(byte)PVar3) * uVar21 +
                           (0x80 - (uint)((byte)PVar18 < (byte)PVar3));
                  cVar11 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar3;
                }
                else {
                  uVar8 = (uint)(byte)((char)PVar18 - (char)PVar3);
                  if ((byte)PVar18 <= (byte)PVar3) {
                    uVar8 = uVar19;
                  }
                  uVar19 = uVar8 * uVar23 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  uVar8 = (byte)PVar18 * uVar20 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8;
                  bVar16 = (byte)(uVar8 >> 8);
                  iVar22 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar19 >> 8) < bVar16));
                  uVar19 = (uint)bVar5;
                  uVar8 = (uint)(bVar5 >> 1);
                  PVar2 = pPVar1[1];
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  uVar6 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar6 = 0xff;
                  }
                  PVar3 = pPVar15[1];
                  bVar16 = (char)PVar3 - (char)PVar2;
                  if ((byte)PVar3 <= (byte)PVar2) {
                    bVar16 = (char)PVar2 - (char)PVar3;
                  }
                  uVar9 = bVar16 * uVar23 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar10 = (byte)PVar3 * uVar20 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar16 = (byte)(uVar10 >> 8);
                  iVar22 = ((uVar9 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar16));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  uVar7 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar7 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                  PVar2 = *pPVar1;
                  PVar3 = *pPVar15;
                  bVar5 = (char)PVar3 - (char)PVar2;
                  if ((byte)PVar3 <= (byte)PVar2) {
                    bVar5 = (char)PVar2 - (char)PVar3;
                  }
                  uVar23 = bVar5 * uVar23 + 0x80;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  uVar20 = (byte)PVar3 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar5 = (byte)(uVar20 >> 8);
                  iVar22 = ((uVar23 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar23 >> 8) < bVar5));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar5) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  cVar11 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    cVar11 = -1;
                  }
                }
              }
              local_c = CONCAT31(local_c._1_3_,cVar11);
            }
            local_24 = local_24 - 1;
            *local_20 = local_c;
            local_20 = local_20 + 1;
            local_3c = local_3c + 0x10;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_24);
        }
      }
      else {
        if (iVar22 + (uint)(0x7fffffff < local_24) != 0) break;
        if (0 < (int)local_24) {
          local_38 = param_5 + 0xc;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)ROUND(*(float *)local_38 * 255.0 + 0.5);
            if ((uVar19 & 0xffffff00) != 0) {
              uVar19 = (uint)(byte)((*(float *)local_38 <= 0.0) - 1);
            }
            uVar19 = (uVar19 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar5 == 0) {
              local_8 = *(undefined4 *)pPVar15;
            }
            else if (bVar5 == 0xff) {
              PVar2 = pPVar15[2];
              PVar3 = pPVar1[2];
              PVar18 = pPVar1[1];
              cVar11 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar2;
              }
              PVar2 = pPVar15[1];
              PVar3 = *pPVar1;
              cVar12 = (char)PVar2 - (char)PVar18;
              if ((byte)PVar2 <= (byte)PVar18) {
                cVar12 = (char)PVar18 - (char)PVar2;
              }
              PVar2 = *pPVar15;
              cVar13 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                cVar13 = (char)PVar3 - (char)PVar2;
              }
              local_8 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar11,cVar12),cVar13));
            }
            else {
              PVar2 = pPVar15[3];
              PVar3 = pPVar1[2];
              uVar20 = CONCAT11(PVar3,PVar2) & 0xff;
              uVar23 = (uint)(byte)pPVar1[3];
              uVar21 = (uint)bVar5;
              iVar22 = (uVar23 - uVar20) * uVar21 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              PVar18 = pPVar15[2];
              bVar5 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar2;
              uVar19 = (uint)CONCAT11(PVar3,(char)PVar3 - (char)PVar18);
              if (bVar5 == 0xff) {
                uVar8 = (uint)(byte)((char)PVar18 - (char)PVar3);
                if ((byte)PVar18 <= (byte)PVar3) {
                  uVar8 = uVar19 & 0xff;
                }
                uVar19 = uVar8 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar8 = (byte)PVar18 * uVar20 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar16 = (byte)(uVar8 >> 8);
                iVar22 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar16));
                PVar2 = pPVar1[1];
                PVar3 = pPVar15[1];
                bVar5 = (char)PVar3 - (char)PVar2;
                if ((byte)PVar3 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar3;
                }
                uVar19 = bVar5 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar8 = (byte)PVar3 * uVar20 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar5 = (byte)(uVar8 >> 8);
                PVar2 = *pPVar1;
                iVar14 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                local_8._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16),
                              (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar5);
                PVar3 = *pPVar15;
                bVar5 = (char)PVar3 - (char)PVar2;
                if ((byte)PVar3 <= (byte)PVar2) {
                  bVar5 = (char)PVar2 - (char)PVar3;
                }
                uVar19 = bVar5 * uVar23 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar20 = (byte)PVar3 * uVar20 + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                bVar5 = (byte)(uVar20 >> 8);
                iVar22 = ((uVar19 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                cVar11 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar5;
              }
              else {
                uVar19 = uVar19 & 0xff;
                if (bVar5 == 0) {
                  uVar20 = (uint)(byte)((char)PVar18 - (char)PVar3);
                  if ((byte)PVar18 <= (byte)PVar3) {
                    uVar20 = uVar19;
                  }
                  iVar22 = (uVar20 - (byte)PVar18) * uVar21 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar18));
                  PVar2 = pPVar1[1];
                  PVar3 = pPVar15[1];
                  PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar17 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  PVar2 = *pPVar1;
                  iVar14 = ((uint)(byte)PVar17 - (uint)(byte)PVar3) * uVar21 +
                           (0x80 - (uint)((byte)PVar17 < (byte)PVar3));
                  local_8._1_3_ =
                       (uint3)CONCAT11((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar18,
                                       (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3);
                  PVar3 = *pPVar15;
                  PVar18 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar18 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  iVar22 = ((uint)(byte)PVar18 - (uint)(byte)PVar3) * uVar21 +
                           (0x80 - (uint)((byte)PVar18 < (byte)PVar3));
                  cVar11 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)PVar3;
                }
                else {
                  uVar8 = (uint)(byte)((char)PVar18 - (char)PVar3);
                  if ((byte)PVar18 <= (byte)PVar3) {
                    uVar8 = uVar19;
                  }
                  uVar19 = uVar8 * uVar23 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  uVar8 = (byte)PVar18 * uVar20 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8;
                  bVar16 = (byte)(uVar8 >> 8);
                  iVar22 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar19 >> 8) < bVar16));
                  uVar19 = (uint)bVar5;
                  uVar8 = (uint)(bVar5 >> 1);
                  PVar2 = pPVar1[1];
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  uVar6 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar6 = 0xff;
                  }
                  PVar3 = pPVar15[1];
                  bVar16 = (char)PVar3 - (char)PVar2;
                  if ((byte)PVar3 <= (byte)PVar2) {
                    bVar16 = (char)PVar2 - (char)PVar3;
                  }
                  uVar9 = bVar16 * uVar23 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar10 = (byte)PVar3 * uVar20 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar16 = (byte)(uVar10 >> 8);
                  iVar22 = ((uVar9 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar16));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar16) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  uVar7 = (undefined1)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar7 = 0xff;
                  }
                  local_8._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                  PVar2 = *pPVar1;
                  PVar3 = *pPVar15;
                  bVar5 = (char)PVar3 - (char)PVar2;
                  if ((byte)PVar3 <= (byte)PVar2) {
                    bVar5 = (char)PVar2 - (char)PVar3;
                  }
                  uVar23 = bVar5 * uVar23 + 0x80;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  uVar20 = (byte)PVar3 * uVar20 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  bVar5 = (byte)(uVar20 >> 8);
                  iVar22 = ((uVar23 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)(uVar23 >> 8) < bVar5));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar5) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)uVar19;
                  cVar11 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    cVar11 = -1;
                  }
                }
              }
              local_8 = CONCAT31(local_8._1_3_,cVar11);
            }
            local_24 = local_24 - 1;
            *local_20 = local_8;
            local_20 = local_20 + 1;
            local_38 = local_38 + 0x10;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_24);
        }
      }
      local_30 = local_30 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_2c = local_2c + in_EDX;
      uVar19 = *(uint *)(param_7 + 0xc);
      uVar20 = *(uint *)(param_7 + 4);
      uVar23 = uVar19 - uVar20;
      uVar19 = (((int)uVar19 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar19 < uVar20);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar23 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::ZeroBuffer<ImagingEngine::PixelABGR32F>
// Address: 1008dc70   Size: 217 bytes
// Mangled: ??$ZeroBuffer@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::ZeroBuffer<struct
   ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     ZeroBuffer<ImagingEngine::PixelABGR32F>
               (PixelABGR32F *param_1,int param_2,RectT<ImagingEngine::IntegerTypes> *param_3)

{
  uint uVar1;
  void *in_ECX;
  uint uVar2;
  int in_EDX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  void *local_8;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar1 = *(uint *)param_1;
  uVar3 = uVar4 - uVar1;
  uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
  if ((-2 < (int)uVar4) &&
     ((((uVar4 < 0x80000000 || (0x7fffffff < uVar3)) && ((int)uVar4 < 1)) &&
      (((int)uVar4 < 0 || (uVar3 < 0x80000000)))))) {
    uVar4 = *(uint *)(param_1 + 0xc);
    iVar5 = 0;
    uVar1 = *(uint *)(param_1 + 4);
    uVar2 = uVar4 - uVar1;
    uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
    if ((-2 < (int)uVar4) && ((local_8 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
      while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
        if ((int)uVar2 <= iVar5) {
          return;
        }
        memset(local_8,0,uVar3 * 0x10);
        iVar5 = iVar5 + 1;
        local_8 = (void *)((int)local_8 + in_EDX * 0x10);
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 10090cc0   Size: 902 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelARGB8 *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  int in_EDX;
  uint uVar6;
  PixelABGR32F *pPVar7;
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
  uVar4 = *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_5 + 0xc);
  uVar6 = uVar2 - uVar4;
  uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_14 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_18) {
        return;
      }
      uVar4 = *(uint *)param_5;
      uVar2 = *(uint *)(param_5 + 8);
      if (param_8._0_1_ == '\0') {
        uVar6 = uVar2 - uVar4;
        iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar7 = param_1;
            do {
              fStack_34 = (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5] *
                          *(float *)(pPVar7 + 0xc);
              if (fStack_34 == 0.0) {
                fStack_34 = 0.0;
                uStack_38 = 0;
                uStack_3c = 0;
                local_40 = 0;
              }
              else {
                local_40 = *(undefined4 *)pPVar7;
                uStack_3c = *(undefined4 *)(pPVar7 + 4);
                uStack_38 = *(undefined4 *)(pPVar7 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar7 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_40;
              *(undefined4 *)(pPVar1 + 4) = uStack_3c;
              *(undefined4 *)(pPVar1 + 8) = uStack_38;
              *(float *)(pPVar1 + 0xc) = fStack_34;
              pPVar7 = pPVar7 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar7 = param_1;
            do {
              fStack_24 = (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar5] *
                          *(float *)(pPVar7 + 0xc);
              if (fStack_24 == 0.0) {
                fStack_24 = 0.0;
                uStack_28 = 0;
                uStack_2c = 0;
                local_30 = 0;
              }
              else {
                local_30 = *(undefined4 *)pPVar7;
                uStack_2c = *(undefined4 *)(pPVar7 + 4);
                uStack_28 = *(undefined4 *)(pPVar7 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar7 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_30;
              *(undefined4 *)(pPVar1 + 4) = uStack_2c;
              *(undefined4 *)(pPVar1 + 8) = uStack_28;
              *(float *)(pPVar1 + 0xc) = fStack_24;
              pPVar7 = pPVar7 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
      }
      else {
        uVar6 = uVar2 - uVar4;
        iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar7 = param_1;
            do {
              fStack_54 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5]) *
                          *(float *)(pPVar7 + 0xc);
              if (fStack_54 == 0.0) {
                fStack_54 = 0.0;
                uStack_58 = 0;
                uStack_5c = 0;
                local_60 = 0;
              }
              else {
                local_60 = *(undefined4 *)pPVar7;
                uStack_5c = *(undefined4 *)(pPVar7 + 4);
                uStack_58 = *(undefined4 *)(pPVar7 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar7 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_60;
              *(undefined4 *)(pPVar1 + 4) = uStack_5c;
              *(undefined4 *)(pPVar1 + 8) = uStack_58;
              *(float *)(pPVar1 + 0xc) = fStack_54;
              pPVar7 = pPVar7 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
          if (0 < (int)uVar6) {
            pPVar5 = param_3 + 3;
            pPVar7 = param_1;
            do {
              fStack_44 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar5]) *
                          *(float *)(pPVar7 + 0xc);
              if (fStack_44 == 0.0) {
                fStack_44 = 0.0;
                uStack_48 = 0;
                uStack_4c = 0;
                local_50 = 0;
              }
              else {
                local_50 = *(undefined4 *)pPVar7;
                uStack_4c = *(undefined4 *)(pPVar7 + 4);
                uStack_48 = *(undefined4 *)(pPVar7 + 8);
              }
              uVar6 = uVar6 - 1;
              pPVar5 = pPVar5 + 4;
              pPVar1 = pPVar7 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_50;
              *(undefined4 *)(pPVar1 + 4) = uStack_4c;
              *(undefined4 *)(pPVar1 + 8) = uStack_48;
              *(float *)(pPVar1 + 0xc) = fStack_44;
              pPVar7 = pPVar7 + 0x10;
            } while (0 < (int)uVar6);
          }
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_18 = local_18 + 1;
      param_3 = param_3 + param_4 * 4;
      local_14 = local_14 + in_EDX * 0x10;
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar2 = *(uint *)(param_5 + 4);
      uVar6 = uVar4 - uVar2;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
// Address: 10091440   Size: 353 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,float param_6)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  uint uVar3;
  int in_ECX;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  int local_18;
  int local_14;
  
  uVar4 = *(uint *)(param_3 + 4);
  local_18 = 0;
  uVar2 = *(uint *)(param_3 + 0xc);
  uVar3 = uVar2 - uVar4;
  uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
  if ((-2 < (int)uVar4) && ((local_14 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar3)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_18) {
        return;
      }
      uVar4 = *(uint *)(param_3 + 8);
      uVar2 = *(uint *)param_3;
      uVar3 = uVar4 - uVar2;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar4 < uVar2)) +
          (uint)(0x7fffffff < uVar3) != 0) break;
      if (0 < (int)uVar3) {
        pPVar5 = param_1;
        do {
          fStack_24 = (float)param_4 * *(float *)(pPVar5 + 0xc);
          if (fStack_24 == 0.0) {
            fStack_24 = 0.0;
            uStack_28 = 0;
            uStack_2c = 0;
            local_30 = 0;
          }
          else {
            local_30 = *(undefined4 *)pPVar5;
            uStack_2c = *(undefined4 *)(pPVar5 + 4);
            uStack_28 = *(undefined4 *)(pPVar5 + 8);
          }
          uVar3 = uVar3 - 1;
          pPVar1 = pPVar5 + (local_14 - (int)param_1);
          *(undefined4 *)pPVar1 = local_30;
          *(undefined4 *)(pPVar1 + 4) = uStack_2c;
          *(undefined4 *)(pPVar1 + 8) = uStack_28;
          *(float *)(pPVar1 + 0xc) = fStack_24;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < (int)uVar3);
      }
      param_1 = param_1 + param_2 * 0x10;
      local_18 = local_18 + 1;
      local_14 = local_14 + in_EDX * 0x10;
      uVar4 = *(uint *)(param_3 + 4);
      uVar2 = *(uint *)(param_3 + 0xc);
      uVar3 = uVar2 - uVar4;
      uVar4 = (((int)uVar2 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar2 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10094720   Size: 869 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  PixelABGR32F *pPVar1;
  uint uVar2;
  int in_ECX;
  uint uVar3;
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
  uVar3 = *(uint *)(param_5 + 4);
  uVar2 = *(uint *)(param_5 + 0xc);
  uVar5 = uVar2 - uVar3;
  uVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_14 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      uVar3 = *(uint *)(param_5 + 8);
      uVar2 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar5 = uVar3 - uVar2;
        iVar6 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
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
              uVar5 = uVar5 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_40;
              *(undefined4 *)(pPVar1 + 4) = uStack_3c;
              *(undefined4 *)(pPVar1 + 8) = uStack_38;
              *(float *)(pPVar1 + 0xc) = fStack_34;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar5);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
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
              uVar5 = uVar5 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_30;
              *(undefined4 *)(pPVar1 + 4) = uStack_2c;
              *(undefined4 *)(pPVar1 + 8) = uStack_28;
              *(float *)(pPVar1 + 0xc) = fStack_24;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar5);
          }
        }
      }
      else {
        uVar5 = uVar3 - uVar2;
        iVar6 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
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
              uVar5 = uVar5 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_60;
              *(undefined4 *)(pPVar1 + 4) = uStack_5c;
              *(undefined4 *)(pPVar1 + 8) = uStack_58;
              *(float *)(pPVar1 + 0xc) = fStack_54;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar5);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
          if (0 < (int)uVar5) {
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
              uVar5 = uVar5 - 1;
              pPVar1 = pPVar4 + (local_14 - (int)param_1);
              *(undefined4 *)pPVar1 = local_50;
              *(undefined4 *)(pPVar1 + 4) = uStack_4c;
              *(undefined4 *)(pPVar1 + 8) = uStack_48;
              *(float *)(pPVar1 + 0xc) = fStack_44;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar5);
          }
        }
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 0x10;
      uVar3 = *(uint *)(param_5 + 0xc);
      uVar2 = *(uint *)(param_5 + 4);
      uVar5 = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10096d10   Size: 1206 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelARGB8 *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  float *pfVar4;
  int in_EDX;
  uint uVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((local_14 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_18) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar2 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar11 = (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar7] *
                       *(float *)(pPVar6 + 8);
              if (fVar11 == 0.0) {
                fVar11 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar6 + -4);
                if (0.0 <= fVar10) {
                  fVar10 = fVar10 - 0.0;
                }
                else {
                  fVar10 = 0.0 - fVar10;
                }
                fVar9 = *(float *)pPVar6;
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)((int)pfVar4 + ((int)param_1 - local_14));
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
              }
              pfVar4[-2] = fVar10;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar9;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar8;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar11;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar11 = (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar7] *
                       *(float *)(pPVar6 + 8);
              if (fVar11 == 0.0) {
                fVar11 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar6 + -4);
                if (0.0 <= fVar10) {
                  fVar10 = fVar10 - 0.0;
                }
                else {
                  fVar10 = 0.0 - fVar10;
                }
                fVar9 = *(float *)pPVar6;
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(((int)param_1 - local_14) + (int)pfVar4);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
              }
              pfVar4[-2] = fVar10;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar9;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar8;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar11;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar11 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar7]) *
                       *(float *)(pPVar6 + 8);
              if (fVar11 == 0.0) {
                fVar11 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar6 + -4);
                if (0.0 <= fVar10) {
                  fVar10 = fVar10 - 0.0;
                }
                else {
                  fVar10 = 0.0 - fVar10;
                }
                fVar9 = *(float *)pPVar6;
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(((int)param_1 - local_14) + (int)pfVar4);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
              }
              pfVar4[-2] = fVar10;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar9;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar8;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar11;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar11 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar7]) *
                       *(float *)(pPVar6 + 8);
              if (fVar11 == 0.0) {
                fVar11 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar6 + -4);
                if (0.0 <= fVar10) {
                  fVar10 = fVar10 - 0.0;
                }
                else {
                  fVar10 = 0.0 - fVar10;
                }
                fVar9 = *(float *)pPVar6;
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(((int)param_1 - local_14) + (int)pfVar4);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
              }
              pfVar4[-2] = fVar10;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar9;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar8;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar11;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_18 = local_18 + 1;
      param_3 = param_3 + param_4 * 4;
      local_14 = local_14 + in_EDX * 0x10;
      uVar5 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar2 = uVar1 - uVar5;
      uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
// Address: 100971d0   Size: 444 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,float param_6)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  PixelABGR32F *pPVar3;
  int in_EDX;
  float *pfVar4;
  uint uVar5;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar2 = *(uint *)(param_3 + 4);
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar5 = uVar1 - uVar2;
  uVar2 = (((int)uVar1 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar1 < uVar2);
  if ((-2 < (int)uVar2) && ((local_14 = in_ECX, uVar2 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar2 < 1 && (((int)uVar2 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      uVar2 = *(uint *)(param_3 + 8);
      uVar1 = *(uint *)param_3;
      uVar5 = uVar2 - uVar1;
      if (((((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1)) +
          (uint)(0x7fffffff < uVar5) != 0) break;
      if (0 < (int)uVar5) {
        pPVar3 = param_1 + 4;
        pfVar4 = local_14;
        do {
          fStack_24 = (float)param_4 * *(float *)(pPVar3 + 8);
          if (fStack_24 == 0.0) {
            fStack_24 = 0.0;
            fStack_28 = 0.0;
            fStack_2c = 0.0;
            local_30 = 0.0;
          }
          else {
            local_30 = *(float *)(pPVar3 + -4);
            if (0.0 <= local_30) {
              local_30 = local_30 - 0.0;
            }
            else {
              local_30 = 0.0 - local_30;
            }
            fStack_2c = *(float *)pPVar3;
            if (0.0 <= fStack_2c) {
              fStack_2c = fStack_2c - 0.0;
            }
            else {
              fStack_2c = 0.0 - fStack_2c;
            }
            fStack_28 = *(float *)(pPVar3 + 4);
            if (0.0 <= fStack_28) {
              fStack_28 = fStack_28 - 0.0;
            }
            else {
              fStack_28 = 0.0 - fStack_28;
            }
          }
          uVar5 = uVar5 - 1;
          pPVar3 = pPVar3 + 0x10;
          *pfVar4 = local_30;
          pfVar4[1] = fStack_2c;
          pfVar4[2] = fStack_28;
          pfVar4[3] = fStack_24;
          pfVar4 = pfVar4 + 4;
        } while (0 < (int)uVar5);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar2 = *(uint *)(param_3 + 0xc);
      uVar1 = *(uint *)(param_3 + 4);
      uVar5 = uVar2 - uVar1;
      uVar2 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((0x7fffffff < uVar2) && (((int)uVar2 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 100973a0   Size: 1160 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  int iVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_20;
  float *local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar2 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar1 - uVar2;
  uVar2 = (((int)uVar1 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar1 < uVar2);
  if ((-2 < (int)uVar2) && ((uVar2 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_1c = in_ECX;
    while (((int)uVar2 < 1 && (((int)uVar2 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_20) {
        return;
      }
      local_14 = param_1;
      local_18 = local_1c;
      uVar2 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar6 = uVar2 - uVar1;
      iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          pPVar5 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5] *
                        *(float *)(pPVar4 + 0xc);
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              local_50 = *(float *)local_14;
              fVar9 = *(float *)pPVar4;
              if (fStack_44 == 1.0) {
                if (local_50 <= fVar9) {
                  local_50 = fVar9 - local_50;
                }
                else {
                  local_50 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= fVar9) {
                  fStack_4c = fVar9 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar9;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= fVar9) {
                  fStack_48 = fVar9 - fStack_48;
                }
                else {
                  fStack_48 = fStack_48 - fVar9;
                }
              }
              else {
                if (local_50 <= fVar9) {
                  fVar9 = fVar9 - local_50;
                }
                else {
                  fVar9 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= fVar8) {
                  fVar8 = fVar8 - fStack_4c;
                }
                else {
                  fVar8 = fStack_4c - fVar8;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= fVar7) {
                  fVar7 = fVar7 - fStack_48;
                }
                else {
                  fVar7 = fStack_48 - fVar7;
                }
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar7 - fStack_48) * fStack_44 + fStack_48;
                local_50 = (fVar9 - local_50) * fStack_44 + local_50;
                fStack_44 = 1.0;
              }
            }
            uVar6 = uVar6 - 1;
            pPVar5 = pPVar5 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          pPVar5 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_34 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar5] *
                        *(float *)(pPVar4 + 0xc);
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              local_40 = *(float *)local_14;
              fVar9 = *(float *)pPVar4;
              if (fStack_34 == 1.0) {
                if (local_40 <= fVar9) {
                  local_40 = fVar9 - local_40;
                }
                else {
                  local_40 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= fVar9) {
                  fStack_3c = fVar9 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar9;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= fVar9) {
                  fStack_38 = fVar9 - fStack_38;
                }
                else {
                  fStack_38 = fStack_38 - fVar9;
                }
              }
              else {
                if (local_40 <= fVar9) {
                  fVar9 = fVar9 - local_40;
                }
                else {
                  fVar9 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= fVar8) {
                  fVar8 = fVar8 - fStack_3c;
                }
                else {
                  fVar8 = fStack_3c - fVar8;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= fVar7) {
                  fVar7 = fVar7 - fStack_38;
                }
                else {
                  fVar7 = fStack_38 - fVar7;
                }
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar7 - fStack_38) * fStack_34 + fStack_38;
                local_40 = (fVar9 - local_40) * fStack_34 + local_40;
                fStack_34 = 1.0;
              }
            }
            uVar6 = uVar6 - 1;
            pPVar5 = pPVar5 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
      uVar2 = *(uint *)(param_7 + 0xc);
      uVar1 = *(uint *)(param_7 + 4);
      uVar6 = uVar2 - uVar1;
      uVar2 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((0x7fffffff < uVar2) && (((int)uVar2 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 10097830   Size: 1876 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *in_ECX;
  uint uVar5;
  int iVar6;
  int in_EDX;
  PixelABGR32F *pPVar7;
  PixelABGR32F *pPVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_20;
  float *local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar5 = *(uint *)(param_7 + 4);
  uVar4 = *(uint *)(param_7 + 0xc);
  uVar9 = uVar4 - uVar5;
  uVar5 = (((int)uVar4 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar4 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar9)))) {
    local_1c = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar9 < 0x80000000))))) {
      if ((int)uVar9 <= local_20) {
        return;
      }
      local_14 = param_1;
      local_18 = local_1c;
      uVar5 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      uVar9 = uVar5 - uVar4;
      iVar6 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < uVar9) != 0) break;
        if (0 < (int)uVar9) {
          pPVar8 = param_5 + 3;
          do {
            pPVar7 = local_14 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar8] *
                     *(float *)(pPVar7 + 0xc);
            if (fVar10 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar1 = *(float *)(local_14 + 0xc);
              if (fVar1 == 0.0) {
                local_50 = *(float *)pPVar7;
                fStack_4c = *(float *)(pPVar7 + 4);
                fStack_48 = *(float *)(pPVar7 + 8);
                fStack_44 = fVar10;
              }
              else if (fVar10 == 1.0) {
                fVar10 = *(float *)local_14;
                local_50 = *(float *)pPVar7;
                if (fVar10 <= local_50) {
                  fVar10 = local_50 - fVar10;
                }
                else {
                  fVar10 = fVar10 - local_50;
                }
                fVar12 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar7 + 4);
                if (fVar12 <= fStack_4c) {
                  fVar12 = fStack_4c - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_4c;
                }
                fVar11 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar7 + 8);
                if (fVar11 <= fStack_48) {
                  fVar11 = fStack_48 - fVar11;
                }
                else {
                  fVar11 = fVar11 - fStack_48;
                }
                local_50 = (fVar10 - local_50) * fVar1 + local_50;
                fStack_4c = (fVar12 - fStack_4c) * fVar1 + fStack_4c;
                fStack_48 = (fVar11 - fStack_48) * fVar1 + fStack_48;
                fStack_44 = 1.0;
              }
              else {
                fVar12 = *(float *)local_14;
                fVar11 = *(float *)pPVar7;
                fStack_44 = (fVar1 - fVar1 * fVar10) + fVar10;
                if (fStack_44 == 1.0) {
                  if (fVar12 <= fVar11) {
                    fVar13 = fVar11 - fVar12;
                  }
                  else {
                    fVar13 = fVar12 - fVar11;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  local_50 = (((fVar13 - fVar11) * fVar1 + fVar11) - fVar1 * fVar12) * fVar10 +
                             fVar1 * fVar12;
                  fVar12 = *(float *)(local_14 + 4);
                  if (fVar12 <= fVar2) {
                    fVar11 = fVar2 - fVar12;
                  }
                  else {
                    fVar11 = fVar12 - fVar2;
                  }
                  fVar13 = *(float *)(local_14 + 8);
                  fVar3 = *(float *)(pPVar7 + 8);
                  fStack_4c = (((fVar11 - fVar2) * fVar1 + fVar2) - fVar12 * fVar1) * fVar10 +
                              fVar12 * fVar1;
                  if (fVar13 <= fVar3) {
                    fVar12 = fVar3 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar3;
                  }
                  fStack_48 = (((fVar12 - fVar3) * fVar1 + fVar3) - fVar1 * fVar13) * fVar10 +
                              fVar1 * fVar13;
                }
                else {
                  if (fVar12 <= fVar11) {
                    fVar13 = fVar11 - fVar12;
                  }
                  else {
                    fVar13 = fVar12 - fVar11;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  local_50 = ((((fVar13 - fVar11) * fVar1 + fVar11) - fVar1 * fVar12) * fVar10 +
                             fVar1 * fVar12) / fStack_44;
                  fVar12 = *(float *)(local_14 + 4);
                  if (fVar12 <= fVar2) {
                    fVar11 = fVar2 - fVar12;
                  }
                  else {
                    fVar11 = fVar12 - fVar2;
                  }
                  fVar13 = *(float *)(local_14 + 8);
                  fVar3 = *(float *)(pPVar7 + 8);
                  fStack_4c = ((((fVar11 - fVar2) * fVar1 + fVar2) - fVar12 * fVar1) * fVar10 +
                              fVar12 * fVar1) / fStack_44;
                  if (fVar13 <= fVar3) {
                    fVar12 = fVar3 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar3;
                  }
                  fStack_48 = ((((fVar12 - fVar3) * fVar1 + fVar3) - fVar1 * fVar13) * fVar10 +
                              fVar1 * fVar13) / fStack_44;
                }
              }
            }
            uVar9 = uVar9 - 1;
            pPVar8 = pPVar8 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar9);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < uVar9) != 0) break;
        if (0 < (int)uVar9) {
          pPVar8 = param_5 + 3;
          do {
            pPVar7 = local_14 + ((int)param_3 - (int)param_1);
            fVar10 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar8] *
                     *(float *)(pPVar7 + 0xc);
            if (fVar10 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar1 = *(float *)(local_14 + 0xc);
              if (fVar1 == 0.0) {
                local_40 = *(float *)pPVar7;
                fStack_3c = *(float *)(pPVar7 + 4);
                fStack_38 = *(float *)(pPVar7 + 8);
                fStack_34 = fVar10;
              }
              else if (fVar10 == 1.0) {
                fVar10 = *(float *)local_14;
                local_40 = *(float *)pPVar7;
                if (fVar10 <= local_40) {
                  fVar10 = local_40 - fVar10;
                }
                else {
                  fVar10 = fVar10 - local_40;
                }
                fVar12 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar7 + 4);
                if (fVar12 <= fStack_3c) {
                  fVar12 = fStack_3c - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_3c;
                }
                fVar11 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar7 + 8);
                if (fVar11 <= fStack_38) {
                  fVar11 = fStack_38 - fVar11;
                }
                else {
                  fVar11 = fVar11 - fStack_38;
                }
                local_40 = (fVar10 - local_40) * fVar1 + local_40;
                fStack_3c = (fVar12 - fStack_3c) * fVar1 + fStack_3c;
                fStack_38 = (fVar11 - fStack_38) * fVar1 + fStack_38;
                fStack_34 = 1.0;
              }
              else {
                fVar12 = *(float *)local_14;
                fVar11 = *(float *)pPVar7;
                fStack_34 = (fVar1 - fVar1 * fVar10) + fVar10;
                if (fStack_34 == 1.0) {
                  if (fVar12 <= fVar11) {
                    fVar13 = fVar11 - fVar12;
                  }
                  else {
                    fVar13 = fVar12 - fVar11;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  local_40 = (((fVar13 - fVar11) * fVar1 + fVar11) - fVar1 * fVar12) * fVar10 +
                             fVar1 * fVar12;
                  fVar12 = *(float *)(local_14 + 4);
                  if (fVar12 <= fVar2) {
                    fVar11 = fVar2 - fVar12;
                  }
                  else {
                    fVar11 = fVar12 - fVar2;
                  }
                  fVar13 = *(float *)(pPVar7 + 8);
                  fStack_3c = (((fVar11 - fVar2) * fVar1 + fVar2) - fVar12 * fVar1) * fVar10 +
                              fVar12 * fVar1;
                  fVar12 = *(float *)(local_14 + 8);
                  if (fVar12 <= fVar13) {
                    fVar11 = fVar13 - fVar12;
                  }
                  else {
                    fVar11 = fVar12 - fVar13;
                  }
                  fStack_38 = (((fVar11 - fVar13) * fVar1 + fVar13) - fVar12 * fVar1) * fVar10 +
                              fVar12 * fVar1;
                }
                else {
                  if (fVar12 <= fVar11) {
                    fVar13 = fVar11 - fVar12;
                  }
                  else {
                    fVar13 = fVar12 - fVar11;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  local_40 = ((((fVar13 - fVar11) * fVar1 + fVar11) - fVar1 * fVar12) * fVar10 +
                             fVar1 * fVar12) / fStack_34;
                  fVar12 = *(float *)(local_14 + 4);
                  if (fVar12 <= fVar2) {
                    fVar11 = fVar2 - fVar12;
                  }
                  else {
                    fVar11 = fVar12 - fVar2;
                  }
                  fVar13 = *(float *)(pPVar7 + 8);
                  fVar3 = *(float *)(local_14 + 8);
                  fStack_3c = ((((fVar11 - fVar2) * fVar1 + fVar2) - fVar12 * fVar1) * fVar10 +
                              fVar12 * fVar1) / fStack_34;
                  if (fVar3 <= fVar13) {
                    fVar12 = fVar13 - fVar3;
                  }
                  else {
                    fVar12 = fVar3 - fVar13;
                  }
                  fStack_38 = ((((fVar12 - fVar13) * fVar1 + fVar13) - fVar3 * fVar1) * fVar10 +
                              fVar3 * fVar1) / fStack_34;
                }
              }
            }
            uVar9 = uVar9 - 1;
            pPVar8 = pPVar8 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar9);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
      uVar5 = *(uint *)(param_7 + 0xc);
      uVar4 = *(uint *)(param_7 + 4);
      uVar9 = uVar5 - uVar4;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar9 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10097f90   Size: 1143 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  int iVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_20;
  float *local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar2 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar1 - uVar2;
  uVar2 = (((int)uVar1 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar1 < uVar2);
  if ((-2 < (int)uVar2) && ((uVar2 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_1c = in_ECX;
    while (((int)uVar2 < 1 && (((int)uVar2 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_20) {
        return;
      }
      local_14 = param_1;
      local_18 = local_1c;
      uVar2 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar6 = uVar2 - uVar1;
      iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          pPVar5 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar5];
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              local_50 = *(float *)local_14;
              fVar9 = *(float *)pPVar4;
              if (fStack_44 == 1.0) {
                if (local_50 <= fVar9) {
                  local_50 = fVar9 - local_50;
                }
                else {
                  local_50 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= fVar9) {
                  fStack_4c = fVar9 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar9;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= fVar9) {
                  fStack_48 = fVar9 - fStack_48;
                }
                else {
                  fStack_48 = fStack_48 - fVar9;
                }
              }
              else {
                if (local_50 <= fVar9) {
                  fVar9 = fVar9 - local_50;
                }
                else {
                  fVar9 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= fVar8) {
                  fVar8 = fVar8 - fStack_4c;
                }
                else {
                  fVar8 = fStack_4c - fVar8;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= fVar7) {
                  fVar7 = fVar7 - fStack_48;
                }
                else {
                  fVar7 = fStack_48 - fVar7;
                }
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar7 - fStack_48) * fStack_44 + fStack_48;
                local_50 = (fVar9 - local_50) * fStack_44 + local_50;
                fStack_44 = 1.0;
              }
            }
            uVar6 = uVar6 - 1;
            pPVar5 = pPVar5 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar6) != 0) break;
        if (0 < (int)uVar6) {
          pPVar5 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_34 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar5];
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              local_40 = *(float *)local_14;
              fVar9 = *(float *)pPVar4;
              if (fStack_34 == 1.0) {
                if (local_40 <= fVar9) {
                  local_40 = fVar9 - local_40;
                }
                else {
                  local_40 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= fVar9) {
                  fStack_3c = fVar9 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar9;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= fVar9) {
                  fStack_38 = fVar9 - fStack_38;
                }
                else {
                  fStack_38 = fStack_38 - fVar9;
                }
              }
              else {
                if (local_40 <= fVar9) {
                  fVar9 = fVar9 - local_40;
                }
                else {
                  fVar9 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= fVar8) {
                  fVar8 = fVar8 - fStack_3c;
                }
                else {
                  fVar8 = fStack_3c - fVar8;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= fVar7) {
                  fVar7 = fVar7 - fStack_38;
                }
                else {
                  fVar7 = fStack_38 - fVar7;
                }
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar7 - fStack_38) * fStack_34 + fStack_38;
                local_40 = (fVar9 - local_40) * fStack_34 + local_40;
                fStack_34 = 1.0;
              }
            }
            uVar6 = uVar6 - 1;
            pPVar5 = pPVar5 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar6);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
      uVar2 = *(uint *)(param_7 + 0xc);
      uVar1 = *(uint *)(param_7 + 4);
      uVar6 = uVar2 - uVar1;
      uVar2 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((0x7fffffff < uVar2) && (((int)uVar2 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10098410   Size: 2030 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float *in_ECX;
  uint uVar4;
  int in_EDX;
  PixelABGR32F *pPVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_24;
  float *local_20;
  uint local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_24 = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar3 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar3 - uVar4;
  uVar4 = (((int)uVar3 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar3 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_20 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_24) {
        return;
      }
      local_14 = param_1;
      local_18 = local_20;
      uVar4 = *(uint *)(param_7 + 8);
      uVar3 = *(uint *)param_7;
      local_1c = uVar4 - uVar3;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((char)param_9 == '\0') {
        if (((int)uVar4 < -1) ||
           ((((0x7fffffff < uVar4 && (local_1c < 0x80000000)) || (0 < (int)uVar4)) ||
            ((-1 < (int)uVar4 && (0x7fffffff < local_1c)))))) break;
        if (0 < (int)local_1c) {
          pPVar7 = param_5 + 3;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar7];
            if (fVar12 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar5;
              if (fVar12 == 1.0) {
                local_50 = *(float *)local_14;
                if (local_50 <= fVar11) {
                  local_50 = fVar11 - local_50;
                }
                else {
                  local_50 = local_50 - fVar11;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar12 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= fVar12) {
                  fStack_4c = fVar12 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar12;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar12 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= fVar12) {
                  fStack_48 = fVar12 - fStack_48;
                  fStack_44 = *(float *)(pPVar5 + 0xc);
                }
                else {
                  fStack_48 = fStack_48 - fVar12;
                  fStack_44 = *(float *)(pPVar5 + 0xc);
                }
              }
              else {
                fVar9 = *(float *)(pPVar5 + 0xc);
                fVar1 = *(float *)(local_14 + 0xc);
                local_50 = *(float *)local_14;
                fStack_44 = (fVar9 - fVar1) * fVar12 + fVar1;
                if (fStack_44 == 1.0) {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  local_50 = (fVar9 * fVar11 - fVar1 * local_50) * fVar12 + fVar1 * local_50;
                  fVar11 = *(float *)(pPVar5 + 4);
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= fVar11) {
                    fVar11 = fVar11 - fVar10;
                  }
                  else {
                    fVar11 = fVar10 - fVar11;
                  }
                  fVar8 = *(float *)(pPVar5 + 8);
                  fStack_4c = (fVar9 * fVar11 - fVar1 * fVar10) * fVar12 + fVar1 * fVar10;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= fVar8) {
                    fVar8 = fVar8 - fVar11;
                  }
                  else {
                    fVar8 = fVar11 - fVar8;
                  }
                  fStack_48 = (fVar9 * fVar8 - fVar1 * fVar11) * fVar12 + fVar1 * fVar11;
                }
                else if (fStack_44 == 0.0) {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  fStack_4c = *(float *)(local_14 + 4);
                  fVar9 = *(float *)(pPVar5 + 4);
                  local_50 = (fVar11 - local_50) * fVar12 + local_50;
                  if (fStack_4c <= fVar9) {
                    fVar9 = fVar9 - fStack_4c;
                  }
                  else {
                    fVar9 = fStack_4c - fVar9;
                  }
                  fVar11 = *(float *)(pPVar5 + 8);
                  fStack_4c = (fVar9 - fStack_4c) * fVar12 + fStack_4c;
                  fStack_48 = *(float *)(local_14 + 8);
                  if (fStack_48 <= fVar11) {
                    fVar11 = fVar11 - fStack_48;
                  }
                  else {
                    fVar11 = fStack_48 - fVar11;
                  }
                  fStack_48 = (fVar11 - fStack_48) * fVar12 + fStack_48;
                }
                else {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  fVar10 = *(float *)(pPVar5 + 4);
                  local_50 = ((fVar9 * fVar11 - fVar1 * local_50) * fVar12 + fVar1 * local_50) /
                             fStack_44;
                  fVar11 = *(float *)(local_14 + 4);
                  if (fVar11 <= fVar10) {
                    fVar10 = fVar10 - fVar11;
                  }
                  else {
                    fVar10 = fVar11 - fVar10;
                  }
                  fVar8 = *(float *)(pPVar5 + 8);
                  fVar2 = *(float *)(local_14 + 8);
                  fStack_4c = ((fVar9 * fVar10 - fVar1 * fVar11) * fVar12 + fVar1 * fVar11) /
                              fStack_44;
                  if (fVar2 <= fVar8) {
                    fVar8 = fVar8 - fVar2;
                  }
                  else {
                    fVar8 = fVar2 - fVar8;
                  }
                  fStack_48 = ((fVar9 * fVar8 - fVar1 * fVar2) * fVar12 + fVar1 * fVar2) / fStack_44
                  ;
                }
              }
            }
            pPVar7 = pPVar7 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_1c = local_1c - 1;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (((((int)uVar4 < -1) || ((0x7fffffff < uVar4 && (local_1c < 0x80000000)))) ||
            (0 < (int)uVar4)) || ((-1 < (int)uVar4 && (0x7fffffff < local_1c)))) break;
        if (0 < (int)local_1c) {
          pPVar7 = param_5 + 3;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar7];
            if (fVar12 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar5;
              if (fVar12 == 1.0) {
                local_40 = *(float *)local_14;
                if (local_40 <= fVar11) {
                  local_40 = fVar11 - local_40;
                }
                else {
                  local_40 = local_40 - fVar11;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar12 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= fVar12) {
                  fStack_3c = fVar12 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar12;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar12 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= fVar12) {
                  fStack_38 = fVar12 - fStack_38;
                  fStack_34 = *(float *)(pPVar5 + 0xc);
                }
                else {
                  fStack_38 = fStack_38 - fVar12;
                  fStack_34 = *(float *)(pPVar5 + 0xc);
                }
              }
              else {
                fVar9 = *(float *)(pPVar5 + 0xc);
                fVar1 = *(float *)(local_14 + 0xc);
                local_40 = *(float *)local_14;
                fStack_34 = (fVar9 - fVar1) * fVar12 + fVar1;
                if (fStack_34 == 1.0) {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  local_40 = (fVar9 * fVar11 - fVar1 * local_40) * fVar12 + fVar1 * local_40;
                  fVar11 = *(float *)(pPVar5 + 4);
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= fVar11) {
                    fVar11 = fVar11 - fVar10;
                  }
                  else {
                    fVar11 = fVar10 - fVar11;
                  }
                  fVar8 = *(float *)(pPVar5 + 8);
                  fStack_3c = (fVar9 * fVar11 - fVar1 * fVar10) * fVar12 + fVar1 * fVar10;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= fVar8) {
                    fVar8 = fVar8 - fVar11;
                  }
                  else {
                    fVar8 = fVar11 - fVar8;
                  }
                  fStack_38 = (fVar9 * fVar8 - fVar1 * fVar11) * fVar12 + fVar1 * fVar11;
                }
                else if (fStack_34 == 0.0) {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  fStack_3c = *(float *)(local_14 + 4);
                  fVar9 = *(float *)(pPVar5 + 4);
                  local_40 = (fVar11 - local_40) * fVar12 + local_40;
                  if (fStack_3c <= fVar9) {
                    fVar9 = fVar9 - fStack_3c;
                  }
                  else {
                    fVar9 = fStack_3c - fVar9;
                  }
                  fVar11 = *(float *)(pPVar5 + 8);
                  fStack_3c = (fVar9 - fStack_3c) * fVar12 + fStack_3c;
                  fStack_38 = *(float *)(local_14 + 8);
                  if (fStack_38 <= fVar11) {
                    fVar11 = fVar11 - fStack_38;
                  }
                  else {
                    fVar11 = fStack_38 - fVar11;
                  }
                  fStack_38 = (fVar11 - fStack_38) * fVar12 + fStack_38;
                }
                else {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  fVar10 = *(float *)(pPVar5 + 4);
                  local_40 = ((fVar9 * fVar11 - fVar1 * local_40) * fVar12 + fVar1 * local_40) /
                             fStack_34;
                  fVar11 = *(float *)(local_14 + 4);
                  if (fVar11 <= fVar10) {
                    fVar10 = fVar10 - fVar11;
                  }
                  else {
                    fVar10 = fVar11 - fVar10;
                  }
                  fVar8 = *(float *)(pPVar5 + 8);
                  fVar2 = *(float *)(local_14 + 8);
                  fStack_3c = ((fVar9 * fVar10 - fVar1 * fVar11) * fVar12 + fVar1 * fVar11) /
                              fStack_34;
                  if (fVar2 <= fVar8) {
                    fVar8 = fVar8 - fVar2;
                  }
                  else {
                    fVar8 = fVar2 - fVar8;
                  }
                  fStack_38 = ((fVar9 * fVar8 - fVar1 * fVar2) * fVar12 + fVar1 * fVar2) / fStack_34
                  ;
                }
              }
            }
            pPVar7 = pPVar7 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_1c = local_1c - 1;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_1c);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_24 = local_24 + 1;
      param_5 = param_5 + param_6 * 4;
      local_20 = local_20 + in_EDX * 4;
      uVar4 = *(uint *)(param_7 + 0xc);
      uVar3 = *(uint *)(param_7 + 4);
      uVar6 = uVar4 - uVar3;
      uVar4 = (((int)uVar4 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar4 < uVar3);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
// Address: 10098c10   Size: 645 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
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
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_1c;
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
      local_1c = param_1;
      uVar3 = *(uint *)(param_5 + 8);
      uVar2 = *(uint *)param_5;
      uVar4 = uVar3 - uVar2;
      if (((((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2)) +
          (uint)(0x7fffffff < uVar4) != 0) break;
      if (0 < (int)uVar4) {
        pfVar5 = local_14;
        do {
          pPVar1 = local_1c + ((int)param_3 - (int)param_1);
          fStack_34 = (float)param_6 * *(float *)(pPVar1 + 0xc);
          if (fStack_34 == 0.0) {
            local_40 = *(float *)local_1c;
            fStack_3c = *(float *)(local_1c + 4);
            fStack_38 = *(float *)(local_1c + 8);
            fStack_34 = *(float *)(local_1c + 0xc);
          }
          else {
            local_40 = *(float *)local_1c;
            fVar7 = *(float *)pPVar1;
            if (fStack_34 == 1.0) {
              if (local_40 <= fVar7) {
                local_40 = fVar7 - local_40;
              }
              else {
                local_40 = local_40 - fVar7;
              }
              fStack_3c = *(float *)(local_1c + 4);
              fVar7 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= fVar7) {
                fStack_3c = fVar7 - fStack_3c;
              }
              else {
                fStack_3c = fStack_3c - fVar7;
              }
              fStack_38 = *(float *)(local_1c + 8);
              fVar7 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= fVar7) {
                fStack_38 = fVar7 - fStack_38;
              }
              else {
                fStack_38 = fStack_38 - fVar7;
              }
            }
            else {
              if (local_40 <= fVar7) {
                fVar7 = fVar7 - local_40;
              }
              else {
                fVar7 = local_40 - fVar7;
              }
              fStack_3c = *(float *)(local_1c + 4);
              fVar8 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= fVar8) {
                fVar8 = fVar8 - fStack_3c;
              }
              else {
                fVar8 = fStack_3c - fVar8;
              }
              fStack_38 = *(float *)(local_1c + 8);
              fVar6 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= fVar6) {
                fVar6 = fVar6 - fStack_38;
              }
              else {
                fVar6 = fStack_38 - fVar6;
              }
              fStack_38 = (fVar6 - fStack_38) * fStack_34 + fStack_38;
              local_40 = (fVar7 - local_40) * fStack_34 + local_40;
              fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
              fStack_34 = 1.0;
            }
          }
          uVar4 = uVar4 - 1;
          *pfVar5 = local_40;
          pfVar5[1] = fStack_3c;
          pfVar5[2] = fStack_38;
          pfVar5[3] = fStack_34;
          pfVar5 = pfVar5 + 4;
          local_1c = local_1c + 0x10;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,0>
// Address: 10098ea0   Size: 1006 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  float *in_ECX;
  int in_EDX;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar7 = *(uint *)(param_5 + 4);
  uVar5 = *(uint *)(param_5 + 0xc);
  uVar6 = uVar5 - uVar7;
  uVar7 = (((int)uVar5 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7);
  if ((-2 < (int)uVar7) && ((local_14 = in_ECX, uVar7 < 0x80000000 || (0x7fffffff < uVar6)))) {
    while (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_18) {
        return;
      }
      local_1c = param_1;
      uVar7 = *(uint *)(param_5 + 8);
      uVar5 = *(uint *)param_5;
      uVar6 = uVar7 - uVar5;
      if (((((int)uVar7 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar7 < uVar5)) +
          (uint)(0x7fffffff < uVar6) != 0) break;
      if (0 < (int)uVar6) {
        pfVar8 = local_14;
        do {
          pPVar1 = local_1c + ((int)param_3 - (int)param_1);
          fVar11 = (float)param_6 * *(float *)(pPVar1 + 0xc);
          if (fVar11 == 0.0) {
            local_40 = *(float *)local_1c;
            fStack_3c = *(float *)(local_1c + 4);
            fStack_38 = *(float *)(local_1c + 8);
            fStack_34 = *(float *)(local_1c + 0xc);
          }
          else {
            fVar2 = *(float *)(local_1c + 0xc);
            if (fVar2 == 0.0) {
              local_40 = *(float *)pPVar1;
              fStack_3c = *(float *)(pPVar1 + 4);
              fStack_38 = *(float *)(pPVar1 + 8);
              fStack_34 = fVar11;
            }
            else if (fVar11 == 1.0) {
              fVar11 = *(float *)local_1c;
              local_40 = *(float *)pPVar1;
              if (fVar11 <= local_40) {
                fVar11 = local_40 - fVar11;
              }
              else {
                fVar11 = fVar11 - local_40;
              }
              fVar12 = *(float *)(local_1c + 4);
              fStack_3c = *(float *)(pPVar1 + 4);
              if (fVar12 <= fStack_3c) {
                fVar12 = fStack_3c - fVar12;
              }
              else {
                fVar12 = fVar12 - fStack_3c;
              }
              fVar9 = *(float *)(local_1c + 8);
              fStack_38 = *(float *)(pPVar1 + 8);
              if (fVar9 <= fStack_38) {
                fVar9 = fStack_38 - fVar9;
              }
              else {
                fVar9 = fVar9 - fStack_38;
              }
              local_40 = (fVar11 - local_40) * fVar2 + local_40;
              fStack_3c = (fVar12 - fStack_3c) * fVar2 + fStack_3c;
              fStack_38 = (fVar9 - fStack_38) * fVar2 + fStack_38;
              fStack_34 = 1.0;
            }
            else {
              fVar12 = *(float *)local_1c;
              fVar9 = *(float *)pPVar1;
              fStack_34 = (fVar2 - fVar2 * fVar11) + fVar11;
              if (fStack_34 == 1.0) {
                if (fVar12 <= fVar9) {
                  fVar10 = fVar9 - fVar12;
                }
                else {
                  fVar10 = fVar12 - fVar9;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                local_40 = (((fVar10 - fVar9) * fVar2 + fVar9) - fVar2 * fVar12) * fVar11 +
                           fVar2 * fVar12;
                fVar12 = *(float *)(local_1c + 4);
                if (fVar12 <= fVar3) {
                  fVar9 = fVar3 - fVar12;
                }
                else {
                  fVar9 = fVar12 - fVar3;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fStack_3c = (((fVar9 - fVar3) * fVar2 + fVar3) - fVar12 * fVar2) * fVar11 +
                            fVar12 * fVar2;
                fVar12 = *(float *)(local_1c + 8);
                if (fVar12 <= fVar10) {
                  fVar9 = fVar10 - fVar12;
                }
                else {
                  fVar9 = fVar12 - fVar10;
                }
                fStack_38 = (((fVar9 - fVar10) * fVar2 + fVar10) - fVar12 * fVar2) * fVar11 +
                            fVar12 * fVar2;
              }
              else {
                if (fVar12 <= fVar9) {
                  fVar10 = fVar9 - fVar12;
                }
                else {
                  fVar10 = fVar12 - fVar9;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                local_40 = ((((fVar10 - fVar9) * fVar2 + fVar9) - fVar2 * fVar12) * fVar11 +
                           fVar2 * fVar12) / fStack_34;
                fVar12 = *(float *)(local_1c + 4);
                if (fVar12 <= fVar3) {
                  fVar9 = fVar3 - fVar12;
                }
                else {
                  fVar9 = fVar12 - fVar3;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fVar4 = *(float *)(local_1c + 8);
                fStack_3c = ((((fVar9 - fVar3) * fVar2 + fVar3) - fVar12 * fVar2) * fVar11 +
                            fVar12 * fVar2) / fStack_34;
                if (fVar4 <= fVar10) {
                  fVar12 = fVar10 - fVar4;
                }
                else {
                  fVar12 = fVar4 - fVar10;
                }
                fStack_38 = ((((fVar12 - fVar10) * fVar2 + fVar10) - fVar4 * fVar2) * fVar11 +
                            fVar4 * fVar2) / fStack_34;
              }
            }
          }
          uVar6 = uVar6 - 1;
          *pfVar8 = local_40;
          pfVar8[1] = fStack_3c;
          pfVar8[2] = fStack_38;
          pfVar8[3] = fStack_34;
          pfVar8 = pfVar8 + 4;
          local_1c = local_1c + 0x10;
        } while (0 < (int)uVar6);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar7 = *(uint *)(param_5 + 4);
      uVar5 = *(uint *)(param_5 + 0xc);
      uVar6 = uVar5 - uVar7;
      uVar7 = (((int)uVar5 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar5 < uVar7);
      if ((0x7fffffff < uVar7) && (((int)uVar7 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
// Address: 100992a0   Size: 635 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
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
            local_40 = *(float *)pPVar5;
            fStack_3c = *(float *)(pPVar5 + 4);
            fStack_38 = *(float *)(pPVar5 + 8);
            fStack_34 = *(float *)(pPVar5 + 0xc);
          }
          else {
            local_40 = *(float *)pPVar5;
            fVar7 = *(float *)pPVar1;
            if ((float)param_6 == 1.0) {
              fStack_34 = (float)param_6;
              if (local_40 <= fVar7) {
                local_40 = fVar7 - local_40;
              }
              else {
                local_40 = local_40 - fVar7;
              }
              fStack_3c = *(float *)(pPVar5 + 4);
              fVar7 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= fVar7) {
                fStack_3c = fVar7 - fStack_3c;
              }
              else {
                fStack_3c = fStack_3c - fVar7;
              }
              fStack_38 = *(float *)(pPVar5 + 8);
              fVar7 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= fVar7) {
                fStack_38 = fVar7 - fStack_38;
              }
              else {
                fStack_38 = fStack_38 - fVar7;
              }
            }
            else {
              if (local_40 <= fVar7) {
                fVar7 = fVar7 - local_40;
              }
              else {
                fVar7 = local_40 - fVar7;
              }
              fStack_3c = *(float *)(pPVar5 + 4);
              fVar8 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= fVar8) {
                fVar8 = fVar8 - fStack_3c;
              }
              else {
                fVar8 = fStack_3c - fVar8;
              }
              fStack_38 = *(float *)(pPVar5 + 8);
              fVar6 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= fVar6) {
                fVar6 = fVar6 - fStack_38;
              }
              else {
                fVar6 = fStack_38 - fVar6;
              }
              fStack_38 = (fVar6 - fStack_38) * (float)param_6 + fStack_38;
              local_40 = (fVar7 - local_40) * (float)param_6 + local_40;
              fStack_3c = (fVar8 - fStack_3c) * (float)param_6 + fStack_3c;
              fStack_34 = 1.0;
            }
          }
          uVar4 = uVar4 - 1;
          *local_1c = local_40;
          local_1c[1] = fStack_3c;
          local_1c[2] = fStack_38;
          local_1c[3] = fStack_34;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,1>
// Address: 10099530   Size: 1064 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *in_ECX;
  int in_EDX;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  uint local_20;
  float *local_1c;
  int local_18;
  float *local_14;
  
  local_18 = 0;
  uVar6 = *(uint *)(param_5 + 4);
  uVar4 = *(uint *)(param_5 + 0xc);
  uVar5 = uVar4 - uVar6;
  uVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar4 < uVar6);
  if ((-2 < (int)uVar6) && ((local_14 = in_ECX, uVar6 < 0x80000000 || (0x7fffffff < uVar5)))) {
    while (((int)uVar6 < 1 && (((int)uVar6 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_18) {
        return;
      }
      local_1c = local_14;
      uVar6 = *(uint *)(param_5 + 8);
      uVar4 = *(uint *)param_5;
      local_20 = uVar6 - uVar4;
      if (((((int)uVar6 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar6 < uVar4)) +
          (uint)(0x7fffffff < local_20) != 0) break;
      if (0 < (int)local_20) {
        pPVar7 = param_1;
        do {
          pPVar1 = pPVar7 + ((int)param_3 - (int)param_1);
          if ((float)param_6 == 0.0) {
            local_40 = *(float *)pPVar7;
            fStack_3c = *(float *)(pPVar7 + 4);
            fStack_38 = *(float *)(pPVar7 + 8);
            fStack_34 = *(float *)(pPVar7 + 0xc);
          }
          else {
            fVar11 = *(float *)pPVar1;
            if ((float)param_6 == 1.0) {
              local_40 = *(float *)pPVar7;
              if (local_40 <= fVar11) {
                local_40 = fVar11 - local_40;
              }
              else {
                local_40 = local_40 - fVar11;
              }
              fStack_3c = *(float *)(pPVar7 + 4);
              fVar11 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= fVar11) {
                fStack_3c = fVar11 - fStack_3c;
              }
              else {
                fStack_3c = fStack_3c - fVar11;
              }
              fStack_38 = *(float *)(pPVar7 + 8);
              fVar11 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= fVar11) {
                fStack_38 = fVar11 - fStack_38;
                fStack_34 = *(float *)(pPVar1 + 0xc);
              }
              else {
                fStack_38 = fStack_38 - fVar11;
                fStack_34 = *(float *)(pPVar1 + 0xc);
              }
            }
            else {
              fVar9 = *(float *)(pPVar1 + 0xc);
              fVar2 = *(float *)(pPVar7 + 0xc);
              local_40 = *(float *)pPVar7;
              fStack_34 = (fVar9 - fVar2) * (float)param_6 + fVar2;
              if (fStack_34 == 1.0) {
                if (local_40 <= fVar11) {
                  fVar11 = fVar11 - local_40;
                }
                else {
                  fVar11 = local_40 - fVar11;
                }
                local_40 = (fVar9 * fVar11 - fVar2 * local_40) * (float)param_6 + fVar2 * local_40;
                fVar11 = *(float *)(pPVar1 + 4);
                fVar10 = *(float *)(pPVar7 + 4);
                if (fVar10 <= fVar11) {
                  fVar11 = fVar11 - fVar10;
                }
                else {
                  fVar11 = fVar10 - fVar11;
                }
                fVar8 = *(float *)(pPVar1 + 8);
                fStack_3c = (fVar9 * fVar11 - fVar2 * fVar10) * (float)param_6 + fVar2 * fVar10;
                fVar11 = *(float *)(pPVar7 + 8);
                if (fVar11 <= fVar8) {
                  fVar8 = fVar8 - fVar11;
                }
                else {
                  fVar8 = fVar11 - fVar8;
                }
                fStack_38 = (fVar9 * fVar8 - fVar2 * fVar11) * (float)param_6 + fVar2 * fVar11;
              }
              else if (fStack_34 == 0.0) {
                if (local_40 <= fVar11) {
                  fVar11 = fVar11 - local_40;
                }
                else {
                  fVar11 = local_40 - fVar11;
                }
                fStack_3c = *(float *)(pPVar7 + 4);
                fVar9 = *(float *)(pPVar1 + 4);
                local_40 = (fVar11 - local_40) * (float)param_6 + local_40;
                if (fStack_3c <= fVar9) {
                  fVar9 = fVar9 - fStack_3c;
                }
                else {
                  fVar9 = fStack_3c - fVar9;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fStack_3c = (fVar9 - fStack_3c) * (float)param_6 + fStack_3c;
                fStack_38 = *(float *)(pPVar7 + 8);
                if (fStack_38 <= fVar11) {
                  fVar11 = fVar11 - fStack_38;
                }
                else {
                  fVar11 = fStack_38 - fVar11;
                }
                fStack_38 = (fVar11 - fStack_38) * (float)param_6 + fStack_38;
              }
              else {
                if (local_40 <= fVar11) {
                  fVar11 = fVar11 - local_40;
                }
                else {
                  fVar11 = local_40 - fVar11;
                }
                fVar10 = *(float *)(pPVar1 + 4);
                local_40 = ((fVar9 * fVar11 - fVar2 * local_40) * (float)param_6 + fVar2 * local_40)
                           / fStack_34;
                fVar11 = *(float *)(pPVar7 + 4);
                if (fVar11 <= fVar10) {
                  fVar10 = fVar10 - fVar11;
                }
                else {
                  fVar10 = fVar11 - fVar10;
                }
                fVar8 = *(float *)(pPVar1 + 8);
                fVar3 = *(float *)(pPVar7 + 8);
                fStack_3c = ((fVar9 * fVar10 - fVar2 * fVar11) * (float)param_6 + fVar2 * fVar11) /
                            fStack_34;
                if (fVar3 <= fVar8) {
                  fVar8 = fVar8 - fVar3;
                }
                else {
                  fVar8 = fVar3 - fVar8;
                }
                fStack_38 = ((fVar9 * fVar8 - fVar2 * fVar3) * (float)param_6 + fVar2 * fVar3) /
                            fStack_34;
              }
            }
          }
          *local_1c = local_40;
          local_1c[1] = fStack_3c;
          local_1c[2] = fStack_38;
          local_1c[3] = fStack_34;
          local_1c = local_1c + 4;
          local_20 = local_20 - 1;
          pPVar7 = pPVar7 + 0x10;
        } while (0 < (int)local_20);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar6 = *(uint *)(param_5 + 4);
      uVar4 = *(uint *)(param_5 + 0xc);
      uVar5 = uVar4 - uVar6;
      uVar6 = (((int)uVar4 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar4 < uVar6);
      if ((0x7fffffff < uVar6) && (((int)uVar6 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 10099960   Size: 1185 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  PixelABGR32F *pPVar4;
  int in_EDX;
  uint uVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_18;
  int local_14;
  
  uVar5 = *(uint *)(param_5 + 4);
  local_18 = 0;
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((local_14 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_18) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar2 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar4 = param_1 + 0xc;
            do {
              fVar10 = (1.0 - *(float *)(pPVar4 + ((int)param_3 - (int)param_1))) * (float)param_6 *
                       *(float *)pPVar4;
              if (fVar10 == 0.0) {
                fVar10 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
              }
              else {
                fVar9 = *(float *)(pPVar4 + -0xc);
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(pPVar4 + -8);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
                fVar7 = *(float *)(pPVar4 + -4);
                if (0.0 <= fVar7) {
                  fVar7 = fVar7 - 0.0;
                }
                else {
                  fVar7 = 0.0 - fVar7;
                }
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar9;
              pfVar6[-1] = fVar8;
              *pfVar6 = fVar7;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar4 + (local_14 - (int)param_1)) = fVar10;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar4 = param_1 + 0xc;
            do {
              fVar10 = (float)param_6 * *(float *)(pPVar4 + ((int)param_3 - (int)param_1)) *
                       *(float *)pPVar4;
              if (fVar10 == 0.0) {
                fVar10 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
              }
              else {
                fVar9 = *(float *)(pPVar4 + -0xc);
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(pPVar4 + -8);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
                fVar7 = *(float *)(pPVar4 + -4);
                if (0.0 <= fVar7) {
                  fVar7 = fVar7 - 0.0;
                }
                else {
                  fVar7 = 0.0 - fVar7;
                }
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar9;
              pfVar6[-1] = fVar8;
              *pfVar6 = fVar7;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar4 + (local_14 - (int)param_1)) = fVar10;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar4 = param_1 + 0xc;
            do {
              fVar10 = (1.0 - (1.0 - *(float *)(pPVar4 + ((int)param_3 - (int)param_1))) *
                              (float)param_6) * *(float *)pPVar4;
              if (fVar10 == 0.0) {
                fVar10 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
              }
              else {
                fVar9 = *(float *)(pPVar4 + -0xc);
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(pPVar4 + -8);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
                fVar7 = *(float *)(pPVar4 + -4);
                if (0.0 <= fVar7) {
                  fVar7 = fVar7 - 0.0;
                }
                else {
                  fVar7 = 0.0 - fVar7;
                }
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar9;
              pfVar6[-1] = fVar8;
              *pfVar6 = fVar7;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar4 + (local_14 - (int)param_1)) = fVar10;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar4 = param_1 + 0xc;
            do {
              fVar10 = (1.0 - (float)param_6 * *(float *)(pPVar4 + ((int)param_3 - (int)param_1))) *
                       *(float *)pPVar4;
              if (fVar10 == 0.0) {
                fVar10 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
              }
              else {
                fVar9 = *(float *)(pPVar4 + -0xc);
                if (0.0 <= fVar9) {
                  fVar9 = fVar9 - 0.0;
                }
                else {
                  fVar9 = 0.0 - fVar9;
                }
                fVar8 = *(float *)(pPVar4 + -8);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
                fVar7 = *(float *)(pPVar4 + -4);
                if (0.0 <= fVar7) {
                  fVar7 = fVar7 - 0.0;
                }
                else {
                  fVar7 = 0.0 - fVar7;
                }
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar9;
              pfVar6[-1] = fVar8;
              *pfVar6 = fVar7;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar4 + (local_14 - (int)param_1)) = fVar10;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_18 = local_18 + 1;
      local_14 = local_14 + in_EDX * 0x10;
      uVar5 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar2 = uVar1 - uVar5;
      uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10099e10   Size: 1128 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  int iVar3;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_20;
  int local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_1c = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    local_18 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      local_14 = param_1;
      uVar4 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar2 = uVar4 - uVar1;
      iVar3 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = param_5 + 0xc;
          pfVar6 = local_18;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (1.0 - *(float *)local_20) * (float)param_8 * *(float *)(pPVar5 + 0xc);
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              local_50 = *(float *)local_14;
              fVar9 = *(float *)pPVar5;
              if (fStack_44 == 1.0) {
                if (local_50 <= fVar9) {
                  local_50 = fVar9 - local_50;
                }
                else {
                  local_50 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= fVar9) {
                  fStack_4c = fVar9 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar9;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= fVar9) {
                  fStack_48 = fVar9 - fStack_48;
                }
                else {
                  fStack_48 = fStack_48 - fVar9;
                }
              }
              else {
                if (local_50 <= fVar9) {
                  fVar9 = fVar9 - local_50;
                }
                else {
                  fVar9 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= fVar8) {
                  fVar8 = fVar8 - fStack_4c;
                }
                else {
                  fVar8 = fStack_4c - fVar8;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= fVar7) {
                  fVar7 = fVar7 - fStack_48;
                }
                else {
                  fVar7 = fStack_48 - fVar7;
                }
                local_50 = (fVar9 - local_50) * fStack_44 + local_50;
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar7 - fStack_48) * fStack_44 + fStack_48;
                fStack_44 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            local_20 = local_20 + 0x10;
            *pfVar6 = local_50;
            pfVar6[1] = fStack_4c;
            pfVar6[2] = fStack_48;
            pfVar6[3] = fStack_44;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = param_5 + 0xc;
          pfVar6 = local_18;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fStack_34 = (float)param_8 * *(float *)local_20 * *(float *)(pPVar5 + 0xc);
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              local_40 = *(float *)local_14;
              fVar9 = *(float *)pPVar5;
              if (fStack_34 == 1.0) {
                if (local_40 <= fVar9) {
                  local_40 = fVar9 - local_40;
                }
                else {
                  local_40 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= fVar9) {
                  fStack_3c = fVar9 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar9;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= fVar9) {
                  fStack_38 = fVar9 - fStack_38;
                }
                else {
                  fStack_38 = fStack_38 - fVar9;
                }
              }
              else {
                if (local_40 <= fVar9) {
                  fVar9 = fVar9 - local_40;
                }
                else {
                  fVar9 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= fVar8) {
                  fVar8 = fVar8 - fStack_3c;
                }
                else {
                  fVar8 = fStack_3c - fVar8;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= fVar7) {
                  fVar7 = fVar7 - fStack_38;
                }
                else {
                  fVar7 = fStack_38 - fVar7;
                }
                local_40 = (fVar9 - local_40) * fStack_34 + local_40;
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar7 - fStack_38) * fStack_34 + fStack_38;
                fStack_34 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            local_20 = local_20 + 0x10;
            *pfVar6 = local_40;
            pfVar6[1] = fStack_3c;
            pfVar6[2] = fStack_38;
            pfVar6[3] = fStack_34;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_1c = local_1c + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_18 = local_18 + in_EDX * 4;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 1009a280   Size: 1839 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  float *in_ECX;
  int iVar6;
  int in_EDX;
  uint uVar7;
  PixelABGR32F *pPVar8;
  float *pfVar9;
  PixelABGR32F *pPVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  int local_20;
  float *local_1c;
  uint local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar7 = *(uint *)(param_7 + 4);
  uVar4 = *(uint *)(param_7 + 0xc);
  uVar5 = uVar4 - uVar7;
  uVar7 = (((int)uVar4 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar4 < uVar7);
  if ((-2 < (int)uVar7) && ((uVar7 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_1c = in_ECX;
    while (((int)uVar7 < 1 && (((int)uVar7 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_20) {
        return;
      }
      local_14 = param_1;
      uVar7 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      local_18 = uVar7 - uVar4;
      iVar6 = (((int)uVar7 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar10 = param_5 + 0xc;
          pfVar9 = local_1c;
          do {
            pPVar8 = local_14 + ((int)param_3 - (int)param_1);
            fVar11 = (1.0 - *(float *)pPVar10) * (float)param_8 * *(float *)(pPVar8 + 0xc);
            if (fVar11 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar1 = *(float *)(local_14 + 0xc);
              if (fVar1 == 0.0) {
                local_50 = *(float *)pPVar8;
                fStack_4c = *(float *)(pPVar8 + 4);
                fStack_48 = *(float *)(pPVar8 + 8);
                fStack_44 = fVar11;
              }
              else if (fVar11 == 1.0) {
                fVar11 = *(float *)local_14;
                local_50 = *(float *)pPVar8;
                if (fVar11 <= local_50) {
                  fVar11 = local_50 - fVar11;
                }
                else {
                  fVar11 = fVar11 - local_50;
                }
                fVar13 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar8 + 4);
                if (fVar13 <= fStack_4c) {
                  fVar13 = fStack_4c - fVar13;
                }
                else {
                  fVar13 = fVar13 - fStack_4c;
                }
                fVar12 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar8 + 8);
                if (fVar12 <= fStack_48) {
                  fVar12 = fStack_48 - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_48;
                }
                local_50 = (fVar11 - local_50) * fVar1 + local_50;
                fStack_4c = (fVar13 - fStack_4c) * fVar1 + fStack_4c;
                fStack_48 = (fVar12 - fStack_48) * fVar1 + fStack_48;
                fStack_44 = 1.0;
              }
              else {
                fVar13 = *(float *)local_14;
                fVar12 = *(float *)pPVar8;
                fStack_44 = (fVar1 - fVar1 * fVar11) + fVar11;
                if (fStack_44 == 1.0) {
                  if (fVar13 <= fVar12) {
                    fVar14 = fVar12 - fVar13;
                  }
                  else {
                    fVar14 = fVar13 - fVar12;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_50 = (((fVar14 - fVar12) * fVar1 + fVar12) - fVar1 * fVar13) * fVar11 +
                             fVar1 * fVar13;
                  fVar13 = *(float *)(local_14 + 4);
                  if (fVar13 <= fVar2) {
                    fVar12 = fVar2 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar2;
                  }
                  fVar14 = *(float *)(pPVar8 + 8);
                  fStack_4c = (((fVar12 - fVar2) * fVar1 + fVar2) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1;
                  fVar13 = *(float *)(local_14 + 8);
                  if (fVar13 <= fVar14) {
                    fVar12 = fVar14 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar14;
                  }
                  fStack_48 = (((fVar12 - fVar14) * fVar1 + fVar14) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1;
                }
                else {
                  if (fVar13 <= fVar12) {
                    fVar14 = fVar12 - fVar13;
                  }
                  else {
                    fVar14 = fVar13 - fVar12;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_50 = ((((fVar14 - fVar12) * fVar1 + fVar12) - fVar1 * fVar13) * fVar11 +
                             fVar1 * fVar13) / fStack_44;
                  fVar13 = *(float *)(local_14 + 4);
                  if (fVar13 <= fVar2) {
                    fVar12 = fVar2 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar2;
                  }
                  fVar14 = *(float *)(pPVar8 + 8);
                  fVar3 = *(float *)(local_14 + 8);
                  fStack_4c = ((((fVar12 - fVar2) * fVar1 + fVar2) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1) / fStack_44;
                  if (fVar3 <= fVar14) {
                    fVar13 = fVar14 - fVar3;
                  }
                  else {
                    fVar13 = fVar3 - fVar14;
                  }
                  fStack_48 = ((((fVar13 - fVar14) * fVar1 + fVar14) - fVar3 * fVar1) * fVar11 +
                              fVar3 * fVar1) / fStack_44;
                }
              }
            }
            pPVar10 = pPVar10 + 0x10;
            local_18 = local_18 - 1;
            *pfVar9 = local_50;
            pfVar9[1] = fStack_4c;
            pfVar9[2] = fStack_48;
            pfVar9[3] = fStack_44;
            pfVar9 = pfVar9 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar10 = param_5 + 0xc;
          pfVar9 = local_1c;
          do {
            pPVar8 = local_14 + ((int)param_3 - (int)param_1);
            fVar11 = (float)param_8 * *(float *)pPVar10 * *(float *)(pPVar8 + 0xc);
            if (fVar11 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar1 = *(float *)(local_14 + 0xc);
              if (fVar1 == 0.0) {
                local_40 = *(float *)pPVar8;
                fStack_3c = *(float *)(pPVar8 + 4);
                fStack_38 = *(float *)(pPVar8 + 8);
                fStack_34 = fVar11;
              }
              else if (fVar11 == 1.0) {
                fVar11 = *(float *)local_14;
                local_40 = *(float *)pPVar8;
                if (fVar11 <= local_40) {
                  fVar11 = local_40 - fVar11;
                }
                else {
                  fVar11 = fVar11 - local_40;
                }
                fVar13 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar8 + 4);
                if (fVar13 <= fStack_3c) {
                  fVar13 = fStack_3c - fVar13;
                }
                else {
                  fVar13 = fVar13 - fStack_3c;
                }
                fVar12 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar8 + 8);
                if (fVar12 <= fStack_38) {
                  fVar12 = fStack_38 - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_38;
                }
                local_40 = (fVar11 - local_40) * fVar1 + local_40;
                fStack_3c = (fVar13 - fStack_3c) * fVar1 + fStack_3c;
                fStack_38 = (fVar12 - fStack_38) * fVar1 + fStack_38;
                fStack_34 = 1.0;
              }
              else {
                fVar13 = *(float *)local_14;
                fVar12 = *(float *)pPVar8;
                fStack_34 = (fVar1 - fVar1 * fVar11) + fVar11;
                if (fStack_34 == 1.0) {
                  if (fVar13 <= fVar12) {
                    fVar14 = fVar12 - fVar13;
                  }
                  else {
                    fVar14 = fVar13 - fVar12;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_40 = (((fVar14 - fVar12) * fVar1 + fVar12) - fVar1 * fVar13) * fVar11 +
                             fVar1 * fVar13;
                  fVar13 = *(float *)(local_14 + 4);
                  if (fVar13 <= fVar2) {
                    fVar12 = fVar2 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar2;
                  }
                  fVar14 = *(float *)(pPVar8 + 8);
                  fStack_3c = (((fVar12 - fVar2) * fVar1 + fVar2) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1;
                  fVar13 = *(float *)(local_14 + 8);
                  if (fVar13 <= fVar14) {
                    fVar12 = fVar14 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar14;
                  }
                  fStack_38 = (((fVar12 - fVar14) * fVar1 + fVar14) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1;
                }
                else {
                  if (fVar13 <= fVar12) {
                    fVar14 = fVar12 - fVar13;
                  }
                  else {
                    fVar14 = fVar13 - fVar12;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_40 = ((((fVar14 - fVar12) * fVar1 + fVar12) - fVar1 * fVar13) * fVar11 +
                             fVar1 * fVar13) / fStack_34;
                  fVar13 = *(float *)(local_14 + 4);
                  if (fVar13 <= fVar2) {
                    fVar12 = fVar2 - fVar13;
                  }
                  else {
                    fVar12 = fVar13 - fVar2;
                  }
                  fVar14 = *(float *)(pPVar8 + 8);
                  fVar3 = *(float *)(local_14 + 8);
                  fStack_3c = ((((fVar12 - fVar2) * fVar1 + fVar2) - fVar13 * fVar1) * fVar11 +
                              fVar13 * fVar1) / fStack_34;
                  if (fVar3 <= fVar14) {
                    fVar13 = fVar14 - fVar3;
                  }
                  else {
                    fVar13 = fVar3 - fVar14;
                  }
                  fStack_38 = ((((fVar13 - fVar14) * fVar1 + fVar14) - fVar3 * fVar1) * fVar11 +
                              fVar3 * fVar1) / fStack_34;
                }
              }
            }
            pPVar10 = pPVar10 + 0x10;
            local_18 = local_18 - 1;
            *pfVar9 = local_40;
            pfVar9[1] = fStack_3c;
            pfVar9[2] = fStack_38;
            pfVar9[3] = fStack_34;
            pfVar9 = pfVar9 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_1c = local_1c + in_EDX * 4;
      uVar7 = *(uint *)(param_7 + 4);
      uVar4 = *(uint *)(param_7 + 0xc);
      uVar5 = uVar4 - uVar7;
      uVar7 = (((int)uVar4 >> 0x1f) - ((int)uVar7 >> 0x1f)) - (uint)(uVar4 < uVar7);
      if ((0x7fffffff < uVar7) && (((int)uVar7 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 1009a9c0   Size: 1113 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  int iVar3;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  PixelABGR32F *local_20;
  int local_1c;
  float *local_18;
  PixelABGR32F *local_14;
  
  local_1c = 0;
  uVar4 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    local_18 = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_1c) {
        return;
      }
      local_14 = param_1;
      uVar4 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar2 = uVar4 - uVar1;
      iVar3 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = param_5 + 0xc;
          pfVar6 = local_18;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (1.0 - *(float *)local_20) * (float)param_8;
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              local_50 = *(float *)local_14;
              fVar9 = *(float *)pPVar5;
              if (fStack_44 == 1.0) {
                if (local_50 <= fVar9) {
                  local_50 = fVar9 - local_50;
                }
                else {
                  local_50 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= fVar9) {
                  fStack_4c = fVar9 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar9;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= fVar9) {
                  fStack_48 = fVar9 - fStack_48;
                }
                else {
                  fStack_48 = fStack_48 - fVar9;
                }
              }
              else {
                if (local_50 <= fVar9) {
                  fVar9 = fVar9 - local_50;
                }
                else {
                  fVar9 = local_50 - fVar9;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= fVar8) {
                  fVar8 = fVar8 - fStack_4c;
                }
                else {
                  fVar8 = fStack_4c - fVar8;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= fVar7) {
                  fVar7 = fVar7 - fStack_48;
                }
                else {
                  fVar7 = fStack_48 - fVar7;
                }
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar7 - fStack_48) * fStack_44 + fStack_48;
                local_50 = (fVar9 - local_50) * fStack_44 + local_50;
                fStack_44 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            local_20 = local_20 + 0x10;
            *pfVar6 = local_50;
            pfVar6[1] = fStack_4c;
            pfVar6[2] = fStack_48;
            pfVar6[3] = fStack_44;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          local_20 = param_5 + 0xc;
          pfVar6 = local_18;
          do {
            fStack_34 = (float)param_8 * *(float *)local_20;
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              local_40 = *(float *)local_14;
              fVar9 = *(float *)pPVar5;
              if (fStack_34 == 1.0) {
                if (local_40 <= fVar9) {
                  local_40 = fVar9 - local_40;
                }
                else {
                  local_40 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= fVar9) {
                  fStack_3c = fVar9 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar9;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= fVar9) {
                  fStack_38 = fVar9 - fStack_38;
                }
                else {
                  fStack_38 = fStack_38 - fVar9;
                }
              }
              else {
                if (local_40 <= fVar9) {
                  fVar9 = fVar9 - local_40;
                }
                else {
                  fVar9 = local_40 - fVar9;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= fVar8) {
                  fVar8 = fVar8 - fStack_3c;
                }
                else {
                  fVar8 = fStack_3c - fVar8;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar7 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= fVar7) {
                  fVar7 = fVar7 - fStack_38;
                }
                else {
                  fVar7 = fStack_38 - fVar7;
                }
                local_40 = (fVar9 - local_40) * fStack_34 + local_40;
                fStack_38 = (fVar7 - fStack_38) * fStack_34 + fStack_38;
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_34 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            local_20 = local_20 + 0x10;
            *pfVar6 = local_40;
            pfVar6[1] = fStack_3c;
            pfVar6[2] = fStack_38;
            pfVar6[3] = fStack_34;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_1c = local_1c + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_18 = local_18 + in_EDX * 4;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 1009ae20   Size: 2017 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float *in_ECX;
  uint uVar5;
  int in_EDX;
  uint uVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  uint local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar5 = *(uint *)(param_7 + 4);
  uVar4 = *(uint *)(param_7 + 0xc);
  uVar6 = uVar4 - uVar5;
  uVar5 = (((int)uVar4 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar4 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar6)))) {
    local_1c = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar6 < 0x80000000))))) {
      if ((int)uVar6 <= local_20) {
        return;
      }
      local_14 = param_1;
      uVar5 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      local_18 = uVar5 - uVar4;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((char)param_9 == '\0') {
        if (((int)uVar5 < -1) ||
           ((((0x7fffffff < uVar5 && (local_18 < 0x80000000)) || (0 < (int)uVar5)) ||
            ((-1 < (int)uVar5 && (0x7fffffff < local_18)))))) break;
        if (0 < (int)local_18) {
          local_24 = param_5 + 0xc;
          pfVar7 = local_1c;
          do {
            pPVar1 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (1.0 - *(float *)local_24) * (float)param_8;
            if (fVar12 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar1;
              if (fVar12 == 1.0) {
                local_50 = *(float *)local_14;
                if (local_50 <= fVar11) {
                  local_50 = fVar11 - local_50;
                }
                else {
                  local_50 = local_50 - fVar11;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar12 = *(float *)(pPVar1 + 4);
                if (fStack_4c <= fVar12) {
                  fStack_4c = fVar12 - fStack_4c;
                }
                else {
                  fStack_4c = fStack_4c - fVar12;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar12 = *(float *)(pPVar1 + 8);
                if (fStack_48 <= fVar12) {
                  fStack_48 = fVar12 - fStack_48;
                  fStack_44 = *(float *)(pPVar1 + 0xc);
                }
                else {
                  fStack_48 = fStack_48 - fVar12;
                  fStack_44 = *(float *)(pPVar1 + 0xc);
                }
              }
              else {
                fVar9 = *(float *)(pPVar1 + 0xc);
                fVar2 = *(float *)(local_14 + 0xc);
                local_50 = *(float *)local_14;
                fStack_44 = (fVar9 - fVar2) * fVar12 + fVar2;
                if (fStack_44 == 1.0) {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  local_50 = (fVar9 * fVar11 - fVar2 * local_50) * fVar12 + fVar2 * local_50;
                  fVar11 = *(float *)(pPVar1 + 4);
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= fVar11) {
                    fVar11 = fVar11 - fVar10;
                  }
                  else {
                    fVar11 = fVar10 - fVar11;
                  }
                  fVar8 = *(float *)(pPVar1 + 8);
                  fStack_4c = (fVar9 * fVar11 - fVar2 * fVar10) * fVar12 + fVar2 * fVar10;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= fVar8) {
                    fVar8 = fVar8 - fVar11;
                  }
                  else {
                    fVar8 = fVar11 - fVar8;
                  }
                  fStack_48 = (fVar9 * fVar8 - fVar2 * fVar11) * fVar12 + fVar2 * fVar11;
                }
                else if (fStack_44 == 0.0) {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  fStack_4c = *(float *)(local_14 + 4);
                  fVar9 = *(float *)(pPVar1 + 4);
                  local_50 = (fVar11 - local_50) * fVar12 + local_50;
                  if (fStack_4c <= fVar9) {
                    fVar9 = fVar9 - fStack_4c;
                  }
                  else {
                    fVar9 = fStack_4c - fVar9;
                  }
                  fVar11 = *(float *)(pPVar1 + 8);
                  fStack_4c = (fVar9 - fStack_4c) * fVar12 + fStack_4c;
                  fStack_48 = *(float *)(local_14 + 8);
                  if (fStack_48 <= fVar11) {
                    fVar11 = fVar11 - fStack_48;
                  }
                  else {
                    fVar11 = fStack_48 - fVar11;
                  }
                  fStack_48 = (fVar11 - fStack_48) * fVar12 + fStack_48;
                }
                else {
                  if (local_50 <= fVar11) {
                    fVar11 = fVar11 - local_50;
                  }
                  else {
                    fVar11 = local_50 - fVar11;
                  }
                  fVar10 = *(float *)(pPVar1 + 4);
                  local_50 = ((fVar9 * fVar11 - fVar2 * local_50) * fVar12 + fVar2 * local_50) /
                             fStack_44;
                  fVar11 = *(float *)(local_14 + 4);
                  if (fVar11 <= fVar10) {
                    fVar10 = fVar10 - fVar11;
                  }
                  else {
                    fVar10 = fVar11 - fVar10;
                  }
                  fVar8 = *(float *)(pPVar1 + 8);
                  fVar3 = *(float *)(local_14 + 8);
                  fStack_4c = ((fVar9 * fVar10 - fVar2 * fVar11) * fVar12 + fVar2 * fVar11) /
                              fStack_44;
                  if (fVar3 <= fVar8) {
                    fVar8 = fVar8 - fVar3;
                  }
                  else {
                    fVar8 = fVar3 - fVar8;
                  }
                  fStack_48 = ((fVar9 * fVar8 - fVar2 * fVar3) * fVar12 + fVar2 * fVar3) / fStack_44
                  ;
                }
              }
            }
            local_18 = local_18 - 1;
            *pfVar7 = local_50;
            pfVar7[1] = fStack_4c;
            pfVar7[2] = fStack_48;
            pfVar7[3] = fStack_44;
            local_24 = local_24 + 0x10;
            pfVar7 = pfVar7 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (((((int)uVar5 < -1) || ((0x7fffffff < uVar5 && (local_18 < 0x80000000)))) ||
            (0 < (int)uVar5)) || ((-1 < (int)uVar5 && (0x7fffffff < local_18)))) break;
        if (0 < (int)local_18) {
          local_24 = param_5 + 0xc;
          pfVar7 = local_1c;
          do {
            fVar12 = (float)param_8 * *(float *)local_24;
            pPVar1 = local_14 + ((int)param_3 - (int)param_1);
            if (fVar12 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar1;
              if (fVar12 == 1.0) {
                local_40 = *(float *)local_14;
                if (local_40 <= fVar11) {
                  local_40 = fVar11 - local_40;
                }
                else {
                  local_40 = local_40 - fVar11;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar12 = *(float *)(pPVar1 + 4);
                if (fStack_3c <= fVar12) {
                  fStack_3c = fVar12 - fStack_3c;
                }
                else {
                  fStack_3c = fStack_3c - fVar12;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar12 = *(float *)(pPVar1 + 8);
                if (fStack_38 <= fVar12) {
                  fStack_38 = fVar12 - fStack_38;
                  fStack_34 = *(float *)(pPVar1 + 0xc);
                }
                else {
                  fStack_38 = fStack_38 - fVar12;
                  fStack_34 = *(float *)(pPVar1 + 0xc);
                }
              }
              else {
                fVar9 = *(float *)(pPVar1 + 0xc);
                fVar2 = *(float *)(local_14 + 0xc);
                local_40 = *(float *)local_14;
                fStack_34 = (fVar9 - fVar2) * fVar12 + fVar2;
                if (fStack_34 == 1.0) {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  local_40 = (fVar9 * fVar11 - fVar2 * local_40) * fVar12 + fVar2 * local_40;
                  fVar11 = *(float *)(pPVar1 + 4);
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= fVar11) {
                    fVar11 = fVar11 - fVar10;
                  }
                  else {
                    fVar11 = fVar10 - fVar11;
                  }
                  fVar8 = *(float *)(pPVar1 + 8);
                  fStack_3c = (fVar9 * fVar11 - fVar2 * fVar10) * fVar12 + fVar2 * fVar10;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= fVar8) {
                    fVar8 = fVar8 - fVar11;
                  }
                  else {
                    fVar8 = fVar11 - fVar8;
                  }
                  fStack_38 = (fVar9 * fVar8 - fVar2 * fVar11) * fVar12 + fVar2 * fVar11;
                }
                else if (fStack_34 == 0.0) {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  fStack_3c = *(float *)(local_14 + 4);
                  fVar9 = *(float *)(pPVar1 + 4);
                  local_40 = (fVar11 - local_40) * fVar12 + local_40;
                  if (fStack_3c <= fVar9) {
                    fVar9 = fVar9 - fStack_3c;
                  }
                  else {
                    fVar9 = fStack_3c - fVar9;
                  }
                  fVar11 = *(float *)(pPVar1 + 8);
                  fStack_3c = (fVar9 - fStack_3c) * fVar12 + fStack_3c;
                  fStack_38 = *(float *)(local_14 + 8);
                  if (fStack_38 <= fVar11) {
                    fVar11 = fVar11 - fStack_38;
                  }
                  else {
                    fVar11 = fStack_38 - fVar11;
                  }
                  fStack_38 = (fVar11 - fStack_38) * fVar12 + fStack_38;
                }
                else {
                  if (local_40 <= fVar11) {
                    fVar11 = fVar11 - local_40;
                  }
                  else {
                    fVar11 = local_40 - fVar11;
                  }
                  fVar10 = *(float *)(pPVar1 + 4);
                  local_40 = ((fVar9 * fVar11 - fVar2 * local_40) * fVar12 + fVar2 * local_40) /
                             fStack_34;
                  fVar11 = *(float *)(local_14 + 4);
                  if (fVar11 <= fVar10) {
                    fVar10 = fVar10 - fVar11;
                  }
                  else {
                    fVar10 = fVar11 - fVar10;
                  }
                  fVar8 = *(float *)(pPVar1 + 8);
                  fVar3 = *(float *)(local_14 + 8);
                  fStack_3c = ((fVar9 * fVar10 - fVar2 * fVar11) * fVar12 + fVar2 * fVar11) /
                              fStack_34;
                  if (fVar3 <= fVar8) {
                    fVar8 = fVar8 - fVar3;
                  }
                  else {
                    fVar8 = fVar3 - fVar8;
                  }
                  fStack_38 = ((fVar9 * fVar8 - fVar2 * fVar3) * fVar12 + fVar2 * fVar3) / fStack_34
                  ;
                }
              }
            }
            local_18 = local_18 - 1;
            *pfVar7 = local_40;
            pfVar7[1] = fStack_3c;
            pfVar7[2] = fStack_38;
            pfVar7[3] = fStack_34;
            local_24 = local_24 + 0x10;
            pfVar7 = pfVar7 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_1c = local_1c + in_EDX * 4;
      uVar5 = *(uint *)(param_7 + 0xc);
      uVar4 = *(uint *)(param_7 + 4);
      uVar6 = uVar5 - uVar4;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar6 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

