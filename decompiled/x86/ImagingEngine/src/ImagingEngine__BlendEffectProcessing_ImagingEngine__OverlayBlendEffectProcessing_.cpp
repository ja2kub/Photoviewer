// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelARGB8>
// Address: 10074a90   Size: 175 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool,bool,bool,enum API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers1<ImagingEngine::PixelABGR32F>
// Address: 10074ce0   Size: 199 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::SystemImageWriter *,bool,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 10075ee0   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
LAB_10076008:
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
    if (!bVar14) goto LAB_10076008;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10076059:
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
    if (!bVar14) goto LAB_10076059;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_100760b0:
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
    if (!bVar14) goto LAB_100760b0;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_100760e9:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_100766bb;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100760e9;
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
        goto LAB_100766bb;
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
      goto LAB_100766bb;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_100766bb;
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
          goto LAB_100766bb;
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
          goto LAB_100766bb;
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
      goto LAB_100766bb;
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
LAB_100763b5:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_100766bb;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100763b5;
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
        goto LAB_100766bb;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_100766bb:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 10076710   Size: 2087 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool,bool,bool,bool,enum
   API::BlendModes::Mode,enum API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
LAB_10076838:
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
    if (!bVar14) goto LAB_10076838;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10076889:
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
    if (!bVar14) goto LAB_10076889;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_100768e0:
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
    if (!bVar14) goto LAB_100768e0;
    cVar5 = '\x01';
  }
  local_2c = (PixelARGB8 *)CONCAT13(cVar5,(undefined3)local_2c);
  uVar13 = (uchar)unaff_EDI;
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10076919:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelARGB8>((PixelARGB8 *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_10076eeb;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10076919;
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
        goto LAB_10076eeb;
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
      goto LAB_10076eeb;
    }
    iVar11 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
                ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
      goto LAB_10076eeb;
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
          goto LAB_10076eeb;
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
          goto LAB_10076eeb;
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
      goto LAB_10076eeb;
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
LAB_10076be5:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelARGB8>
                ((PixelARGB8 *)pIVar10,*(int *)((int)&pSVar12->field_0x8 + 4),(PixelARGB8 *)param_4,
                 (int)pRVar6,unaff_EDI);
      goto LAB_10076eeb;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10076be5;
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
        goto LAB_10076eeb;
      }
    }
    iVar11 = *(int *)((int)&pSVar12->field_0x8 + 4);
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(uint)(byte)~(byte)param_6;
  }
  BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
            ((PixelARGB8 *)pIVar10,iVar11,(PixelARGB8 *)param_4,(int)param_6,pRVar6,uVar13);
LAB_10076eeb:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 100790c0   Size: 2185 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
LAB_100791e8:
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
    if (!bVar12) goto LAB_100791e8;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10079239:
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
    if (!bVar12) goto LAB_10079239;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10079290:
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
    if (!bVar12) goto LAB_10079290;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_100792c9:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_100798fd;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100792c9;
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
          BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
        goto LAB_100798fd;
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
      goto LAB_100798fd;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_100798fd;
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
          goto LAB_100798fd;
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
          goto LAB_100798fd;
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
      goto LAB_100798fd;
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
LAB_100795bf:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_100798fd;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_100795bf;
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
        goto LAB_100798fd;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_100798fd:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 10079950   Size: 2185 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAVImageBuffer@1@00PAVSystemImageWriter@1@_NABU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer
   *,class ImagingEngine::ImageBuffer *,class ImagingEngine::ImageBuffer *,class
   ImagingEngine::SystemImageWriter *,bool,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool,bool,bool,enum API::BlendModes::Mode,enum
   API::AlphaModes::Mode) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
LAB_10079a78:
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
    if (!bVar12) goto LAB_10079a78;
  }
  if (local_48 == (ImageBuffer *)0x0) {
LAB_10079ac9:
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
    if (!bVar12) goto LAB_10079ac9;
  }
  if (((char)param_3 == '\0') || (param_1 == (ImageBuffer *)0x0)) {
LAB_10079b20:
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
    if (!bVar12) goto LAB_10079b20;
    cVar5 = '\x01';
  }
  local_2c = (PixelABGR32F *)CONCAT13(cVar5,(undefined3)local_2c);
  cVar7 = (char)param_7;
  if (local_28._3_1_ == '\0') {
    if (local_21 == '\0') {
LAB_10079b59:
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      ZeroBuffer<ImagingEngine::PixelABGR32F>((PixelABGR32F *)param_4,(int)pRVar6,unaff_EDI);
      pSVar9 = pSVar8;
      goto LAB_1007a18d;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10079b59;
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
          BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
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
        goto LAB_1007a18d;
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
      goto LAB_1007a18d;
    }
    iVar10 = *(int *)((int)&local_38[0]->field_0x8 + 4);
    if (_param_12 == 0) {
      BlendEffectProcessing<ImagingEngine::DifferenceBlendEffectProcessing>::
      BlendBufferWithZero<ImagingEngine::PixelABGR32F,0>
                (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
      goto LAB_1007a18d;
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
          goto LAB_1007a18d;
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
          goto LAB_1007a18d;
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
      goto LAB_1007a18d;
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
LAB_10079e4f:
      BlendEffectProcessing<ImagingEngine::NormalBlendEffectProcessing>::
      CopyBuffer<ImagingEngine::PixelABGR32F>
                (local_44,*(int *)((int)&pSVar11->field_0x8 + 4),(PixelABGR32F *)param_4,(int)pRVar6
                 ,unaff_EDI);
      goto LAB_1007a18d;
    }
    if ((char)param_3 != '\0') {
      if (((cVar5 == '\0') && (cVar7 != '\0')) ||
         ((cVar5 != '\0' && ((cVar7 == '\0' && (param_10)))))) goto LAB_10079e4f;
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
        goto LAB_1007a18d;
      }
    }
    param_6 = (RectT<ImagingEngine::IntegerTypes> *)(1.0 - (float)param_6);
    iVar10 = *(int *)((int)&pSVar11->field_0x8 + 4);
  }
  BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
            (local_44,iVar10,(PixelABGR32F *)param_4,(int)param_6,pRVar6,(float)unaff_EDI);
LAB_1007a18d:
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 1007fa50   Size: 826 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,
               bool param_10)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int in_ECX;
  PixelARGB8 *pPVar4;
  int in_EDX;
  uint uVar5;
  int iVar6;
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_10 = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar3 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((local_8 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar3)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_10) {
        return;
      }
      uVar5 = *(uint *)param_5;
      uVar1 = *(uint *)(param_5 + 8);
      if (param_8 == '\0') {
        uVar3 = uVar1 - uVar5;
        iVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              uVar5 = (uint)(byte)~(byte)pPVar4[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar4[3] + 0x80;
              cVar2 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar2 == '\0') {
                local_c = 0;
              }
              else {
                local_c._0_3_ = (undefined3)*(undefined4 *)pPVar4;
                local_c = CONCAT13(cVar2,(undefined3)local_c);
              }
              *(undefined4 *)(pPVar4 + (local_8 - (int)param_1)) = local_c;
              uVar3 = uVar3 - 1;
              pPVar4 = pPVar4 + 4;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              uVar5 = (uint)(byte)pPVar4[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar4[3] + 0x80;
              cVar2 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar2 == '\0') {
                local_c = 0;
              }
              else {
                local_c._0_3_ = (undefined3)*(undefined4 *)pPVar4;
                local_c = CONCAT13(cVar2,(undefined3)local_c);
              }
              *(undefined4 *)(pPVar4 + (local_8 - (int)param_1)) = local_c;
              uVar3 = uVar3 - 1;
              pPVar4 = pPVar4 + 4;
            } while (0 < (int)uVar3);
          }
        }
      }
      else {
        uVar3 = uVar1 - uVar5;
        iVar6 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
        if ((char)param_7 == '\0') {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              uVar5 = (uint)(byte)~(byte)pPVar4[(int)(param_3 + (3 - (int)param_1))] *
                      (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)pPVar4[3] + 0x80;
              cVar2 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar2 == '\0') {
                local_c = 0;
              }
              else {
                local_c._0_3_ = (undefined3)*(undefined4 *)pPVar4;
                local_c = CONCAT13(cVar2,(undefined3)local_c);
              }
              *(undefined4 *)(pPVar4 + (local_8 - (int)param_1)) = local_c;
              uVar3 = uVar3 - 1;
              pPVar4 = pPVar4 + 4;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar6 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar4 = param_1;
            do {
              uVar5 = (uint)(byte)pPVar4[(int)(param_3 + (3 - (int)param_1))] * (param_6 & 0xffU) +
                      0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)pPVar4[3] + 0x80;
              cVar2 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar2 == '\0') {
                local_c = 0;
              }
              else {
                local_c._0_3_ = (undefined3)*(undefined4 *)pPVar4;
                local_c = CONCAT13(cVar2,(undefined3)local_c);
              }
              *(undefined4 *)(pPVar4 + (local_8 - (int)param_1)) = local_c;
              uVar3 = uVar3 - 1;
              pPVar4 = pPVar4 + 4;
            } while (0 < (int)uVar3);
          }
        }
      }
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_8 = local_8 + in_EDX * 4;
      uVar5 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      local_10 = local_10 + 1;
      uVar3 = uVar1 - uVar5;
      uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 1007fda0   Size: 840 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8,bool param_9,
               bool param_10)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int *in_ECX;
  int iVar4;
  int in_EDX;
  uint uVar5;
  PixelARGB8 *pPVar6;
  int *piVar7;
  int local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar3 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((local_18 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar3)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar3 < 0x80000000))))) {
      if ((int)uVar3 <= local_1c) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      if (param_8 == '\0') {
        uVar1 = *(uint *)param_5;
        uVar3 = uVar5 - uVar1;
        iVar4 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar6 = param_3 + 3;
            piVar7 = local_18;
            do {
              uVar5 = (uint)(byte)~(byte)*pPVar6 * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) *
                      (uint)(byte)pPVar6[(int)param_1 - (int)param_3] + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_c = 0;
              }
              else {
                local_c = (uint)bVar2 << 0x18;
              }
              *piVar7 = local_c;
              uVar3 = uVar3 - 1;
              pPVar6 = pPVar6 + 4;
              piVar7 = piVar7 + 1;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar6 = param_3 + 3;
            piVar7 = local_18;
            do {
              uVar5 = (uint)(byte)*pPVar6 * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) *
                      (uint)(byte)pPVar6[(int)param_1 - (int)param_3] + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_8 = 0;
              }
              else {
                local_8 = (uint)bVar2 << 0x18;
              }
              *piVar7 = local_8;
              uVar3 = uVar3 - 1;
              pPVar6 = pPVar6 + 4;
              piVar7 = piVar7 + 1;
            } while (0 < (int)uVar3);
          }
        }
      }
      else {
        uVar1 = *(uint *)param_5;
        uVar3 = uVar5 - uVar1;
        iVar4 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar6 = param_3 + 3;
            piVar7 = local_18;
            do {
              uVar5 = (uint)(byte)~(byte)*pPVar6 * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) *
                      (uint)(byte)pPVar6[(int)param_1 - (int)param_3] + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_14 = 0;
              }
              else {
                local_14 = (uint)bVar2 << 0x18;
              }
              *piVar7 = local_14;
              uVar3 = uVar3 - 1;
              pPVar6 = pPVar6 + 4;
              piVar7 = piVar7 + 1;
            } while (0 < (int)uVar3);
          }
        }
        else {
          if (iVar4 + (uint)(0x7fffffff < uVar3) != 0) break;
          if (0 < (int)uVar3) {
            pPVar6 = param_3 + 3;
            piVar7 = local_18;
            do {
              uVar5 = (uint)(byte)*pPVar6 * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) *
                      (uint)(byte)pPVar6[(int)param_1 - (int)param_3] + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_10 = 0;
              }
              else {
                local_10 = (uint)bVar2 << 0x18;
              }
              *piVar7 = local_10;
              uVar3 = uVar3 - 1;
              pPVar6 = pPVar6 + 4;
              piVar7 = piVar7 + 1;
            } while (0 < (int)uVar3);
          }
        }
      }
      local_1c = local_1c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_18 = local_18 + in_EDX;
      uVar5 = *(uint *)(param_5 + 4);
      uVar1 = *(uint *)(param_5 + 0xc);
      uVar3 = uVar1 - uVar5;
      uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar3 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
// Address: 100800f0   Size: 319 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,uchar param_6)

{
  uint uVar1;
  byte bVar2;
  int *in_ECX;
  int in_EDX;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  int local_10;
  int *local_c;
  int local_8;
  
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
        pPVar6 = param_1 + 3;
        piVar3 = local_c;
        do {
          uVar4 = (uint)(byte)*pPVar6 * (param_4 & 0xffU) + 0x80;
          bVar2 = (byte)((uVar4 >> 8) + uVar4 >> 8);
          if (bVar2 == 0) {
            local_8 = 0;
          }
          else {
            local_8 = (uint)bVar2 << 0x18;
          }
          *piVar3 = local_8;
          uVar5 = uVar5 - 1;
          pPVar6 = pPVar6 + 4;
          piVar3 = piVar3 + 1;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 10080240   Size: 1795 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  undefined3 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  int in_EDX;
  uint uVar12;
  char cVar13;
  uint uVar14;
  PixelARGB8 *pPVar15;
  uint uVar16;
  undefined4 *local_38;
  PixelARGB8 *local_34;
  PixelARGB8 *local_30;
  undefined4 *local_2c;
  int local_28;
  undefined4 *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar14 = *(uint *)(param_7 + 4);
  local_28 = 0;
  uVar8 = *(uint *)(param_7 + 0xc);
  uVar16 = uVar8 - uVar14;
  uVar14 = (((int)uVar8 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar8 < uVar14);
  if ((-2 < (int)uVar14) && ((uVar14 < 0x80000000 || (0x7fffffff < uVar16)))) {
    local_24 = in_ECX;
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar16 < 0x80000000))))) {
      if ((int)uVar16 <= local_28) {
        return;
      }
      uVar14 = *(uint *)(param_7 + 8);
      uVar8 = *(uint *)param_7;
      local_20 = uVar14 - uVar8;
      iVar7 = (((int)uVar14 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar14 < uVar8);
      if ((char)param_9 == '\0') {
        if (iVar7 + (uint)(0x7fffffff < local_20) != 0) break;
        if (0 < (int)local_20) {
          local_30 = param_5 + 3;
          local_2c = local_24;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)~(byte)*local_30 * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar13 = (char)(uVar14 >> 8);
            if (cVar13 == '\0') {
              local_1c = *(undefined4 *)pPVar15;
LAB_100808ab:
              local_10 = local_1c;
            }
            else {
              PVar2 = pPVar1[2];
              uVar8 = (uint)(byte)PVar2;
              PVar3 = pPVar15[2];
              if (cVar13 != -1) {
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (byte)PVar3 * uVar8 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar4 = pPVar15[1];
                if ((byte)PVar4 < 0x80) {
                  uVar16 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = *pPVar15;
                PVar5 = *pPVar1;
                if ((byte)PVar2 < 0x80) {
                  uVar12 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar12 = (uVar12 >> 8) + uVar12 >> 8;
                }
                else {
                  uVar12 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                  uVar12 = (uint)(byte)((((char)PVar2 - (char)((uVar12 >> 8) + uVar12 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar14 = uVar14 >> 8 & 0xff;
                iVar7 = ((uVar8 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar16 & 0xff) - (uint)(byte)PVar4) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar4));
                iVar9 = ((uVar12 & 0xff) - (uint)(byte)PVar2) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar12,0) < (byte)PVar2));
                local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                             (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4
                                            ),
                                    (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
                goto LAB_100808ab;
              }
              if ((byte)PVar3 < 0x80) {
                uVar14 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                cVar13 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (byte)PVar3 * uVar8 + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar15[1];
              PVar3 = pPVar1[1];
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                cVar11 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                cVar11 = (((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar3) *
                         '\x02' + '\x01';
              }
              uVar6 = CONCAT21(CONCAT11(0xff,cVar13),cVar11);
              PVar2 = *pPVar15;
              PVar3 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                local_10 = CONCAT31(uVar6,(char)((uVar14 >> 8) + uVar14 >> 8));
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                local_10 = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar3) * '\x02' + '\x01');
              }
            }
            local_30 = local_30 + 4;
            *local_2c = local_10;
            local_2c = local_2c + 1;
            local_20 = local_20 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_20);
        }
      }
      else {
        if (iVar7 + (uint)(0x7fffffff < local_20) != 0) break;
        if (0 < (int)local_20) {
          local_34 = param_5 + 3;
          local_38 = local_24;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)*local_34 * (param_8 & 0xffU) + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar10 = (byte)((uVar14 >> 8) + uVar14 >> 8);
            if (bVar10 == 0) {
              local_18 = *(undefined4 *)pPVar15;
LAB_100805a7:
              local_c = local_18;
            }
            else {
              PVar2 = pPVar1[2];
              uVar14 = (uint)(byte)PVar2;
              PVar3 = pPVar15[2];
              if (bVar10 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar14 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                }
                else {
                  uVar14 = (byte)PVar3 * uVar14 + 0x80;
                  uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar4 = pPVar15[1];
                if ((byte)PVar4 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar4 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = *pPVar15;
                PVar5 = *pPVar1;
                if ((byte)PVar2 < 0x80) {
                  uVar16 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar2 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar12 = (uint)bVar10;
                local_c._0_1_ = SUB41(uVar14,0);
                iVar7 = ((uVar14 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar12 +
                        (0x80 - (uint)((byte)local_c._0_1_ < (byte)PVar3));
                local_18 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar8 & 0xff) - (uint)(byte)PVar4) * uVar12 +
                        (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar4));
                iVar9 = ((uVar16 & 0xff) - (uint)(byte)PVar2) * uVar12 +
                        (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar2));
                local_18 = CONCAT31(CONCAT21(local_18._2_2_,
                                             (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4
                                            ),
                                    (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
                goto LAB_100805a7;
              }
              if ((byte)PVar3 < 0x80) {
                uVar14 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                cVar13 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (byte)PVar3 * uVar14 + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar15[1];
              PVar3 = pPVar1[1];
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                cVar11 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                cVar11 = (((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar3) *
                         '\x02' + '\x01';
              }
              uVar6 = CONCAT21(CONCAT11(0xff,cVar13),cVar11);
              PVar2 = *pPVar15;
              PVar3 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                local_c = CONCAT31(uVar6,(char)((uVar14 >> 8) + uVar14 >> 8));
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                local_c = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                         (char)PVar3) * '\x02' + '\x01');
              }
            }
            local_34 = local_34 + 4;
            *local_38 = local_c;
            local_38 = local_38 + 1;
            local_20 = local_20 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_20);
        }
      }
      local_28 = local_28 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_24 = local_24 + in_EDX;
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar8 = *(uint *)(param_7 + 4);
      uVar16 = uVar14 - uVar8;
      uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar14 < uVar8);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar16 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
// Address: 10080950   Size: 3599 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,0>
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
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar11;
  byte bVar12;
  undefined4 *in_ECX;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  int in_EDX;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  byte bVar22;
  PixelARGB8 *pPVar23;
  undefined4 *local_48;
  undefined4 *local_44;
  PixelARGB8 *local_40;
  PixelARGB8 *local_38;
  int local_34;
  undefined4 *local_30;
  uint local_2c;
  uint local_28;
  undefined4 local_24;
  undefined4 local_1c;
  PixelARGB8 *local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar19 = *(uint *)(param_7 + 4);
  local_34 = 0;
  uVar14 = *(uint *)(param_7 + 0xc);
  uVar11 = uVar14 - uVar19;
  uVar19 = (((int)uVar14 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar14 < uVar19);
  if ((-2 < (int)uVar19) && ((uVar19 < 0x80000000 || (0x7fffffff < uVar11)))) {
    local_30 = in_ECX;
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar11 < 0x80000000))))) {
      if ((int)uVar11 <= local_34) {
        return;
      }
      uVar19 = *(uint *)(param_7 + 8);
      uVar14 = *(uint *)param_7;
      local_2c = uVar19 - uVar14;
      iVar13 = (((int)uVar19 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar19 < uVar14);
      if ((char)param_9 == '\0') {
        if (iVar13 + (uint)(0x7fffffff < local_2c) != 0) break;
        if (0 < (int)local_2c) {
          local_38 = param_5 + 3;
          local_48 = local_30;
          local_18 = param_1;
          do {
            pPVar23 = local_18 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)(byte)~(byte)*local_38 * (param_8 & 0xffU) + 0x80;
            uVar19 = ((uVar19 >> 8) + uVar19 >> 8 & 0xff) * (uint)(byte)pPVar23[3] + 0x80;
            bVar12 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar12 == 0) {
              local_10 = *(undefined4 *)local_18;
            }
            else {
              PVar2 = local_18[3];
              if (PVar2 == (PixelARGB8)0x0) {
                local_10 = CONCAT13(bVar12,(int3)*(undefined4 *)pPVar23);
              }
              else {
                PVar3 = pPVar23[2];
                PVar4 = local_18[2];
                uVar19 = (uint)(byte)PVar4;
                if (bVar12 == 0xff) {
                  uVar14 = (uint)(byte)PVar3;
                  if ((byte)PVar4 < 0x80) {
                    uVar19 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                  }
                  else {
                    uVar19 = uVar19 * uVar14 + 0x80;
                    uVar19 = (uint)(byte)((((char)PVar4 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar4 = pPVar23[1];
                  PVar5 = local_18[1];
                  uVar11 = (uint)(byte)PVar4;
                  if ((byte)PVar5 < 0x80) {
                    uVar15 = (byte)((char)PVar5 * '\x02') * uVar11 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar5 * uVar11 + 0x80;
                    uVar15 = (uint)(byte)((((char)PVar5 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  PVar5 = *local_18;
                  PVar6 = *pPVar23;
                  uVar16 = (uint)(byte)PVar6;
                  if ((byte)PVar5 < 0x80) {
                    uVar18 = (byte)((char)PVar5 * '\x02') * uVar16 + 0x80;
                    uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                  }
                  else {
                    uVar18 = (byte)PVar5 * uVar16 + 0x80;
                    uVar18 = (uint)(byte)((((char)PVar5 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                          (char)PVar6) * '\x02' + 1);
                  }
                  uVar20 = (uint)(byte)PVar2;
                  iVar13 = ((uVar19 & 0xff) - uVar14) * uVar20 +
                           (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar3));
                  local_24 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8)
                                                        + (char)PVar3) << 0x10);
                  iVar13 = ((uVar15 & 0xff) - uVar11) * uVar20 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar4));
                  iVar17 = ((uVar18 & 0xff) - uVar16) * uVar20 +
                           (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar6));
                  local_24 = CONCAT31(CONCAT21(local_24._2_2_,
                                               (char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                               (char)PVar4),
                                      (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar6);
                  local_10 = local_24;
                }
                else {
                  uVar15 = (uint)(byte)PVar2;
                  uVar14 = (uint)bVar12;
                  uVar11 = uVar15 * uVar14 + 0x80;
                  bVar12 = ((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) + bVar12;
                  if (bVar12 == 0xff) {
                    uVar11 = (uint)(byte)PVar3;
                    if ((byte)PVar4 < 0x80) {
                      uVar16 = (byte)((char)PVar4 * '\x02') * uVar11 + 0x80;
                      uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                    }
                    else {
                      uVar16 = uVar19 * uVar11 + 0x80;
                      uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar16 & 0xff) - uVar11) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar3));
                    uVar19 = uVar19 * uVar15 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    bVar12 = (byte)(uVar19 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar19 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    PVar2 = local_18[1];
                    PVar3 = pPVar23[1];
                    uVar19 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar11 = (byte)((char)PVar2 * '\x02') * uVar19 + 0x80;
                      uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                    }
                    else {
                      uVar11 = uVar19 * (byte)PVar2 + 0x80;
                      uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar17 = ((uVar11 & 0xff) - uVar19) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar3));
                    bVar22 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                    uVar19 = uVar15 * (byte)PVar2 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar21 = (byte)(uVar19 >> 8);
                    iVar17 = ((uint)bVar22 - (uVar19 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar22 < bVar21));
                    PVar2 = *local_18;
                    local_10._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12
                                          ),(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar21);
                    PVar3 = *pPVar23;
                    uVar19 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar11 = (byte)((char)PVar2 * '\x02') * uVar19 + 0x80;
                      uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                    }
                    else {
                      uVar11 = uVar19 * (byte)PVar2 + 0x80;
                      uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar11 & 0xff) - uVar19) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar3));
                    uVar19 = uVar15 * (byte)PVar2 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    bVar12 = (byte)(uVar19 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar19 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    cVar10 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12;
                  }
                  else {
                    uVar11 = (uint)(byte)PVar3;
                    if ((byte)PVar4 < 0x80) {
                      uVar16 = (byte)((char)PVar4 * '\x02') * uVar11 + 0x80;
                      uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                    }
                    else {
                      uVar16 = uVar11 * uVar19 + 0x80;
                      uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar16 & 0xff) - uVar11) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar3));
                    uVar16 = uVar19 * uVar15 + 0x80;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    uVar19 = (uint)bVar12;
                    bVar22 = (byte)(uVar16 >> 8);
                    uVar11 = (uint)(bVar12 >> 1);
                    iVar13 = ((uint)bVar21 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar21 < bVar22));
                    uVar7 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar22) *
                             0xff + uVar11) / (ulonglong)(longlong)(int)uVar19;
                    uVar8 = (undefined1)uVar7;
                    if ((uVar7 & 0xff00) != 0) {
                      uVar8 = 0xff;
                    }
                    PVar2 = local_18[1];
                    PVar3 = pPVar23[1];
                    uVar16 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar18 = (byte)((char)PVar2 * '\x02') * uVar16 + 0x80;
                      uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                    }
                    else {
                      uVar18 = uVar16 * (byte)PVar2 + 0x80;
                      uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar18 & 0xff) - uVar16) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar3));
                    bVar22 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    uVar16 = (byte)PVar2 * uVar15 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16;
                    bVar21 = (byte)(uVar16 >> 8);
                    iVar13 = ((uint)bVar22 - (uVar16 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar22 < bVar21));
                    uVar16 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar21) *
                              0xff + uVar11) / uVar19;
                    PVar2 = *local_18;
                    uVar9 = (undefined1)uVar16;
                    if ((uVar16 & 0xff00) != 0) {
                      uVar9 = 0xff;
                    }
                    local_10._1_3_ = CONCAT21(CONCAT11(bVar12,uVar8),uVar9);
                    PVar3 = *pPVar23;
                    uVar16 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar18 = (byte)((char)PVar2 * '\x02') * uVar16 + 0x80;
                      uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                    }
                    else {
                      uVar18 = uVar16 * (byte)PVar2 + 0x80;
                      uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar18 & 0xff) - uVar16) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar3));
                    uVar15 = uVar15 * (byte)PVar2 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    bVar12 = (byte)(uVar15 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar15 >> 8 & 0xff)) * uVar14 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    uVar19 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12) *
                              0xff + uVar11) / uVar19;
                    cVar10 = (char)uVar19;
                    if ((uVar19 & 0xff00) != 0) {
                      cVar10 = -1;
                    }
                  }
                  local_10 = CONCAT31(local_10._1_3_,cVar10);
                }
              }
            }
            local_38 = local_38 + 4;
            *local_48 = local_10;
            local_48 = local_48 + 1;
            local_2c = local_2c - 1;
            local_18 = local_18 + 4;
          } while (0 < (int)local_2c);
        }
      }
      else {
        if (iVar13 + (uint)(0x7fffffff < local_2c) != 0) break;
        if (0 < (int)local_2c) {
          local_40 = param_5 + 3;
          local_44 = local_30;
          pPVar23 = param_1;
          do {
            pPVar1 = pPVar23 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)(byte)*local_40 * (param_8 & 0xffU) + 0x80;
            uVar19 = ((uVar19 >> 8) + uVar19 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar12 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar12 == 0) {
              local_c = *(undefined4 *)pPVar23;
            }
            else {
              PVar2 = pPVar23[3];
              if (PVar2 == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar12,(int3)*(undefined4 *)pPVar1);
              }
              else {
                PVar3 = pPVar1[2];
                PVar4 = pPVar23[2];
                if (bVar12 == 0xff) {
                  uVar19 = (uint)(byte)PVar3;
                  if ((byte)PVar4 < 0x80) {
                    uVar14 = (byte)((char)PVar4 * '\x02') * uVar19 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (byte)PVar4 * uVar19 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar4 = pPVar1[1];
                  PVar5 = pPVar23[1];
                  uVar11 = (uint)(byte)PVar4;
                  if ((byte)PVar5 < 0x80) {
                    uVar15 = (byte)((char)PVar5 * '\x02') * uVar11 + 0x80;
                    local_28 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar5 * uVar11 + 0x80;
                    local_28 = (uint)(byte)((((char)PVar5 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                  }
                  PVar5 = *pPVar23;
                  PVar6 = *pPVar1;
                  uVar15 = (uint)(byte)PVar6;
                  if ((byte)PVar5 < 0x80) {
                    uVar16 = (byte)((char)PVar5 * '\x02') * uVar15 + 0x80;
                    local_14 = (uVar16 >> 8) + uVar16 >> 8;
                  }
                  else {
                    uVar16 = (byte)PVar5 * uVar15 + 0x80;
                    local_14 = (uint)(byte)((((char)PVar5 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                            (char)PVar6) * '\x02' + 1);
                  }
                  uVar16 = (uint)(byte)PVar2;
                  iVar13 = ((uVar14 & 0xff) - uVar19) * uVar16 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                  local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8)
                                                        + (char)PVar3) << 0x10);
                  iVar13 = ((local_28 & 0xff) - uVar11) * uVar16 +
                           (0x80 - (uint)((byte)SUB41(local_28,0) < (byte)PVar4));
                  iVar17 = ((local_14 & 0xff) - uVar15) * uVar16 +
                           (0x80 - (uint)((byte)SUB41(local_14,0) < (byte)PVar6));
                  local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                               (char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                               (char)PVar4),
                                      (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar6);
                  local_c = local_1c;
                }
                else {
                  uVar11 = (uint)(byte)PVar2;
                  uVar19 = (uint)bVar12;
                  uVar15 = (uint)(byte)PVar4;
                  uVar14 = uVar11 * uVar19 + 0x80;
                  bVar12 = ((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) + bVar12;
                  uVar14 = (uint)(byte)PVar3;
                  if (bVar12 == 0xff) {
                    if ((byte)PVar4 < 0x80) {
                      uVar16 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                      uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                    }
                    else {
                      uVar16 = uVar15 * uVar14 + 0x80;
                      uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar16 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar3));
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    uVar14 = uVar11 * uVar15 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar12 = (byte)(uVar14 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    PVar2 = pPVar23[1];
                    PVar3 = pPVar1[1];
                    uVar14 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar15 = (byte)((char)PVar2 * '\x02') * uVar14 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = (byte)PVar2 * uVar14 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar2 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar17 = ((uVar15 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    bVar22 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                    uVar14 = uVar11 * (byte)PVar2 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar21 = (byte)(uVar14 >> 8);
                    iVar17 = ((uint)bVar22 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar22 < bVar21));
                    PVar2 = *pPVar23;
                    local_c._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12
                                          ),(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar21);
                    PVar3 = *pPVar1;
                    uVar14 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar15 = (byte)((char)PVar2 * '\x02') * uVar14 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = uVar14 * (byte)PVar2 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar2 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar15 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    uVar14 = uVar11 * (byte)PVar2 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    bVar12 = (byte)(uVar14 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    cVar10 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12;
                  }
                  else {
                    if ((byte)PVar4 < 0x80) {
                      uVar16 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                      uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                    }
                    else {
                      uVar16 = uVar15 * uVar14 + 0x80;
                      uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar16 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar3));
                    uVar16 = (uint)bVar12;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    uVar14 = uVar11 * uVar15 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar22 = (byte)(uVar14 >> 8);
                    uVar15 = (uint)(bVar12 >> 1);
                    iVar13 = ((uint)bVar21 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar21 < bVar22));
                    uVar7 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar22) *
                             0xff + uVar15) / (ulonglong)(longlong)(int)uVar16;
                    uVar8 = (undefined1)uVar7;
                    if ((uVar7 & 0xff00) != 0) {
                      uVar8 = 0xff;
                    }
                    PVar2 = pPVar23[1];
                    PVar3 = pPVar1[1];
                    uVar14 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar18 = (byte)((char)PVar2 * '\x02') * uVar14 + 0x80;
                      uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                    }
                    else {
                      uVar18 = uVar14 * (byte)PVar2 + 0x80;
                      uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar18 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar3));
                    bVar22 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    uVar14 = uVar11 * (byte)PVar2 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar21 = (byte)(uVar14 >> 8);
                    iVar13 = ((uint)bVar22 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar22 < bVar21));
                    uVar14 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar21) *
                              0xff + uVar15) / uVar16;
                    PVar2 = *pPVar23;
                    uVar9 = (undefined1)uVar14;
                    if ((uVar14 & 0xff00) != 0) {
                      uVar9 = 0xff;
                    }
                    local_c._1_3_ = CONCAT21(CONCAT11(bVar12,uVar8),uVar9);
                    PVar3 = *pPVar1;
                    uVar14 = (uint)(byte)PVar3;
                    if ((byte)PVar2 < 0x80) {
                      uVar18 = (byte)((char)PVar2 * '\x02') * uVar14 + 0x80;
                      uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                    }
                    else {
                      uVar18 = uVar14 * (byte)PVar2 + 0x80;
                      uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar13 = ((uVar18 & 0xff) - uVar14) * uVar11 +
                             (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar3));
                    uVar14 = uVar11 * (byte)PVar2 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                    bVar12 = (byte)(uVar14 >> 8);
                    iVar13 = ((uint)bVar21 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar21 < bVar12));
                    uVar16 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar12) *
                              0xff + uVar15) / uVar16;
                    cVar10 = (char)uVar16;
                    if ((uVar16 & 0xff00) != 0) {
                      cVar10 = -1;
                    }
                  }
                  local_c = CONCAT31(local_c._1_3_,cVar10);
                }
              }
            }
            local_40 = local_40 + 4;
            *local_44 = local_c;
            local_44 = local_44 + 1;
            local_2c = local_2c - 1;
            pPVar23 = pPVar23 + 4;
          } while (0 < (int)local_2c);
        }
      }
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_30 = local_30 + in_EDX;
      uVar19 = *(uint *)(param_7 + 4);
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar11 = uVar14 - uVar19;
      uVar19 = (((int)uVar14 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar14 < uVar19);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar11 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 10081770   Size: 1754 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  undefined3 uVar6;
  undefined4 *in_ECX;
  int iVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  char cVar11;
  int in_EDX;
  uint uVar12;
  char cVar13;
  uint uVar14;
  PixelARGB8 *pPVar15;
  uint uVar16;
  undefined4 *local_3c;
  undefined4 *local_34;
  int local_30;
  PixelARGB8 *local_2c;
  PixelARGB8 *local_28;
  undefined4 *local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar14 = *(uint *)(param_7 + 4);
  local_30 = 0;
  uVar8 = *(uint *)(param_7 + 0xc);
  uVar16 = uVar8 - uVar14;
  uVar14 = (((int)uVar8 >> 0x1f) - ((int)uVar14 >> 0x1f)) - (uint)(uVar8 < uVar14);
  if ((-2 < (int)uVar14) && ((uVar14 < 0x80000000 || (0x7fffffff < uVar16)))) {
    local_24 = in_ECX;
    while (((int)uVar14 < 1 && (((int)uVar14 < 0 || (uVar16 < 0x80000000))))) {
      if ((int)uVar16 <= local_30) {
        return;
      }
      uVar14 = *(uint *)(param_7 + 8);
      uVar8 = *(uint *)param_7;
      local_20 = uVar14 - uVar8;
      iVar7 = (((int)uVar14 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar14 < uVar8);
      if ((char)param_9 == '\0') {
        if (iVar7 + (uint)(0x7fffffff < local_20) != 0) break;
        if (0 < (int)local_20) {
          local_34 = local_24;
          local_28 = param_5 + 3;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)~(byte)*local_28 * (param_8 & 0xffU) + 0x80;
            uVar14 = (uVar14 >> 8) + uVar14;
            cVar13 = (char)(uVar14 >> 8);
            if (cVar13 == '\0') {
              local_1c = *(undefined4 *)pPVar15;
LAB_10081db4:
              local_10 = local_1c;
            }
            else {
              PVar2 = pPVar1[2];
              uVar8 = (uint)(byte)PVar2;
              PVar3 = pPVar15[2];
              if (cVar13 != -1) {
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (byte)PVar3 * uVar8 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar4 = pPVar15[1];
                if ((byte)PVar4 < 0x80) {
                  uVar16 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar4 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = *pPVar15;
                PVar5 = *pPVar1;
                if ((byte)PVar2 < 0x80) {
                  uVar12 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar12 = (uVar12 >> 8) + uVar12 >> 8;
                }
                else {
                  uVar12 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                  uVar12 = (uint)(byte)((((char)PVar2 - (char)((uVar12 >> 8) + uVar12 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar14 = uVar14 >> 8 & 0xff;
                iVar7 = ((uVar8 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar16 & 0xff) - (uint)(byte)PVar4) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar4));
                iVar9 = ((uVar12 & 0xff) - (uint)(byte)PVar2) * uVar14 +
                        (0x80 - (uint)((byte)SUB41(uVar12,0) < (byte)PVar2));
                local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                             (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4
                                            ),
                                    (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
                goto LAB_10081db4;
              }
              if ((byte)PVar3 < 0x80) {
                uVar14 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                cVar13 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (byte)PVar3 * uVar8 + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar15[1];
              PVar3 = pPVar1[1];
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                cVar11 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                cVar11 = (((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar3) *
                         '\x02' + '\x01';
              }
              uVar6 = CONCAT21(CONCAT11(0xff,cVar13),cVar11);
              PVar2 = *pPVar15;
              PVar3 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                local_10 = CONCAT31(uVar6,(char)((uVar14 >> 8) + uVar14 >> 8));
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                local_10 = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar3) * '\x02' + '\x01');
              }
            }
            local_28 = local_28 + 4;
            *local_34 = local_10;
            local_34 = local_34 + 1;
            local_20 = local_20 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_20);
        }
      }
      else {
        if (iVar7 + (uint)(0x7fffffff < local_20) != 0) break;
        if (0 < (int)local_20) {
          local_3c = local_24;
          local_2c = param_5 + 3;
          pPVar15 = param_1;
          do {
            pPVar1 = pPVar15 + ((int)param_3 - (int)param_1);
            uVar14 = (uint)(byte)*local_2c * (param_8 & 0xffU) + 0x80;
            bVar10 = (byte)((uVar14 >> 8) + uVar14 >> 8);
            if (bVar10 == 0) {
              local_18 = *(undefined4 *)pPVar15;
LAB_10081ac8:
              local_c = local_18;
            }
            else {
              PVar2 = pPVar1[2];
              uVar14 = (uint)(byte)PVar2;
              PVar3 = pPVar15[2];
              if (bVar10 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar14 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                }
                else {
                  uVar14 = (byte)PVar3 * uVar14 + 0x80;
                  uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar4 = pPVar15[1];
                if ((byte)PVar4 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar4 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = *pPVar15;
                PVar5 = *pPVar1;
                if ((byte)PVar2 < 0x80) {
                  uVar16 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar2 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar12 = (uint)bVar10;
                local_c._0_1_ = SUB41(uVar14,0);
                iVar7 = ((uVar14 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar12 +
                        (0x80 - (uint)((byte)local_c._0_1_ < (byte)PVar3));
                local_18 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar8 & 0xff) - (uint)(byte)PVar4) * uVar12 +
                        (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar4));
                iVar9 = ((uVar16 & 0xff) - (uint)(byte)PVar2) * uVar12 +
                        (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar2));
                local_18 = CONCAT31(CONCAT21(local_18._2_2_,
                                             (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4
                                            ),
                                    (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
                goto LAB_10081ac8;
              }
              if ((byte)PVar3 < 0x80) {
                uVar14 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                cVar13 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (byte)PVar3 * uVar14 + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar15[1];
              PVar3 = pPVar1[1];
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                cVar11 = (char)((uVar14 >> 8) + uVar14 >> 8);
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                cVar11 = (((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) + (char)PVar3) *
                         '\x02' + '\x01';
              }
              uVar6 = CONCAT21(CONCAT11(0xff,cVar13),cVar11);
              PVar2 = *pPVar15;
              PVar3 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar14 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                local_c = CONCAT31(uVar6,(char)((uVar14 >> 8) + uVar14 >> 8));
              }
              else {
                uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                local_c = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                         (char)PVar3) * '\x02' + '\x01');
              }
            }
            local_2c = local_2c + 4;
            *local_3c = local_c;
            local_3c = local_3c + 1;
            local_20 = local_20 - 1;
            pPVar15 = pPVar15 + 4;
          } while (0 < (int)local_20);
        }
      }
      local_30 = local_30 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_24 = local_24 + in_EDX;
      uVar14 = *(uint *)(param_7 + 0xc);
      uVar8 = *(uint *)(param_7 + 4);
      uVar16 = uVar14 - uVar8;
      uVar14 = (((int)uVar14 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar14 < uVar8);
      if ((0x7fffffff < uVar14) && (((int)uVar14 < -1 || (uVar16 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8,1>
// Address: 10081e60   Size: 3773 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  undefined4 *in_ECX;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  char cVar15;
  int in_EDX;
  byte bVar16;
  PixelARGB8 PVar17;
  PixelARGB8 PVar18;
  uint uVar19;
  PixelARGB8 *pPVar20;
  uint uVar21;
  uint uVar22;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  PixelARGB8 *local_34;
  PixelARGB8 *local_30;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar19 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar21 = *(uint *)(param_7 + 0xc);
  uVar22 = uVar21 - uVar19;
  uVar19 = (((int)uVar21 >> 0x1f) - ((int)uVar19 >> 0x1f)) - (uint)(uVar21 < uVar19);
  if ((-2 < (int)uVar19) && ((uVar19 < 0x80000000 || (0x7fffffff < uVar22)))) {
    local_2c = in_ECX;
    while (((int)uVar19 < 1 && (((int)uVar19 < 0 || (uVar22 < 0x80000000))))) {
      if ((int)uVar22 <= local_38) {
        return;
      }
      uVar19 = *(uint *)(param_7 + 8);
      uVar21 = *(uint *)param_7;
      local_28 = uVar19 - uVar21;
      uVar19 = (((int)uVar19 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar19 < uVar21);
      if ((char)param_9 == '\0') {
        if (((int)uVar19 < -1) ||
           ((((0x7fffffff < uVar19 && (local_28 < 0x80000000)) || (0 < (int)uVar19)) ||
            ((-1 < (int)uVar19 && (0x7fffffff < local_28)))))) break;
        if (0 < (int)local_28) {
          local_3c = local_2c;
          local_30 = param_5 + 3;
          pPVar20 = param_1;
          do {
            pPVar1 = pPVar20 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)(byte)~(byte)*local_30 * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar5 == 0) {
              local_10 = *(undefined4 *)pPVar20;
            }
            else if (bVar5 == 0xff) {
              PVar18 = pPVar20[2];
              PVar17 = pPVar1[2];
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                cVar14 = (char)((uVar19 >> 8) + uVar19 >> 8);
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                cVar14 = (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar17) *
                         '\x02' + '\x01';
              }
              PVar18 = pPVar20[1];
              PVar17 = pPVar1[1];
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                cVar15 = (char)((uVar19 >> 8) + uVar19 >> 8);
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                cVar15 = (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar17) *
                         '\x02' + '\x01';
              }
              PVar18 = *pPVar20;
              PVar17 = *pPVar1;
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                local_10 = CONCAT13(pPVar1[3],
                                    CONCAT21(CONCAT11(cVar14,cVar15),
                                             (char)((uVar19 >> 8) + uVar19 >> 8)));
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                local_10 = CONCAT31(CONCAT12(pPVar1[3],CONCAT11(cVar14,cVar15)),
                                    (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                    (char)PVar17) * '\x02' + '\x01');
              }
            }
            else {
              PVar18 = pPVar20[3];
              uVar19 = (uint)(byte)PVar18;
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar5;
              iVar10 = (uVar21 - uVar19) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar18));
              PVar17 = pPVar20[2];
              PVar2 = pPVar1[2];
              bVar5 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar18;
              if (bVar5 == 0xff) {
                if ((byte)PVar17 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar17 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar17 * (uint)(byte)PVar2 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar17 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar8 = (byte)PVar17 * uVar19 + 0x80;
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar11 = (uVar11 >> 8) + uVar11;
                bVar5 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar5));
                PVar18 = pPVar20[1];
                PVar17 = pPVar1[1];
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar8 = (byte)PVar18 * uVar19 + 0x80;
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar11 = (uVar11 >> 8) + uVar11;
                bVar16 = (byte)(uVar8 >> 8);
                iVar12 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar16));
                PVar18 = *pPVar20;
                PVar17 = *pPVar1;
                local_10._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5),
                              (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar16);
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar8 = (byte)PVar18 * uVar19 + 0x80;
                uVar19 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar5 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                cVar14 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5;
              }
              else if (bVar5 == 0) {
                if ((byte)PVar17 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar17 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  PVar18 = SUB41((uVar19 >> 8) + uVar19 >> 8,0);
                }
                else {
                  uVar19 = (uint)(byte)PVar17 * (uint)(byte)PVar2 + 0x80;
                  PVar18 = (PixelARGB8)
                           ((((char)PVar17 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar2) *
                            '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar3 = pPVar20[1];
                iVar10 = ((CONCAT11(PVar2,PVar18) & 0xff) - (uint)(byte)PVar17) * uVar22 +
                         (0x80 - (uint)((byte)PVar18 < (byte)PVar17));
                if ((byte)PVar3 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (CONCAT11(PVar2,PVar3) & 0xff) * (uint)(byte)PVar2 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar3 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar18 = *pPVar1;
                iVar12 = ((uVar19 & 0xff) - (CONCAT11(PVar18,PVar3) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar3));
                PVar2 = *pPVar20;
                local_10._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar17,
                                     (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3);
                if ((byte)PVar2 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar18 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (CONCAT11(PVar18,PVar2) & 0xff) * (uint)(byte)PVar18 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar2 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar18) * '\x02' + 1);
                }
                iVar10 = ((uVar19 & 0xff) - (CONCAT11(PVar18,PVar2) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar2));
                cVar14 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar2;
              }
              else {
                if ((byte)PVar17 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar17 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar17 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar8 = uVar19 * (byte)PVar17 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar16 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar16));
                uVar11 = (uint)bVar5;
                uVar8 = (uint)(bVar5 >> 1);
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar16) * 0xff +
                        uVar8) / (ulonglong)(longlong)(int)uVar11;
                uVar6 = (undefined1)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                PVar18 = pPVar20[1];
                PVar17 = pPVar1[1];
                if ((byte)PVar18 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar18 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar9 = (byte)PVar18 * uVar19 + 0x80;
                uVar13 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar16 = (byte)(uVar9 >> 8);
                iVar10 = ((uVar13 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar16));
                PVar18 = *pPVar1;
                uVar13 = ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar16) * 0xff
                         + uVar8) / uVar11;
                uVar7 = (undefined1)uVar13;
                if ((uVar13 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                PVar17 = *pPVar20;
                local_10._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                if ((byte)PVar17 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar17 * '\x02') * (uint)(byte)PVar18 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar17 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar18) * '\x02' + 1);
                }
                uVar9 = (byte)PVar17 * uVar19 + 0x80;
                uVar19 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar5 = (byte)(uVar9 >> 8);
                iVar10 = ((uVar19 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                uVar11 = ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5) * 0xff +
                         uVar8) / uVar11;
                cVar14 = (char)uVar11;
                if ((uVar11 & 0xff00) != 0) {
                  cVar14 = -1;
                }
              }
              local_10 = CONCAT31(local_10._1_3_,cVar14);
            }
            local_30 = local_30 + 4;
            *local_3c = local_10;
            local_3c = local_3c + 1;
            local_28 = local_28 - 1;
            pPVar20 = pPVar20 + 4;
          } while (0 < (int)local_28);
        }
      }
      else {
        if (((((int)uVar19 < -1) || ((0x7fffffff < uVar19 && (local_28 < 0x80000000)))) ||
            (0 < (int)uVar19)) || ((-1 < (int)uVar19 && (0x7fffffff < local_28)))) break;
        if (0 < (int)local_28) {
          local_40 = local_2c;
          local_34 = param_5 + 3;
          pPVar20 = param_1;
          do {
            pPVar1 = pPVar20 + ((int)param_3 - (int)param_1);
            uVar19 = (uint)(byte)*local_34 * (param_8 & 0xffU) + 0x80;
            bVar5 = (byte)((uVar19 >> 8) + uVar19 >> 8);
            if (bVar5 == 0) {
              local_c = *(undefined4 *)pPVar20;
            }
            else if (bVar5 == 0xff) {
              PVar18 = pPVar20[2];
              PVar17 = pPVar1[2];
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                cVar14 = (char)((uVar19 >> 8) + uVar19 >> 8);
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                cVar14 = (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar17) *
                         '\x02' + '\x01';
              }
              PVar18 = pPVar20[1];
              PVar17 = pPVar1[1];
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                cVar15 = (char)((uVar19 >> 8) + uVar19 >> 8);
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                cVar15 = (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar17) *
                         '\x02' + '\x01';
              }
              PVar18 = *pPVar20;
              PVar17 = *pPVar1;
              if ((byte)PVar18 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                local_c = CONCAT13(pPVar1[3],
                                   CONCAT21(CONCAT11(cVar14,cVar15),
                                            (char)((uVar19 >> 8) + uVar19 >> 8)));
              }
              else {
                uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                local_c = CONCAT31(CONCAT12(pPVar1[3],CONCAT11(cVar14,cVar15)),
                                   (((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                   (char)PVar17) * '\x02' + '\x01');
              }
            }
            else {
              PVar18 = pPVar20[3];
              uVar19 = (uint)(byte)PVar18;
              uVar21 = (uint)(byte)pPVar1[3];
              uVar22 = (uint)bVar5;
              PVar17 = pPVar1[2];
              iVar10 = (uVar21 - uVar19) * uVar22 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar18));
              bVar5 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar18;
              PVar18 = pPVar20[2];
              if (bVar5 == 0xff) {
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar8 = uVar19 * (byte)PVar18 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar5 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar5));
                PVar18 = pPVar20[1];
                PVar17 = pPVar1[1];
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar8 = uVar19 * (byte)PVar18 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar16 = (byte)(uVar8 >> 8);
                PVar18 = *pPVar20;
                iVar12 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar16));
                PVar17 = *pPVar1;
                local_c._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5),
                              (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar16);
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar8 = (byte)PVar18 * uVar19 + 0x80;
                uVar19 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar5 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar19 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                cVar14 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5;
              }
              else if (bVar5 == 0) {
                if ((byte)PVar18 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  PVar17 = SUB41((uVar19 >> 8) + uVar19 >> 8,0);
                }
                else {
                  uVar19 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                  PVar17 = (PixelARGB8)
                           ((((char)PVar18 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar17) *
                            '\x02' + 1);
                }
                PVar2 = pPVar1[1];
                PVar3 = pPVar20[1];
                iVar10 = ((CONCAT11(PVar2,PVar17) & 0xff) - (uint)(byte)PVar18) * uVar22 +
                         (0x80 - (uint)((byte)PVar17 < (byte)PVar18));
                if ((byte)PVar3 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (CONCAT11(PVar2,PVar3) & 0xff) * (uint)(byte)PVar2 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar3 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar17 = *pPVar1;
                iVar12 = ((uVar19 & 0xff) - (CONCAT11(PVar17,PVar3) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar3));
                PVar2 = *pPVar20;
                local_c._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar18,
                                     (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3);
                if ((byte)PVar2 < 0x80) {
                  uVar19 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (CONCAT11(PVar17,PVar2) & 0xff) * (uint)(byte)PVar17 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar2 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                iVar10 = ((uVar19 & 0xff) - (CONCAT11(PVar17,PVar2) & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar2));
                cVar14 = (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar2;
              }
              else {
                if ((byte)PVar18 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar18 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar11 = (uVar11 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar8 = uVar19 * (byte)PVar18 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                bVar16 = (byte)(uVar8 >> 8);
                iVar10 = ((uVar11 >> 8 & 0xff) - (uVar8 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar11 >> 8) < bVar16));
                uVar11 = (uint)bVar5;
                uVar8 = (uint)(bVar5 >> 1);
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar16) * 0xff +
                        uVar8) / (ulonglong)(longlong)(int)uVar11;
                PVar18 = pPVar20[1];
                uVar6 = (undefined1)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                PVar17 = pPVar1[1];
                if ((byte)PVar18 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar18 * '\x02') * (uint)(byte)PVar17 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar18 * (uint)(byte)PVar17 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar18 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar17) * '\x02' + 1);
                }
                uVar13 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar9 = uVar19 * (byte)PVar18 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar16 = (byte)(uVar9 >> 8);
                iVar10 = ((uVar13 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar16));
                PVar18 = *pPVar1;
                uVar13 = ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar16) * 0xff
                         + uVar8) / uVar11;
                PVar17 = *pPVar20;
                uVar7 = (undefined1)uVar13;
                if ((uVar13 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                local_c._1_3_ = CONCAT21(CONCAT11(bVar5,uVar6),uVar7);
                if ((byte)PVar17 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar17 * '\x02') * (uint)(byte)PVar18 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar17 * (uint)(byte)PVar18 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar17 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar18) * '\x02' + 1);
                }
                uVar9 = (byte)PVar17 * uVar19 + 0x80;
                uVar19 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar5 = (byte)(uVar9 >> 8);
                iVar10 = ((uVar19 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar5));
                uVar11 = ((uint)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) + bVar5) * 0xff +
                         uVar8) / uVar11;
                cVar14 = (char)uVar11;
                if ((uVar11 & 0xff00) != 0) {
                  cVar14 = -1;
                }
              }
              local_c = CONCAT31(local_c._1_3_,cVar14);
            }
            local_34 = local_34 + 4;
            *local_40 = local_c;
            local_40 = local_40 + 1;
            local_28 = local_28 - 1;
            pPVar20 = pPVar20 + 4;
          } while (0 < (int)local_28);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 4;
      local_2c = local_2c + in_EDX;
      uVar19 = *(uint *)(param_7 + 0xc);
      uVar21 = *(uint *)(param_7 + 4);
      uVar22 = uVar19 - uVar21;
      uVar19 = (((int)uVar19 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar19 < uVar21);
      if ((0x7fffffff < uVar19) && (((int)uVar19 < -1 || (uVar22 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
// Address: 10082d30   Size: 953 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  undefined3 uVar6;
  char cVar7;
  undefined4 *in_ECX;
  int iVar8;
  char cVar9;
  int in_EDX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  PixelARGB8 *pPVar14;
  uint uVar15;
  uint local_28;
  undefined4 *local_24;
  int local_1c;
  undefined4 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar13 = *(uint *)(param_5 + 4);
  local_1c = 0;
  uVar10 = *(uint *)(param_5 + 0xc);
  uVar15 = uVar10 - uVar13;
  uVar13 = (((int)uVar10 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar10 < uVar13);
  if ((-2 < (int)uVar13) && ((uVar13 < 0x80000000 || (0x7fffffff < uVar15)))) {
    local_18 = in_ECX;
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar15 < 0x80000000))))) {
      if ((int)uVar15 <= local_1c) {
        return;
      }
      local_24 = local_18;
      uVar13 = *(uint *)(param_5 + 8);
      uVar10 = *(uint *)param_5;
      local_28 = uVar13 - uVar10;
      if (((((int)uVar13 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar13 < uVar10)) +
          (uint)(0x7fffffff < local_28) != 0) break;
      if (0 < (int)local_28) {
        pPVar14 = param_1;
        do {
          pPVar1 = pPVar14 + ((int)param_3 - (int)param_1);
          uVar13 = (uint)(byte)pPVar1[3] * (param_6 & 0xffU) + 0x80;
          uVar13 = (uVar13 >> 8) + uVar13;
          cVar7 = (char)(uVar13 >> 8);
          if (cVar7 == '\0') {
            local_10 = *(undefined4 *)pPVar14;
LAB_10083063:
            local_c = local_10;
          }
          else {
            PVar2 = pPVar1[2];
            uVar10 = (uint)(byte)PVar2;
            PVar3 = pPVar14[2];
            if (cVar7 != -1) {
              if ((byte)PVar3 < 0x80) {
                uVar10 = (byte)((char)PVar3 * '\x02') * uVar10 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (byte)PVar3 * uVar10 + 0x80;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar4 = pPVar14[1];
              if ((byte)PVar4 < 0x80) {
                uVar15 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15 >> 8;
              }
              else {
                uVar15 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                uVar15 = (uint)(byte)((((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = *pPVar14;
              PVar5 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar11 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11 >> 8;
              }
              else {
                uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                      (char)PVar5) * '\x02' + 1);
              }
              uVar13 = uVar13 >> 8 & 0xff;
              iVar12 = ((uVar10 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar3));
              local_10 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uVar15 & 0xff) - (uint)(byte)PVar4) * uVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar4));
              iVar8 = ((uVar11 & 0xff) - (uint)(byte)PVar2) * uVar13 +
                      (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar2));
              local_10 = CONCAT31(CONCAT21(local_10._2_2_,
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar4
                                          ),(char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar2)
              ;
              goto LAB_10083063;
            }
            if ((byte)PVar3 < 0x80) {
              uVar13 = (byte)((char)PVar3 * '\x02') * uVar10 + 0x80;
              cVar7 = (char)((uVar13 >> 8) + uVar13 >> 8);
            }
            else {
              uVar13 = (byte)PVar3 * uVar10 + 0x80;
              cVar7 = (((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) + (char)PVar2) * '\x02' +
                      '\x01';
            }
            PVar2 = pPVar14[1];
            PVar3 = pPVar1[1];
            if ((byte)PVar2 < 0x80) {
              uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
              cVar9 = (char)((uVar13 >> 8) + uVar13 >> 8);
            }
            else {
              uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
              cVar9 = (((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) + (char)PVar3) * '\x02' +
                      '\x01';
            }
            uVar6 = CONCAT21(CONCAT11(0xff,cVar7),cVar9);
            PVar2 = *pPVar14;
            PVar3 = *pPVar1;
            if ((byte)PVar2 < 0x80) {
              uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
              local_c = CONCAT31(uVar6,(char)((uVar13 >> 8) + uVar13 >> 8));
            }
            else {
              uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
              local_c = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                       (char)PVar3) * '\x02' + '\x01');
            }
          }
          *local_24 = local_c;
          local_24 = local_24 + 1;
          local_28 = local_28 - 1;
          pPVar14 = pPVar14 + 4;
        } while (0 < (int)local_28);
      }
      local_1c = local_1c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_18 = local_18 + in_EDX;
      uVar13 = *(uint *)(param_5 + 0xc);
      uVar10 = *(uint *)(param_5 + 4);
      uVar15 = uVar13 - uVar10;
      uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar13 < uVar10);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar15 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,0>
// Address: 100830f0   Size: 1826 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  uint uVar11;
  undefined4 *in_ECX;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  byte bVar15;
  int in_EDX;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte bVar21;
  byte bVar22;
  PixelARGB8 *pPVar23;
  uint uVar24;
  int local_38;
  uint local_34;
  undefined4 *local_24;
  undefined4 local_1c;
  undefined4 local_c;
  
  local_38 = 0;
  uVar16 = *(uint *)(param_5 + 4);
  uVar17 = *(uint *)(param_5 + 0xc);
  uVar11 = uVar17 - uVar16;
  uVar16 = (((int)uVar17 >> 0x1f) - ((int)uVar16 >> 0x1f)) - (uint)(uVar17 < uVar16);
  if ((-2 < (int)uVar16) && ((local_24 = in_ECX, uVar16 < 0x80000000 || (0x7fffffff < uVar11)))) {
    while (((int)uVar16 < 1 && (((int)uVar16 < 0 || (uVar11 < 0x80000000))))) {
      if ((int)uVar11 <= local_38) {
        return;
      }
      uVar16 = *(uint *)(param_5 + 8);
      uVar17 = *(uint *)param_5;
      local_34 = uVar16 - uVar17;
      if (((((int)uVar16 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar16 < uVar17)) +
          (uint)(0x7fffffff < local_34) != 0) break;
      if (0 < (int)local_34) {
        puVar12 = local_24;
        pPVar23 = param_1;
        do {
          pPVar1 = pPVar23 + ((int)param_3 - (int)param_1);
          uVar16 = (uint)(byte)pPVar1[3] * (param_6 & 0xffU) + 0x80;
          bVar15 = (byte)((uVar16 >> 8) + uVar16 >> 8);
          if (bVar15 == 0) {
            local_c = *(undefined4 *)pPVar23;
          }
          else {
            PVar2 = pPVar23[3];
            if (PVar2 == (PixelARGB8)0x0) {
              local_c = CONCAT13(bVar15,(int3)*(undefined4 *)pPVar1);
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar23[2];
              if (bVar15 == 0xff) {
                uVar16 = (uint)(byte)PVar3;
                if ((byte)PVar4 < 0x80) {
                  uVar17 = (byte)((char)PVar4 * '\x02') * uVar16 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                }
                else {
                  uVar17 = (byte)PVar4 * uVar16 + 0x80;
                  uVar17 = (uint)(byte)((((char)PVar4 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                        (char)PVar3) * '\x02' + 1);
                }
                PVar4 = pPVar1[1];
                PVar5 = pPVar23[1];
                uVar11 = (uint)(byte)PVar4;
                if ((byte)PVar5 < 0x80) {
                  uVar18 = (byte)((char)PVar5 * '\x02') * uVar11 + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                }
                else {
                  uVar18 = (byte)PVar5 * uVar11 + 0x80;
                  uVar18 = (uint)(byte)((((char)PVar5 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar5 = *pPVar23;
                PVar6 = *pPVar1;
                uVar24 = (uint)(byte)PVar6;
                if ((byte)PVar5 < 0x80) {
                  uVar19 = (byte)((char)PVar5 * '\x02') * uVar24 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (byte)PVar5 * uVar24 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar5 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar6) * '\x02' + 1);
                }
                uVar20 = (uint)(byte)PVar2;
                iVar13 = ((uVar17 & 0xff) - uVar16) * uVar20 +
                         (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar3));
                local_1c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar13 = ((uVar18 & 0xff) - uVar11) * uVar20 +
                         (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar4));
                iVar14 = ((uVar19 & 0xff) - uVar24) * uVar20 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar6));
                local_1c = CONCAT31(CONCAT21(local_1c._2_2_,
                                             (char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                             (char)PVar4),
                                    (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar6);
                local_c = local_1c;
              }
              else {
                uVar17 = (uint)(byte)PVar2;
                uVar11 = (uint)bVar15;
                uVar16 = (uint)(byte)PVar4;
                uVar18 = uVar11 * uVar17 + 0x80;
                bVar15 = ((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) + bVar15;
                uVar18 = (uint)(byte)PVar3;
                if (bVar15 == 0xff) {
                  if ((byte)PVar4 < 0x80) {
                    uVar24 = (byte)((char)PVar4 * '\x02') * uVar18 + 0x80;
                    uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                  }
                  else {
                    uVar24 = uVar18 * uVar16 + 0x80;
                    uVar24 = (uint)(byte)((((char)PVar4 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar13 = ((uVar24 & 0xff) - uVar18) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar24,0) < (byte)PVar3));
                  uVar16 = uVar16 * uVar17 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                  bVar15 = (byte)(uVar16 >> 8);
                  iVar13 = ((uint)bVar21 - (uVar16 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  PVar2 = pPVar23[1];
                  PVar3 = pPVar1[1];
                  uVar16 = (uint)(byte)PVar3;
                  if ((byte)PVar2 < 0x80) {
                    uVar18 = (byte)((char)PVar2 * '\x02') * uVar16 + 0x80;
                    uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                  }
                  else {
                    uVar18 = uVar16 * (byte)PVar2 + 0x80;
                    uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar14 = ((uVar18 & 0xff) - uVar16) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar3));
                  bVar22 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3;
                  uVar16 = (byte)PVar2 * uVar17 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar21 = (byte)(uVar16 >> 8);
                  PVar2 = *pPVar1;
                  iVar14 = ((uint)bVar22 - (uVar16 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar22 < bVar21));
                  PVar3 = *pPVar23;
                  local_c._1_3_ =
                       CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar15),
                                (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21);
                  uVar16 = (uint)(byte)PVar2;
                  if ((byte)PVar3 < 0x80) {
                    uVar18 = (byte)((char)PVar3 * '\x02') * uVar16 + 0x80;
                    uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                  }
                  else {
                    uVar18 = uVar16 * (byte)PVar3 + 0x80;
                    uVar18 = (uint)(byte)((((char)PVar3 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                          (char)PVar2) * '\x02' + 1);
                  }
                  iVar13 = ((uVar18 & 0xff) - uVar16) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar18,0) < (byte)PVar2));
                  uVar16 = (byte)PVar3 * uVar17 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2;
                  bVar15 = (byte)(uVar16 >> 8);
                  iVar13 = ((uint)bVar21 - (uVar16 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  cVar10 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar15;
                }
                else {
                  if ((byte)PVar4 < 0x80) {
                    uVar24 = (byte)((char)PVar4 * '\x02') * uVar18 + 0x80;
                    uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                  }
                  else {
                    uVar24 = uVar18 * uVar16 + 0x80;
                    uVar24 = (uint)(byte)((((char)PVar4 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar13 = ((uVar24 & 0xff) - uVar18) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar24,0) < (byte)PVar3));
                  uVar24 = uVar16 * uVar17 + 0x80;
                  bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                  uVar24 = (uVar24 >> 8) + uVar24;
                  uVar16 = (uint)bVar15;
                  bVar22 = (byte)(uVar24 >> 8);
                  uVar18 = (uint)(bVar15 >> 1);
                  iVar13 = ((uint)bVar21 - (uVar24 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar22));
                  uVar7 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar22) * 0xff
                          + uVar18) / (ulonglong)(longlong)(int)uVar16;
                  PVar2 = pPVar23[1];
                  uVar8 = (undefined1)uVar7;
                  if ((uVar7 & 0xff00) != 0) {
                    uVar8 = 0xff;
                  }
                  PVar3 = pPVar1[1];
                  uVar24 = (uint)(byte)PVar3;
                  if ((byte)PVar2 < 0x80) {
                    uVar19 = (byte)((char)PVar2 * '\x02') * uVar24 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                  }
                  else {
                    uVar19 = uVar24 * (byte)PVar2 + 0x80;
                    uVar19 = (uint)(byte)((((char)PVar2 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar13 = ((uVar19 & 0xff) - uVar24) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar3));
                  bVar22 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
                  uVar24 = (byte)PVar2 * uVar17 + 0x80;
                  uVar24 = (uVar24 >> 8) + uVar24;
                  bVar21 = (byte)(uVar24 >> 8);
                  PVar2 = *pPVar1;
                  uVar19 = (uint)(byte)PVar2;
                  iVar13 = ((uint)bVar22 - (uVar24 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar22 < bVar21));
                  uVar24 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar21) *
                            0xff + uVar18) / uVar16;
                  PVar3 = *pPVar23;
                  uVar9 = (undefined1)uVar24;
                  if ((uVar24 & 0xff00) != 0) {
                    uVar9 = 0xff;
                  }
                  local_c._1_3_ = CONCAT21(CONCAT11(bVar15,uVar8),uVar9);
                  if ((byte)PVar3 < 0x80) {
                    uVar24 = (byte)((char)PVar3 * '\x02') * uVar19 + 0x80;
                    uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                  }
                  else {
                    uVar24 = uVar19 * (byte)PVar3 + 0x80;
                    uVar24 = (uint)(byte)((((char)PVar3 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                          (char)PVar2) * '\x02' + 1);
                  }
                  iVar13 = ((uVar24 & 0xff) - uVar19) * uVar17 +
                           (0x80 - (uint)((byte)SUB41(uVar24,0) < (byte)PVar2));
                  uVar17 = (byte)PVar3 * uVar17 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  bVar21 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2;
                  bVar15 = (byte)(uVar17 >> 8);
                  iVar13 = ((uint)bVar21 - (uVar17 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)(bVar21 < bVar15));
                  uVar16 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar15) *
                            0xff + uVar18) / uVar16;
                  cVar10 = (char)uVar16;
                  if ((uVar16 & 0xff00) != 0) {
                    cVar10 = -1;
                  }
                }
                local_c = CONCAT31(local_c._1_3_,cVar10);
              }
            }
          }
          *puVar12 = local_c;
          puVar12 = puVar12 + 1;
          local_34 = local_34 - 1;
          pPVar23 = pPVar23 + 4;
        } while (0 < (int)local_34);
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_24 = local_24 + in_EDX;
      uVar16 = *(uint *)(param_5 + 4);
      uVar17 = *(uint *)(param_5 + 0xc);
      uVar11 = uVar17 - uVar16;
      uVar16 = (((int)uVar17 >> 0x1f) - ((int)uVar16 >> 0x1f)) - (uint)(uVar17 < uVar16);
      if ((0x7fffffff < uVar16) && (((int)uVar16 < -1 || (uVar11 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
// Address: 10083820   Size: 942 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  undefined3 uVar6;
  char cVar7;
  undefined4 *in_ECX;
  undefined4 *puVar8;
  int iVar9;
  char cVar10;
  int in_EDX;
  uint uVar11;
  int iVar12;
  uint uVar13;
  PixelARGB8 *pPVar14;
  uint uVar15;
  uint uVar16;
  int local_24;
  undefined4 *local_20;
  uint local_1c;
  undefined4 local_14;
  undefined4 local_c;
  
  uVar13 = *(uint *)(param_5 + 4);
  local_24 = 0;
  uVar11 = *(uint *)(param_5 + 0xc);
  uVar16 = uVar11 - uVar13;
  uVar13 = (((int)uVar11 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar11 < uVar13);
  if ((-2 < (int)uVar13) && ((uVar13 < 0x80000000 || (0x7fffffff < uVar16)))) {
    local_20 = in_ECX;
    while (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar16 < 0x80000000))))) {
      if ((int)uVar16 <= local_24) {
        return;
      }
      uVar13 = *(uint *)(param_5 + 8);
      uVar11 = *(uint *)param_5;
      local_1c = uVar13 - uVar11;
      if (((((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11)) +
          (uint)(0x7fffffff < local_1c) != 0) break;
      if (0 < (int)local_1c) {
        puVar8 = local_20;
        pPVar14 = param_1;
        do {
          pPVar1 = pPVar14 + ((int)param_3 - (int)param_1);
          if ((char)param_6 == '\0') {
            local_14 = *(undefined4 *)pPVar14;
LAB_10083b4e:
            local_c = local_14;
          }
          else {
            PVar2 = pPVar1[2];
            uVar13 = (uint)(byte)PVar2;
            PVar3 = pPVar14[2];
            if ((char)param_6 != -1) {
              if ((byte)PVar3 < 0x80) {
                uVar13 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13 >> 8;
              }
              else {
                uVar13 = (byte)PVar3 * uVar13 + 0x80;
                uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar4 = pPVar14[1];
              if ((byte)PVar4 < 0x80) {
                uVar11 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11 >> 8;
              }
              else {
                uVar11 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar4 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = *pPVar14;
              PVar5 = *pPVar1;
              if ((byte)PVar2 < 0x80) {
                uVar16 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar5 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16 >> 8;
              }
              else {
                uVar16 = (uint)(byte)PVar2 * (uint)(byte)PVar5 + 0x80;
                uVar16 = (uint)(byte)((((char)PVar2 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                      (char)PVar5) * '\x02' + 1);
              }
              uVar15 = param_6 & 0xff;
              iVar12 = ((uVar13 & 0xff) - (CONCAT11(PVar2,PVar3) & 0xff)) * uVar15 +
                       (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar3));
              local_14 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uVar11 & 0xff) - (uint)(byte)PVar4) * uVar15 +
                       (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar4));
              iVar9 = ((uVar16 & 0xff) - (uint)(byte)PVar2) * uVar15 +
                      (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)PVar2));
              local_14 = CONCAT31(CONCAT21(local_14._2_2_,
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar4
                                          ),(char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2)
              ;
              goto LAB_10083b4e;
            }
            if ((byte)PVar3 < 0x80) {
              uVar13 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
              cVar7 = (char)((uVar13 >> 8) + uVar13 >> 8);
            }
            else {
              uVar13 = (byte)PVar3 * uVar13 + 0x80;
              cVar7 = (((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) + (char)PVar2) * '\x02' +
                      '\x01';
            }
            PVar2 = pPVar14[1];
            PVar3 = pPVar1[1];
            if ((byte)PVar2 < 0x80) {
              uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
              cVar10 = (char)((uVar13 >> 8) + uVar13 >> 8);
            }
            else {
              uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
              cVar10 = (((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) + (char)PVar3) * '\x02'
                       + '\x01';
            }
            uVar6 = CONCAT21(CONCAT11(0xff,cVar7),cVar10);
            PVar2 = *pPVar14;
            PVar3 = *pPVar1;
            if ((byte)PVar2 < 0x80) {
              uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
              local_c = CONCAT31(uVar6,(char)((uVar13 >> 8) + uVar13 >> 8));
            }
            else {
              uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
              local_c = CONCAT31(uVar6,(((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                       (char)PVar3) * '\x02' + '\x01');
            }
          }
          *puVar8 = local_c;
          puVar8 = puVar8 + 1;
          local_1c = local_1c - 1;
          pPVar14 = pPVar14 + 4;
        } while (0 < (int)local_1c);
      }
      local_24 = local_24 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_20 = local_20 + in_EDX;
      uVar13 = *(uint *)(param_5 + 0xc);
      uVar11 = *(uint *)(param_5 + 4);
      uVar16 = uVar13 - uVar11;
      uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar13 < uVar11);
      if ((0x7fffffff < uVar13) && (((int)uVar13 < -1 || (uVar16 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,1>
// Address: 10083be0   Size: 1914 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelARGB8,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *in_ECX;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  int in_EDX;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  byte bVar21;
  PixelARGB8 PVar22;
  PixelARGB8 *pPVar23;
  int local_34;
  undefined4 *local_2c;
  uint local_28;
  undefined4 local_c;
  
  local_34 = 0;
  uVar17 = *(uint *)(param_5 + 4);
  uVar5 = *(uint *)(param_5 + 0xc);
  uVar9 = uVar5 - uVar17;
  uVar17 = (((int)uVar5 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar5 < uVar17);
  if ((-2 < (int)uVar17) && ((local_2c = in_ECX, uVar17 < 0x80000000 || (0x7fffffff < uVar9)))) {
    while (((int)uVar17 < 1 && (((int)uVar17 < 0 || (uVar9 < 0x80000000))))) {
      if ((int)uVar9 <= local_34) {
        return;
      }
      uVar17 = *(uint *)(param_5 + 8);
      uVar5 = *(uint *)param_5;
      local_28 = uVar17 - uVar5;
      if (((((int)uVar17 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar17 < uVar5)) +
          (uint)(0x7fffffff < local_28) != 0) break;
      if (0 < (int)local_28) {
        puVar12 = local_2c;
        pPVar23 = param_1;
        do {
          pPVar1 = pPVar23 + ((int)param_3 - (int)param_1);
          if ((char)param_6 == '\0') {
            local_c = *(undefined4 *)pPVar23;
          }
          else if ((char)param_6 == -1) {
            PVar22 = pPVar23[2];
            PVar2 = pPVar1[2];
            if ((byte)PVar22 < 0x80) {
              uVar17 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
              cVar15 = (char)((uVar17 >> 8) + uVar17 >> 8);
            }
            else {
              uVar17 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
              cVar15 = (((char)PVar22 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) * '\x02'
                       + '\x01';
            }
            PVar22 = pPVar23[1];
            PVar2 = pPVar1[1];
            if ((byte)PVar22 < 0x80) {
              uVar17 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
              cVar16 = (char)((uVar17 >> 8) + uVar17 >> 8);
            }
            else {
              uVar17 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
              cVar16 = (((char)PVar22 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) * '\x02'
                       + '\x01';
            }
            PVar22 = *pPVar23;
            PVar2 = *pPVar1;
            if ((byte)PVar22 < 0x80) {
              uVar17 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
              local_c = CONCAT13(pPVar1[3],
                                 CONCAT21(CONCAT11(cVar15,cVar16),
                                          (char)((uVar17 >> 8) + uVar17 >> 8)));
            }
            else {
              uVar17 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
              local_c = CONCAT31(CONCAT12(pPVar1[3],CONCAT11(cVar15,cVar16)),
                                 (((char)PVar22 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2
                                 ) * '\x02' + '\x01');
            }
          }
          else {
            PVar22 = pPVar23[3];
            uVar17 = (uint)(byte)pPVar1[3];
            uVar5 = param_6 & 0xff;
            uVar9 = (uint)(byte)PVar22;
            iVar13 = (uVar17 - uVar9) * uVar5 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar22));
            PVar2 = pPVar23[2];
            PVar3 = pPVar1[2];
            bVar20 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar22;
            if (bVar20 == 0xff) {
              if ((byte)PVar2 < 0x80) {
                uVar18 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18 >> 8;
              }
              else {
                uVar18 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                      (char)PVar3) * '\x02' + 1);
              }
              uVar18 = (uVar18 & 0xff) * uVar17 + 0x80;
              uVar18 = (uVar18 >> 8) + uVar18;
              uVar10 = uVar9 * (byte)PVar2 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              bVar20 = (byte)(uVar10 >> 8);
              PVar22 = pPVar23[1];
              iVar13 = ((uVar18 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar18 >> 8) < bVar20));
              PVar2 = pPVar1[1];
              if ((byte)PVar22 < 0x80) {
                uVar18 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18 >> 8;
              }
              else {
                uVar18 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uint)(byte)((((char)PVar22 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              uVar18 = (uVar18 & 0xff) * uVar17 + 0x80;
              uVar18 = (uVar18 >> 8) + uVar18;
              uVar10 = uVar9 * (byte)PVar22 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              bVar21 = (byte)(uVar10 >> 8);
              PVar22 = *pPVar23;
              iVar14 = ((uVar18 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar18 >> 8) < bVar21));
              PVar2 = *pPVar1;
              local_c._1_3_ =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar20),
                            (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21);
              if ((byte)PVar22 < 0x80) {
                uVar18 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18 >> 8;
              }
              else {
                uVar18 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uint)(byte)((((char)PVar22 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              uVar9 = (byte)PVar22 * uVar9 + 0x80;
              uVar17 = (uVar18 & 0xff) * uVar17 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              uVar17 = (uVar17 >> 8) + uVar17;
              bVar20 = (byte)(uVar9 >> 8);
              iVar13 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar17 >> 8) < bVar20));
              cVar15 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar20;
            }
            else if (bVar20 == 0) {
              if ((byte)PVar2 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                PVar22 = SUB41((uVar17 >> 8) + uVar17 >> 8,0);
              }
              else {
                uVar17 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                PVar22 = (PixelARGB8)
                         ((((char)PVar2 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar3) *
                          '\x02' + 1);
              }
              PVar3 = pPVar1[1];
              PVar4 = pPVar23[1];
              iVar13 = ((CONCAT11(PVar3,PVar22) & 0xff) - (uint)(byte)PVar2) * uVar5 +
                       (0x80 - (uint)((byte)PVar22 < (byte)PVar2));
              if ((byte)PVar4 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17 >> 8;
              }
              else {
                uVar17 = (CONCAT11(PVar3,PVar4) & 0xff) * (uint)(byte)PVar3 + 0x80;
                uVar17 = (uint)(byte)((((char)PVar4 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                      (char)PVar3) * '\x02' + 1);
              }
              PVar22 = *pPVar1;
              iVar14 = ((uVar17 & 0xff) - (CONCAT11(PVar22,PVar4) & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar4));
              PVar3 = *pPVar23;
              local_c._1_3_ =
                   (uint3)CONCAT11((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2,
                                   (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4);
              if ((byte)PVar3 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar22 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17 >> 8;
              }
              else {
                uVar17 = (CONCAT11(PVar22,PVar3) & 0xff) * (uint)(byte)PVar22 + 0x80;
                uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                      (char)PVar22) * '\x02' + 1);
              }
              iVar13 = ((uVar17 & 0xff) - (CONCAT11(PVar22,PVar3) & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar3));
              cVar15 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
            }
            else {
              if ((byte)PVar2 < 0x80) {
                uVar18 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar3 + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18 >> 8;
              }
              else {
                uVar18 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                      (char)PVar3) * '\x02' + 1);
              }
              uVar10 = (byte)PVar2 * uVar9 + 0x80;
              uVar18 = (uVar18 & 0xff) * uVar17 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              uVar18 = (uVar18 >> 8) + uVar18;
              bVar21 = (byte)(uVar10 >> 8);
              iVar13 = ((uVar18 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar18 >> 8) < bVar21));
              uVar18 = (uint)bVar20;
              uVar10 = (uint)(bVar20 >> 1);
              uVar6 = (ulonglong)
                      ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar21) * 0xff +
                      uVar10) / (ulonglong)(longlong)(int)uVar18;
              uVar7 = (undefined1)uVar6;
              if ((uVar6 & 0xff00) != 0) {
                uVar7 = 0xff;
              }
              PVar22 = pPVar23[1];
              PVar2 = pPVar1[1];
              if ((byte)PVar22 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar22 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19 >> 8;
              }
              else {
                uVar19 = (uint)(byte)PVar2 * (uint)(byte)PVar22 + 0x80;
                uVar19 = (uint)(byte)((((char)PVar22 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              uVar19 = (uVar19 & 0xff) * uVar17 + 0x80;
              uVar19 = (uVar19 >> 8) + uVar19;
              uVar11 = uVar9 * (byte)PVar22 + 0x80;
              uVar11 = (uVar11 >> 8) + uVar11;
              bVar21 = (byte)(uVar11 >> 8);
              iVar13 = ((uVar19 >> 8 & 0xff) - (uVar11 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar19 >> 8) < bVar21));
              PVar22 = *pPVar1;
              uVar19 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar21) * 0xff +
                       uVar10) / uVar18;
              uVar8 = (undefined1)uVar19;
              if ((uVar19 & 0xff00) != 0) {
                uVar8 = 0xff;
              }
              PVar2 = *pPVar23;
              local_c._1_3_ = CONCAT21(CONCAT11(bVar20,uVar7),uVar8);
              if ((byte)PVar2 < 0x80) {
                uVar19 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar22 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19 >> 8;
              }
              else {
                uVar19 = (uint)(byte)PVar22 * (uint)(byte)PVar2 + 0x80;
                uVar19 = (uint)(byte)((((char)PVar2 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                      (char)PVar22) * '\x02' + 1);
              }
              uVar17 = (uVar19 & 0xff) * uVar17 + 0x80;
              uVar17 = (uVar17 >> 8) + uVar17;
              uVar9 = uVar9 * (byte)PVar2 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              bVar20 = (byte)(uVar9 >> 8);
              iVar13 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar5 +
                       (0x80 - (uint)((byte)(uVar17 >> 8) < bVar20));
              uVar18 = ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar20) * 0xff +
                       uVar10) / uVar18;
              cVar15 = (char)uVar18;
              if ((uVar18 & 0xff00) != 0) {
                cVar15 = -1;
              }
            }
            local_c = CONCAT31(local_c._1_3_,cVar15);
          }
          *puVar12 = local_c;
          puVar12 = puVar12 + 1;
          local_28 = local_28 - 1;
          pPVar23 = pPVar23 + 4;
        } while (0 < (int)local_28);
      }
      local_34 = local_34 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      local_2c = local_2c + in_EDX;
      uVar17 = *(uint *)(param_5 + 4);
      uVar5 = *(uint *)(param_5 + 0xc);
      uVar9 = uVar5 - uVar17;
      uVar17 = (((int)uVar5 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar5 < uVar17);
      if ((0x7fffffff < uVar17) && (((int)uVar17 < -1 || (uVar9 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 10084370   Size: 1100 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelABGR32F const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               uchar param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int iVar3;
  char cVar4;
  int in_EDX;
  uint uVar5;
  PixelARGB8 *pPVar6;
  PixelARGB8 *pPVar7;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((local_8 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_c) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar2 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar6 = param_3 + 0xc;
            pPVar7 = param_1;
            do {
              uVar5 = (uint)ROUND((1.0 - *(float *)pPVar6) * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((1.0 - *(float *)pPVar6 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar7[3] + 0x80;
              cVar4 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar4 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar7;
                local_10 = CONCAT13(cVar4,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              pPVar6 = pPVar6 + 0x10;
              *(undefined4 *)(pPVar7 + (local_8 - (int)param_1)) = local_10;
              pPVar7 = pPVar7 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar6 = param_3 + 0xc;
            pPVar7 = param_1;
            do {
              uVar5 = (uint)ROUND(*(float *)pPVar6 * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar7[3] + 0x80;
              cVar4 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar4 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar7;
                local_10 = CONCAT13(cVar4,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              pPVar6 = pPVar6 + 0x10;
              *(undefined4 *)(pPVar7 + (local_8 - (int)param_1)) = local_10;
              pPVar7 = pPVar7 + 4;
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
            pPVar6 = param_3 + 0xc;
            pPVar7 = param_1;
            do {
              uVar5 = (uint)ROUND((1.0 - *(float *)pPVar6) * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((1.0 - *(float *)pPVar6 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)pPVar7[3] + 0x80;
              cVar4 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar4 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar7;
                local_10 = CONCAT13(cVar4,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              pPVar6 = pPVar6 + 0x10;
              *(undefined4 *)(pPVar7 + (local_8 - (int)param_1)) = local_10;
              pPVar7 = pPVar7 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar6 = param_3 + 0xc;
            pPVar7 = param_1;
            do {
              uVar5 = (uint)ROUND(*(float *)pPVar6 * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)pPVar7[3] + 0x80;
              cVar4 = (char)((uVar5 >> 8) + uVar5 >> 8);
              if (cVar4 == '\0') {
                local_10 = 0;
              }
              else {
                local_10._0_3_ = (undefined3)*(undefined4 *)pPVar7;
                local_10 = CONCAT13(cVar4,(undefined3)local_10);
              }
              uVar2 = uVar2 - 1;
              pPVar6 = pPVar6 + 0x10;
              *(undefined4 *)(pPVar7 + (local_8 - (int)param_1)) = local_10;
              pPVar7 = pPVar7 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      local_c = local_c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 0x10;
      local_8 = local_8 + in_EDX * 4;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 100847d0   Size: 1118 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelABGR32F const
   *,int,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned
   char,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               uchar param_8,bool param_9,bool param_10)

{
  uint uVar1;
  byte bVar2;
  int *in_ECX;
  int iVar3;
  int in_EDX;
  PixelARGB8 *pPVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  uint uVar7;
  int *piVar8;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  local_1c = 0;
  uVar5 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar7 = uVar1 - uVar5;
  uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar7)))) {
    local_8 = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_1c) {
        return;
      }
      uVar5 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8 == '\0') {
        uVar7 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar6 = param_1 + 3;
            pPVar4 = param_3 + 0xc;
            piVar8 = local_8;
            do {
              uVar5 = (uint)ROUND((1.0 - *(float *)pPVar4) * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((1.0 - *(float *)pPVar4 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)*pPVar6 + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_10 = 0;
              }
              else {
                local_10 = (uint)bVar2 << 0x18;
              }
              *piVar8 = local_10;
              uVar7 = uVar7 - 1;
              pPVar6 = pPVar6 + 4;
              piVar8 = piVar8 + 1;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar7);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar6 = param_1 + 3;
            pPVar4 = param_3 + 0xc;
            piVar8 = local_8;
            do {
              uVar5 = (uint)ROUND(*(float *)pPVar4 * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((*(float *)pPVar4 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)*pPVar6 + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_c = 0;
              }
              else {
                local_c = (uint)bVar2 << 0x18;
              }
              *piVar8 = local_c;
              uVar7 = uVar7 - 1;
              pPVar6 = pPVar6 + 4;
              piVar8 = piVar8 + 1;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar7);
          }
        }
      }
      else {
        uVar7 = uVar5 - uVar1;
        iVar3 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar6 = param_1 + 3;
            pPVar4 = param_3 + 0xc;
            piVar8 = local_8;
            do {
              uVar5 = (uint)ROUND((1.0 - *(float *)pPVar4) * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((1.0 - *(float *)pPVar4 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)*pPVar6 + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_18 = 0;
              }
              else {
                local_18 = (uint)bVar2 << 0x18;
              }
              *piVar8 = local_18;
              uVar7 = uVar7 - 1;
              pPVar6 = pPVar6 + 4;
              piVar8 = piVar8 + 1;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar7);
          }
        }
        else {
          if (iVar3 + (uint)(0x7fffffff < uVar7) != 0) break;
          if (0 < (int)uVar7) {
            pPVar6 = param_1 + 3;
            pPVar4 = param_3 + 0xc;
            piVar8 = local_8;
            do {
              uVar5 = (uint)ROUND(*(float *)pPVar4 * 255.0 + 0.5);
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((*(float *)pPVar4 <= 0.0) - 1);
              }
              uVar5 = (uVar5 & 0xff) * (param_6 & 0xffU) + 0x80;
              uVar5 = (uint)(byte)~(byte)((uVar5 >> 8) + uVar5 >> 8) * (uint)(byte)*pPVar6 + 0x80;
              bVar2 = (byte)((uVar5 >> 8) + uVar5 >> 8);
              if (bVar2 == 0) {
                local_14 = 0;
              }
              else {
                local_14 = (uint)bVar2 << 0x18;
              }
              *piVar8 = local_14;
              uVar7 = uVar7 - 1;
              pPVar6 = pPVar6 + 4;
              piVar8 = piVar8 + 1;
              pPVar4 = pPVar4 + 0x10;
            } while (0 < (int)uVar7);
          }
        }
      }
      local_1c = local_1c + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 0x10;
      local_8 = local_8 + in_EDX;
      uVar5 = *(uint *)(param_5 + 0xc);
      uVar1 = *(uint *)(param_5 + 4);
      uVar7 = uVar5 - uVar1;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 10084c40   Size: 2068 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  byte bVar6;
  uint *in_ECX;
  int iVar7;
  byte bVar8;
  int in_EDX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  PixelARGB8 *pPVar12;
  uint uVar13;
  PixelARGB8 *local_3c;
  PixelARGB8 *local_34;
  int local_30;
  uint *local_2c;
  uint local_24;
  uint local_20;
  uint *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  PixelARGB8 local_10;
  uint local_c;
  
  uVar10 = *(uint *)(param_7 + 4);
  local_30 = 0;
  uVar11 = *(uint *)(param_7 + 0xc);
  uVar13 = uVar11 - uVar10;
  uVar10 = (((int)uVar11 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar11 < uVar10);
  if ((-2 < (int)uVar10) && ((uVar10 < 0x80000000 || (0x7fffffff < uVar13)))) {
    local_2c = in_ECX;
    while (((int)uVar10 < 1 && (((int)uVar10 < 0 || (uVar13 < 0x80000000))))) {
      if ((int)uVar13 <= local_30) {
        return;
      }
      local_1c = local_2c;
      uVar10 = *(uint *)(param_7 + 8);
      uVar11 = *(uint *)param_7;
      local_c = uVar10 - uVar11;
      iVar7 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
      if ((char)param_9 == '\0') {
        if (iVar7 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_34 = param_5 + 0xc;
          pPVar12 = param_1;
          do {
            pPVar1 = pPVar12 + ((int)param_3 - (int)param_1);
            uVar10 = (uint)ROUND((1.0 - *(float *)local_34) * 255.0 + 0.5);
            if ((uVar10 & 0xffffff00) != 0) {
              uVar10 = (uint)(byte)((1.0 - *(float *)local_34 <= 0.0) - 1);
            }
            uVar10 = (uVar10 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar10 = ((uVar10 >> 8) + uVar10 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
            if (bVar6 == 0) {
              uVar10 = *(uint *)pPVar12;
              local_24 = uVar10 >> 8;
              local_18 = uVar10;
LAB_1008539e:
              uVar11 = local_18 >> 0x10;
              local_18 = local_18 >> 0x18;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar12[2];
              if (bVar6 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar12[1];
                PVar4 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar4 = *pPVar12;
                PVar5 = *pPVar1;
                if ((byte)PVar4 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar4 * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar9 = (uint)bVar6;
                local_10 = SUB41(uVar10,0);
                iVar7 = ((uVar10 & 0xff) - (uint)(byte)PVar3) * uVar9 +
                        (0x80 - (uint)((byte)local_10 < (byte)PVar3));
                local_18 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar11 & 0xff) - (uint)(byte)PVar2) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar2));
                bVar6 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2;
                iVar7 = ((uVar13 & 0xff) - (uint)(byte)PVar4) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar4));
                bVar8 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4;
                uVar10 = (uint)bVar8;
                local_18 = CONCAT31(CONCAT21(local_18._2_2_,bVar6),bVar8);
                local_24 = (uint)bVar6;
                goto LAB_1008539e;
              }
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar12[1];
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                bVar6 = (((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)PVar2) * '\x02'
                        + 1;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar12;
              if ((byte)PVar3 < 0x80) {
                local_18 = 0xff;
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                local_24 = (uint)bVar6;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                local_18 = 0xff;
                local_24 = (uint)bVar6;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
            }
            local_c = local_c - 1;
            *local_1c = ((local_18 << 8 | uVar11 & 0xff) << 8 | local_24 & 0xff) << 8 |
                        uVar10 & 0xff;
            local_1c = local_1c + 1;
            local_34 = local_34 + 0x10;
            pPVar12 = pPVar12 + 4;
          } while (0 < (int)local_c);
        }
      }
      else {
        if (iVar7 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_3c = param_5 + 0xc;
          pPVar12 = param_1;
          do {
            pPVar1 = pPVar12 + ((int)param_3 - (int)param_1);
            uVar10 = (uint)ROUND(*(float *)local_3c * 255.0 + 0.5);
            if ((uVar10 & 0xffffff00) != 0) {
              uVar10 = (uint)(byte)((*(float *)local_3c <= 0.0) - 1);
            }
            uVar10 = (uVar10 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar10 = ((uVar10 >> 8) + uVar10 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
            if (bVar6 == 0) {
              uVar10 = *(uint *)pPVar12;
              local_20 = uVar10 >> 8;
              local_14 = uVar10;
LAB_1008501b:
              uVar11 = local_14 >> 0x10;
              local_14 = local_14 >> 0x18;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar12[2];
              if (bVar6 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar12[1];
                PVar4 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar4 = *pPVar12;
                PVar5 = *pPVar1;
                if ((byte)PVar4 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar4 * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar9 = (uint)bVar6;
                local_10 = SUB41(uVar10,0);
                iVar7 = ((uVar10 & 0xff) - (uint)(byte)PVar3) * uVar9 +
                        (0x80 - (uint)((byte)local_10 < (byte)PVar3));
                local_14 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar11 & 0xff) - (uint)(byte)PVar2) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar2));
                bVar6 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2;
                iVar7 = ((uVar13 & 0xff) - (uint)(byte)PVar4) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar4));
                bVar8 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4;
                uVar10 = (uint)bVar8;
                local_14 = CONCAT31(CONCAT21(local_14._2_2_,bVar6),bVar8);
                local_20 = (uint)bVar6;
                goto LAB_1008501b;
              }
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar12[1];
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                bVar6 = (((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)PVar2) * '\x02'
                        + 1;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar12;
              if ((byte)PVar3 < 0x80) {
                local_14 = 0xff;
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                local_20 = (uint)bVar6;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                local_14 = 0xff;
                local_20 = (uint)bVar6;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
            }
            local_c = local_c - 1;
            *local_1c = ((local_14 << 8 | uVar11 & 0xff) << 8 | local_20 & 0xff) << 8 |
                        uVar10 & 0xff;
            local_1c = local_1c + 1;
            local_3c = local_3c + 0x10;
            pPVar12 = pPVar12 + 4;
          } while (0 < (int)local_c);
        }
      }
      local_30 = local_30 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_2c = local_2c + in_EDX;
      uVar10 = *(uint *)(param_7 + 0xc);
      uVar11 = *(uint *)(param_7 + 4);
      uVar13 = uVar10 - uVar11;
      uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
      if ((0x7fffffff < uVar10) && (((int)uVar10 < -1 || (uVar13 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
// Address: 10085460   Size: 3701 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,0>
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
  ulonglong uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  char cVar10;
  byte bVar11;
  undefined4 *in_ECX;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  int in_EDX;
  byte bVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  PixelARGB8 *local_44;
  uint local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  uint local_28;
  undefined4 local_24;
  PixelARGB8 *local_20;
  uint local_1c;
  PixelARGB8 *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  uVar20 = *(uint *)(param_7 + 4);
  local_38 = 0;
  uVar13 = *(uint *)(param_7 + 0xc);
  uVar21 = uVar13 - uVar20;
  uVar20 = (((int)uVar13 >> 0x1f) - ((int)uVar20 >> 0x1f)) - (uint)(uVar13 < uVar20);
  if ((-2 < (int)uVar20) && ((uVar20 < 0x80000000 || (0x7fffffff < uVar21)))) {
    local_34 = in_ECX;
    while (((int)uVar20 < 1 && (((int)uVar20 < 0 || (uVar21 < 0x80000000))))) {
      if ((int)uVar21 <= local_38) {
        return;
      }
      local_30 = local_34;
      uVar20 = *(uint *)(param_7 + 8);
      local_20 = param_1;
      uVar13 = *(uint *)param_7;
      local_1c = uVar20 - uVar13;
      iVar12 = (((int)uVar20 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar20 < uVar13);
      if ((char)param_9 == '\0') {
        if (iVar12 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_14 = param_5 + 0xc;
          do {
            pPVar1 = local_20 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)ROUND((1.0 - *(float *)local_14) * 255.0 + 0.5);
            if ((uVar20 & 0xffffff00) != 0) {
              uVar20 = (uint)(byte)((1.0 - *(float *)local_14 <= 0.0) - 1);
            }
            uVar20 = (uVar20 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar20 = ((uVar20 >> 8) + uVar20 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar11 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar11 == 0) {
              local_10 = *(undefined4 *)local_20;
            }
            else {
              PVar2 = local_20[3];
              if (PVar2 == (PixelARGB8)0x0) {
                local_10 = CONCAT13(bVar11,(int3)*(undefined4 *)pPVar1);
              }
              else {
                PVar3 = pPVar1[2];
                PVar4 = local_20[2];
                if (bVar11 == 0xff) {
                  uVar20 = (uint)(byte)PVar3;
                  if ((byte)PVar4 < 0x80) {
                    uVar13 = (byte)((char)PVar4 * '\x02') * uVar20 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                  }
                  else {
                    uVar13 = (byte)PVar4 * uVar20 + 0x80;
                    uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar4 = pPVar1[1];
                  PVar5 = local_20[1];
                  uVar21 = (uint)(byte)PVar4;
                  if ((byte)PVar5 < 0x80) {
                    uVar14 = (byte)((char)PVar5 * '\x02') * uVar21 + 0x80;
                    local_44 = (PixelARGB8 *)((uVar14 >> 8) + uVar14 >> 8);
                  }
                  else {
                    uVar14 = (byte)PVar5 * uVar21 + 0x80;
                    local_44 = (PixelARGB8 *)
                               (uint)(byte)((((char)PVar5 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                  }
                  PVar5 = *pPVar1;
                  PVar6 = *local_20;
                  uVar14 = (uint)(byte)PVar5;
                  if ((byte)PVar6 < 0x80) {
                    uVar15 = (byte)((char)PVar6 * '\x02') * uVar14 + 0x80;
                    local_3c = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar6 * uVar14 + 0x80;
                    local_3c = (uint)(byte)((((char)PVar6 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar5) * '\x02' + 1);
                  }
                  uVar15 = (uint)(byte)PVar2;
                  iVar12 = ((uVar13 & 0xff) - uVar20) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar3));
                  local_2c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8)
                                                        + (char)PVar3) << 0x10);
                  iVar12 = (((uint)local_44 & 0xff) - uVar21) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(local_44,0) < (byte)PVar4));
                  iVar16 = ((local_3c & 0xff) - uVar14) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(local_3c,0) < (byte)PVar5));
                  local_2c = CONCAT31(CONCAT21(local_2c._2_2_,
                                               (char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                               (char)PVar4),
                                      (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar5);
                  local_10 = local_2c;
                }
                else {
                  uVar21 = (uint)(byte)PVar2;
                  uVar20 = (uint)bVar11;
                  uVar14 = (uint)(byte)PVar4;
                  uVar13 = uVar21 * uVar20 + 0x80;
                  bVar11 = ((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) + bVar11;
                  uVar13 = (uint)(byte)PVar3;
                  if (bVar11 == 0xff) {
                    if ((byte)PVar4 < 0x80) {
                      uVar15 = (byte)((char)PVar4 * '\x02') * uVar13 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = uVar13 * uVar14 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar12 = ((uVar15 & 0xff) - uVar13) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
                    uVar13 = uVar21 * uVar14 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar11 = (byte)(uVar13 >> 8);
                    iVar12 = ((uint)bVar18 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    PVar2 = pPVar1[1];
                    PVar3 = local_20[1];
                    uVar13 = (uint)(byte)PVar2;
                    if ((byte)PVar3 < 0x80) {
                      uVar14 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = uVar13 * (byte)PVar3 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar16 = ((uVar14 & 0xff) - uVar13) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar2));
                    bVar19 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar2;
                    uVar13 = uVar21 * (byte)PVar3 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar18 = (byte)(uVar13 >> 8);
                    PVar2 = *pPVar1;
                    iVar16 = ((uint)bVar19 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar19 < bVar18));
                    uVar13 = (uint)(byte)PVar2;
                    local_10._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11
                                          ),(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar18);
                    PVar3 = *local_20;
                    if ((byte)PVar3 < 0x80) {
                      uVar14 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = uVar13 * (byte)PVar3 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar14 & 0xff) - uVar13) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar2));
                    uVar13 = (byte)PVar3 * uVar21 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    bVar11 = (byte)(uVar13 >> 8);
                    iVar12 = ((uint)bVar18 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    cVar10 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11;
                  }
                  else {
                    if ((byte)PVar4 < 0x80) {
                      uVar15 = (byte)((char)PVar4 * '\x02') * uVar13 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = uVar13 * uVar14 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar12 = ((uVar15 & 0xff) - uVar13) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    uVar15 = (uint)bVar11;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
                    uVar13 = uVar21 * uVar14 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar19 = (byte)(uVar13 >> 8);
                    uVar14 = (uint)(bVar11 >> 1);
                    iVar12 = ((uint)bVar18 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar18 < bVar19));
                    uVar7 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)uVar15;
                    uVar8 = (undefined1)uVar7;
                    if ((uVar7 & 0xff00) != 0) {
                      uVar8 = 0xff;
                    }
                    PVar2 = pPVar1[1];
                    uVar13 = (uint)(byte)PVar2;
                    PVar3 = local_20[1];
                    if ((byte)PVar3 < 0x80) {
                      uVar17 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
                      uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                    }
                    else {
                      uVar17 = uVar13 * (byte)PVar3 + 0x80;
                      uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar17 & 0xff) - uVar13) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar2));
                    bVar19 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    uVar13 = uVar21 * (byte)PVar3 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar18 = (byte)(uVar13 >> 8);
                    PVar2 = *pPVar1;
                    uVar17 = (uint)(byte)PVar2;
                    iVar12 = ((uint)bVar19 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar19 < bVar18));
                    uVar13 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar18) *
                              0xff + uVar14) / uVar15;
                    uVar9 = (undefined1)uVar13;
                    if ((uVar13 & 0xff00) != 0) {
                      uVar9 = 0xff;
                    }
                    local_10._1_3_ = CONCAT21(CONCAT11(bVar11,uVar8),uVar9);
                    PVar3 = *local_20;
                    if ((byte)PVar3 < 0x80) {
                      uVar13 = (byte)((char)PVar3 * '\x02') * uVar17 + 0x80;
                      uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                    }
                    else {
                      uVar13 = uVar17 * (byte)PVar3 + 0x80;
                      uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar13 & 0xff) - uVar17) * uVar21 +
                             (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar2));
                    uVar13 = uVar21 * (byte)PVar3 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    bVar11 = (byte)(uVar13 >> 8);
                    iVar12 = ((uint)bVar18 - (uVar13 >> 8 & 0xff)) * uVar20 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    uVar15 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11) *
                              0xff + uVar14) / uVar15;
                    cVar10 = (char)uVar15;
                    if ((uVar15 & 0xff00) != 0) {
                      cVar10 = -1;
                    }
                  }
                  local_10 = CONCAT31(local_10._1_3_,cVar10);
                }
              }
            }
            local_1c = local_1c - 1;
            *local_30 = local_10;
            local_30 = local_30 + 1;
            local_14 = local_14 + 0x10;
            local_20 = local_20 + 4;
          } while (0 < (int)local_1c);
        }
      }
      else {
        if (iVar12 + (uint)(0x7fffffff < local_1c) != 0) break;
        if (0 < (int)local_1c) {
          local_44 = param_5 + 0xc;
          do {
            pPVar1 = local_20 + ((int)param_3 - (int)param_1);
            uVar20 = (uint)ROUND(*(float *)local_44 * 255.0 + 0.5);
            if ((uVar20 & 0xffffff00) != 0) {
              uVar20 = (uint)(byte)((*(float *)local_44 <= 0.0) - 1);
            }
            uVar20 = (uVar20 & 0xff) * (param_8 & 0xffU) + 0x80;
            uVar20 = ((uVar20 >> 8) + uVar20 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar11 = (byte)((uVar20 >> 8) + uVar20 >> 8);
            if (bVar11 == 0) {
              local_c = *(undefined4 *)local_20;
            }
            else {
              PVar2 = local_20[3];
              if (PVar2 == (PixelARGB8)0x0) {
                local_c = CONCAT13(bVar11,(int3)*(undefined4 *)pPVar1);
              }
              else {
                PVar3 = pPVar1[2];
                PVar4 = local_20[2];
                if (bVar11 == 0xff) {
                  uVar20 = (uint)(byte)PVar3;
                  if ((byte)PVar4 < 0x80) {
                    uVar13 = (byte)((char)PVar4 * '\x02') * uVar20 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                  }
                  else {
                    uVar13 = (byte)PVar4 * uVar20 + 0x80;
                    uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar4 = pPVar1[1];
                  PVar5 = local_20[1];
                  uVar21 = (uint)(byte)PVar4;
                  if ((byte)PVar5 < 0x80) {
                    uVar14 = (byte)((char)PVar5 * '\x02') * uVar21 + 0x80;
                    local_28 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (byte)PVar5 * uVar21 + 0x80;
                    local_28 = (uint)(byte)((((char)PVar5 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                  }
                  PVar5 = *local_20;
                  PVar6 = *pPVar1;
                  uVar14 = (uint)(byte)PVar6;
                  if ((byte)PVar5 < 0x80) {
                    uVar15 = (byte)((char)PVar5 * '\x02') * uVar14 + 0x80;
                    local_14 = (PixelARGB8 *)((uVar15 >> 8) + uVar15 >> 8);
                  }
                  else {
                    uVar15 = (byte)PVar5 * uVar14 + 0x80;
                    local_14 = (PixelARGB8 *)
                               (uint)(byte)((((char)PVar5 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar6) * '\x02' + 1);
                  }
                  uVar15 = (uint)(byte)PVar2;
                  iVar12 = ((uVar13 & 0xff) - uVar20) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar3));
                  local_24 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8)
                                                        + (char)PVar3) << 0x10);
                  iVar12 = ((local_28 & 0xff) - uVar21) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(local_28,0) < (byte)PVar4));
                  iVar16 = (((uint)local_14 & 0xff) - uVar14) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(local_14,0) < (byte)PVar6));
                  local_24 = CONCAT31(CONCAT21(local_24._2_2_,
                                               (char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                               (char)PVar4),
                                      (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar6);
                  local_c = local_24;
                }
                else {
                  uVar20 = (uint)(byte)PVar2;
                  uVar21 = (uint)bVar11;
                  uVar14 = (uint)(byte)PVar4;
                  uVar13 = uVar21 * uVar20 + 0x80;
                  bVar11 = ((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) + bVar11;
                  uVar13 = (uint)(byte)PVar3;
                  if (bVar11 == 0xff) {
                    if ((byte)PVar4 < 0x80) {
                      uVar15 = (byte)((char)PVar4 * '\x02') * uVar13 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = uVar13 * uVar14 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar12 = ((uVar15 & 0xff) - uVar13) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    uVar13 = uVar14 * uVar20 + 0x80;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar11 = (byte)(uVar13 >> 8);
                    PVar2 = pPVar1[1];
                    uVar14 = (uint)(byte)PVar2;
                    iVar12 = ((uint)bVar18 - (uVar13 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    PVar3 = local_20[1];
                    if ((byte)PVar3 < 0x80) {
                      uVar13 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                      uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                    }
                    else {
                      uVar13 = uVar14 * (byte)PVar3 + 0x80;
                      uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar16 = ((uVar13 & 0xff) - uVar14) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar2));
                    bVar19 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar2;
                    uVar13 = (byte)PVar3 * uVar20 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar18 = (byte)(uVar13 >> 8);
                    PVar2 = *pPVar1;
                    uVar14 = (uint)(byte)PVar2;
                    iVar16 = ((uint)bVar19 - (uVar13 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar19 < bVar18));
                    local_c._1_3_ =
                         CONCAT21(CONCAT11(0xff,(char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11
                                          ),(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar18);
                    PVar3 = *local_20;
                    if ((byte)PVar3 < 0x80) {
                      uVar13 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                      uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                    }
                    else {
                      uVar13 = uVar14 * (byte)PVar3 + 0x80;
                      uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar13 & 0xff) - uVar14) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar2));
                    uVar20 = (byte)PVar3 * uVar20 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    bVar11 = (byte)(uVar20 >> 8);
                    iVar12 = ((uint)bVar18 - (uVar20 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    cVar10 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11;
                  }
                  else {
                    if ((byte)PVar4 < 0x80) {
                      uVar15 = (byte)((char)PVar4 * '\x02') * uVar13 + 0x80;
                      uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                    }
                    else {
                      uVar15 = uVar13 * uVar14 + 0x80;
                      uVar15 = (uint)(byte)((((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar12 = ((uVar15 & 0xff) - uVar13) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                    uVar15 = uVar14 * uVar20 + 0x80;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
                    uVar15 = (uVar15 >> 8) + uVar15;
                    uVar13 = (uint)bVar11;
                    bVar19 = (byte)(uVar15 >> 8);
                    uVar14 = (uint)(bVar11 >> 1);
                    iVar12 = ((uint)bVar18 - (uVar15 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar19));
                    PVar2 = pPVar1[1];
                    uVar7 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)uVar13;
                    uVar15 = (uint)(byte)PVar2;
                    uVar8 = (undefined1)uVar7;
                    if ((uVar7 & 0xff00) != 0) {
                      uVar8 = 0xff;
                    }
                    PVar3 = local_20[1];
                    if ((byte)PVar3 < 0x80) {
                      uVar17 = (byte)((char)PVar3 * '\x02') * uVar15 + 0x80;
                      uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                    }
                    else {
                      uVar17 = (byte)PVar3 * uVar15 + 0x80;
                      uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar17 & 0xff) - uVar15) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar2));
                    bVar19 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    uVar15 = (byte)PVar3 * uVar20 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15;
                    bVar18 = (byte)(uVar15 >> 8);
                    iVar12 = ((uint)bVar19 - (uVar15 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar19 < bVar18));
                    uVar15 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar18) *
                              0xff + uVar14) / uVar13;
                    uVar9 = (undefined1)uVar15;
                    if ((uVar15 & 0xff00) != 0) {
                      uVar9 = 0xff;
                    }
                    PVar2 = *pPVar1;
                    local_c._1_3_ = CONCAT21(CONCAT11(bVar11,uVar8),uVar9);
                    uVar15 = (uint)(byte)PVar2;
                    PVar3 = *local_20;
                    if ((byte)PVar3 < 0x80) {
                      uVar17 = (byte)((char)PVar3 * '\x02') * uVar15 + 0x80;
                      uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                    }
                    else {
                      uVar17 = uVar15 * (byte)PVar3 + 0x80;
                      uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar12 = ((uVar17 & 0xff) - uVar15) * uVar20 +
                             (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar2));
                    uVar20 = (byte)PVar3 * uVar20 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20;
                    bVar18 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
                    bVar11 = (byte)(uVar20 >> 8);
                    iVar12 = ((uint)bVar18 - (uVar20 >> 8 & 0xff)) * uVar21 +
                             (0x80 - (uint)(bVar18 < bVar11));
                    uVar13 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar11) *
                              0xff + uVar14) / uVar13;
                    cVar10 = (char)uVar13;
                    if ((uVar13 & 0xff00) != 0) {
                      cVar10 = -1;
                    }
                  }
                  local_c = CONCAT31(local_c._1_3_,cVar10);
                }
              }
            }
            local_1c = local_1c - 1;
            *local_30 = local_c;
            local_30 = local_30 + 1;
            local_44 = local_44 + 0x10;
            local_20 = local_20 + 4;
          } while (0 < (int)local_1c);
        }
      }
      local_38 = local_38 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_34 = local_34 + in_EDX;
      uVar20 = *(uint *)(param_7 + 0xc);
      uVar13 = *(uint *)(param_7 + 4);
      uVar21 = uVar20 - uVar13;
      uVar20 = (((int)uVar20 >> 0x1f) - ((int)uVar13 >> 0x1f)) - (uint)(uVar20 < uVar13);
      if ((0x7fffffff < uVar20) && (((int)uVar20 < -1 || (uVar21 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 100862e0   Size: 2009 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8
   *,int,struct ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const
   *,int,struct ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  byte bVar6;
  uint *in_ECX;
  int iVar7;
  byte bVar8;
  int in_EDX;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  PixelARGB8 *pPVar12;
  uint uVar13;
  PixelARGB8 *local_3c;
  PixelARGB8 *local_34;
  int local_30;
  uint *local_2c;
  uint local_24;
  uint local_20;
  uint *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  PixelARGB8 local_10;
  uint local_c;
  
  uVar10 = *(uint *)(param_7 + 4);
  local_30 = 0;
  uVar11 = *(uint *)(param_7 + 0xc);
  uVar13 = uVar11 - uVar10;
  uVar10 = (((int)uVar11 >> 0x1f) - ((int)uVar10 >> 0x1f)) - (uint)(uVar11 < uVar10);
  if ((-2 < (int)uVar10) && ((uVar10 < 0x80000000 || (0x7fffffff < uVar13)))) {
    local_2c = in_ECX;
    while (((int)uVar10 < 1 && (((int)uVar10 < 0 || (uVar13 < 0x80000000))))) {
      if ((int)uVar13 <= local_30) {
        return;
      }
      local_1c = local_2c;
      uVar10 = *(uint *)(param_7 + 8);
      uVar11 = *(uint *)param_7;
      local_c = uVar10 - uVar11;
      iVar7 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
      if ((char)param_9 == '\0') {
        if (iVar7 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_34 = param_5 + 0xc;
          pPVar12 = param_1;
          do {
            pPVar1 = pPVar12 + ((int)param_3 - (int)param_1);
            uVar10 = (uint)ROUND((1.0 - *(float *)local_34) * 255.0 + 0.5);
            if ((uVar10 & 0xffffff00) != 0) {
              uVar10 = (uint)(byte)((1.0 - *(float *)local_34 <= 0.0) - 1);
            }
            uVar10 = (uVar10 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
            if (bVar6 == 0) {
              uVar10 = *(uint *)pPVar12;
              local_24 = uVar10 >> 8;
              local_18 = uVar10;
LAB_10086a03:
              uVar11 = local_18 >> 0x10;
              local_18 = local_18 >> 0x18;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar12[2];
              if (bVar6 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar12[1];
                PVar4 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar4 = *pPVar12;
                PVar5 = *pPVar1;
                if ((byte)PVar4 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar4 * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar9 = (uint)bVar6;
                local_10 = SUB41(uVar10,0);
                iVar7 = ((uVar10 & 0xff) - (uint)(byte)PVar3) * uVar9 +
                        (0x80 - (uint)((byte)local_10 < (byte)PVar3));
                local_18 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar11 & 0xff) - (uint)(byte)PVar2) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar2));
                bVar6 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2;
                iVar7 = ((uVar13 & 0xff) - (uint)(byte)PVar4) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar4));
                bVar8 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4;
                uVar10 = (uint)bVar8;
                local_18 = CONCAT31(CONCAT21(local_18._2_2_,bVar6),bVar8);
                local_24 = (uint)bVar6;
                goto LAB_10086a03;
              }
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar12[1];
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                bVar6 = (((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)PVar2) * '\x02'
                        + 1;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar12;
              if ((byte)PVar3 < 0x80) {
                local_18 = 0xff;
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                local_24 = (uint)bVar6;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                local_18 = 0xff;
                local_24 = (uint)bVar6;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
            }
            local_c = local_c - 1;
            *local_1c = ((local_18 << 8 | uVar11 & 0xff) << 8 | local_24 & 0xff) << 8 |
                        uVar10 & 0xff;
            local_1c = local_1c + 1;
            local_34 = local_34 + 0x10;
            pPVar12 = pPVar12 + 4;
          } while (0 < (int)local_c);
        }
      }
      else {
        if (iVar7 + (uint)(0x7fffffff < local_c) != 0) break;
        if (0 < (int)local_c) {
          local_3c = param_5 + 0xc;
          pPVar12 = param_1;
          do {
            pPVar1 = pPVar12 + ((int)param_3 - (int)param_1);
            uVar10 = (uint)ROUND(*(float *)local_3c * 255.0 + 0.5);
            if ((uVar10 & 0xffffff00) != 0) {
              uVar10 = (uint)(byte)((*(float *)local_3c <= 0.0) - 1);
            }
            uVar10 = (uVar10 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
            if (bVar6 == 0) {
              uVar10 = *(uint *)pPVar12;
              local_20 = uVar10 >> 8;
              local_14 = uVar10;
LAB_100866a0:
              uVar11 = local_14 >> 0x10;
              local_14 = local_14 >> 0x18;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar12[2];
              if (bVar6 != 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar12[1];
                PVar4 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar11 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11 >> 8;
                }
                else {
                  uVar11 = (uint)(byte)PVar2 * (uint)(byte)PVar4 + 0x80;
                  uVar11 = (uint)(byte)((((char)PVar2 - (char)((uVar11 >> 8) + uVar11 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar4 = *pPVar12;
                PVar5 = *pPVar1;
                if ((byte)PVar4 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar4 * (uint)(byte)PVar5 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar9 = (uint)bVar6;
                local_10 = SUB41(uVar10,0);
                iVar7 = ((uVar10 & 0xff) - (uint)(byte)PVar3) * uVar9 +
                        (0x80 - (uint)((byte)local_10 < (byte)PVar3));
                local_14 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar7 = ((uVar11 & 0xff) - (uint)(byte)PVar2) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar2));
                bVar6 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2;
                iVar7 = ((uVar13 & 0xff) - (uint)(byte)PVar4) * uVar9 +
                        (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar4));
                bVar8 = (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar4;
                uVar10 = (uint)bVar8;
                local_14 = CONCAT31(CONCAT21(local_14._2_2_,bVar6),bVar8);
                local_20 = (uint)bVar6;
                goto LAB_100866a0;
              }
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar11 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar12[1];
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                bVar6 = (byte)((uVar10 >> 8) + uVar10 >> 8);
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                bVar6 = (((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)PVar2) * '\x02'
                        + 1;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar12;
              if ((byte)PVar3 < 0x80) {
                local_14 = 0xff;
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                local_20 = (uint)bVar6;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                local_14 = 0xff;
                local_20 = (uint)bVar6;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar2) * '\x02' + 1);
              }
            }
            local_c = local_c - 1;
            *local_1c = ((local_14 << 8 | uVar11 & 0xff) << 8 | local_20 & 0xff) << 8 |
                        uVar10 & 0xff;
            local_1c = local_1c + 1;
            local_3c = local_3c + 0x10;
            pPVar12 = pPVar12 + 4;
          } while (0 < (int)local_c);
        }
      }
      local_30 = local_30 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_2c = local_2c + in_EDX;
      uVar10 = *(uint *)(param_7 + 0xc);
      uVar11 = *(uint *)(param_7 + 4);
      uVar13 = uVar10 - uVar11;
      uVar10 = (((int)uVar10 >> 0x1f) - ((int)uVar11 >> 0x1f)) - (uint)(uVar10 < uVar11);
      if ((0x7fffffff < uVar10) && (((int)uVar10 < -1 || (uVar13 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
// Address: 10086ac0   Size: 3924 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelARGB8@1@HPBU21@H1HPBUPixelABGR32F@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine::PixelARGB8,struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelARGB8 *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,unsigned char,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F,1>
               (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
               int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *in_ECX;
  int iVar12;
  uint uVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  int in_EDX;
  uint uVar17;
  uint uVar18;
  byte bVar19;
  PixelARGB8 PVar20;
  uint uVar21;
  PixelARGB8 *pPVar22;
  int local_40;
  PixelARGB8 *local_3c;
  undefined4 *local_34;
  uint local_2c;
  undefined4 *local_28;
  PixelARGB8 *local_24;
  PixelARGB8 *local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_40 = 0;
  uVar17 = *(uint *)(param_7 + 4);
  uVar21 = *(uint *)(param_7 + 0xc);
  uVar9 = uVar21 - uVar17;
  uVar17 = (((int)uVar21 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar21 < uVar17);
  if ((-2 < (int)uVar17) && ((local_34 = in_ECX, uVar17 < 0x80000000 || (0x7fffffff < uVar9)))) {
    while (((int)uVar17 < 1 && (((int)uVar17 < 0 || (uVar9 < 0x80000000))))) {
      if ((int)uVar9 <= local_40) {
        return;
      }
      local_28 = local_34;
      uVar17 = *(uint *)(param_7 + 8);
      local_18 = param_1;
      uVar21 = *(uint *)param_7;
      local_2c = uVar17 - uVar21;
      uVar17 = (((int)uVar17 >> 0x1f) - ((int)uVar21 >> 0x1f)) - (uint)(uVar17 < uVar21);
      if ((char)param_9 == '\0') {
        if (((int)uVar17 < -1) ||
           ((((0x7fffffff < uVar17 && (local_2c < 0x80000000)) || (0 < (int)uVar17)) ||
            ((-1 < (int)uVar17 && (0x7fffffff < local_2c)))))) break;
        if (0 < (int)local_2c) {
          local_24 = param_5 + 0xc;
          pPVar22 = param_1;
          do {
            pPVar1 = pPVar22 + ((int)param_3 - (int)param_1);
            uVar17 = (uint)ROUND((1.0 - *(float *)local_24) * 255.0 + 0.5);
            if ((uVar17 & 0xffffff00) != 0) {
              uVar17 = (uint)(byte)((1.0 - *(float *)local_24 <= 0.0) - 1);
            }
            uVar17 = (uVar17 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar6 = (byte)((uVar17 >> 8) + uVar17 >> 8);
            if (bVar6 == 0) {
              local_10 = *(undefined4 *)pPVar22;
            }
            else if (bVar6 == 0xff) {
              PVar2 = pPVar1[2];
              PVar20 = pPVar22[2];
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                cVar15 = (char)((uVar17 >> 8) + uVar17 >> 8);
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                cVar15 = (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar1[1];
              PVar20 = pPVar22[1];
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                cVar16 = (char)((uVar17 >> 8) + uVar17 >> 8);
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                cVar16 = (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar1;
              PVar20 = *pPVar22;
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                local_10 = CONCAT13(pPVar1[3],
                                    CONCAT21(CONCAT11(cVar15,cVar16),
                                             (char)((uVar17 >> 8) + uVar17 >> 8)));
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                local_10 = CONCAT31(CONCAT12(pPVar1[3],CONCAT11(cVar15,cVar16)),
                                    (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                    (char)PVar2) * '\x02' + '\x01');
              }
            }
            else {
              PVar2 = pPVar22[3];
              uVar17 = (uint)(byte)PVar2;
              uVar21 = (uint)(byte)pPVar1[3];
              uVar9 = (uint)bVar6;
              PVar20 = pPVar1[2];
              iVar12 = (uVar21 - uVar17) * uVar9 + (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar6 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
              PVar2 = pPVar22[2];
              if (bVar6 == 0xff) {
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar10 = (byte)PVar2 * uVar17 + 0x80;
                uVar13 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar6 = (byte)(uVar10 >> 8);
                iVar12 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar6));
                PVar2 = pPVar22[1];
                PVar20 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar10 = (byte)PVar2 * uVar17 + 0x80;
                uVar13 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar19 = (byte)(uVar10 >> 8);
                PVar2 = *pPVar22;
                iVar14 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                PVar20 = *pPVar1;
                local_10._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6),
                              (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar19);
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar10 = (byte)PVar2 * uVar17 + 0x80;
                uVar17 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar6 = (byte)(uVar10 >> 8);
                iVar12 = ((uVar17 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar6));
                cVar15 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6;
              }
              else if (bVar6 == 0) {
                if ((byte)PVar2 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  PVar20 = SUB41((uVar17 >> 8) + uVar17 >> 8,0);
                }
                else {
                  uVar17 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  PVar20 = (PixelARGB8)
                           ((((char)PVar2 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar20) *
                            '\x02' + 1);
                }
                PVar3 = pPVar1[1];
                PVar4 = pPVar22[1];
                iVar12 = ((CONCAT11(PVar3,PVar20) & 0xff) - (uint)(byte)PVar2) * uVar9 +
                         (0x80 - (uint)((byte)PVar20 < (byte)PVar2));
                if ((byte)PVar4 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                }
                else {
                  uVar17 = (CONCAT11(PVar3,PVar4) & 0xff) * (uint)(byte)PVar3 + 0x80;
                  uVar17 = (uint)(byte)((((char)PVar4 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                        (char)PVar3) * '\x02' + 1);
                }
                PVar20 = *pPVar1;
                iVar14 = ((uVar17 & 0xff) - (CONCAT11(PVar20,PVar4) & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar4));
                PVar3 = *pPVar22;
                local_10._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2,
                                     (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4);
                if ((byte)PVar3 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                }
                else {
                  uVar17 = (CONCAT11(PVar20,PVar3) & 0xff) * (uint)(byte)PVar20 + 0x80;
                  uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                iVar12 = ((uVar17 & 0xff) - (CONCAT11(PVar20,PVar3) & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar3));
                cVar15 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
              }
              else {
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar10 = (byte)PVar2 * uVar17 + 0x80;
                uVar13 = (uVar13 & 0xff) * uVar21 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar19 = (byte)(uVar10 >> 8);
                iVar12 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                uVar13 = (uint)bVar6;
                uVar10 = (uint)(bVar6 >> 1);
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) * 0xff +
                        uVar10) / (ulonglong)(longlong)(int)uVar13;
                uVar7 = (undefined1)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                PVar2 = pPVar22[1];
                PVar20 = pPVar1[1];
                if ((byte)PVar2 < 0x80) {
                  uVar18 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                }
                else {
                  uVar18 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar18 = (uint)(byte)((((char)PVar2 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar11 = (byte)PVar2 * uVar17 + 0x80;
                uVar18 = (uVar18 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar18 = (uVar18 >> 8) + uVar18;
                bVar19 = (byte)(uVar11 >> 8);
                iVar12 = ((uVar18 >> 8 & 0xff) - (uVar11 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar18 >> 8) < bVar19));
                PVar2 = *pPVar1;
                uVar18 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) * 0xff
                         + uVar10) / uVar13;
                PVar20 = *pPVar22;
                uVar8 = (undefined1)uVar18;
                if ((uVar18 & 0xff00) != 0) {
                  uVar8 = 0xff;
                }
                local_10._1_3_ = CONCAT21(CONCAT11(bVar6,uVar7),uVar8);
                if ((byte)PVar20 < 0x80) {
                  uVar18 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                }
                else {
                  uVar18 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                  uVar18 = (uint)(byte)((((char)PVar20 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar11 = (byte)PVar20 * uVar17 + 0x80;
                uVar17 = (uVar18 & 0xff) * uVar21 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar6 = (byte)(uVar11 >> 8);
                iVar12 = ((uVar17 >> 8 & 0xff) - (uVar11 >> 8 & 0xff)) * uVar9 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar6));
                uVar13 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6) * 0xff +
                         uVar10) / uVar13;
                cVar15 = (char)uVar13;
                if ((uVar13 & 0xff00) != 0) {
                  cVar15 = -1;
                }
              }
              local_10 = CONCAT31(local_10._1_3_,cVar15);
            }
            *local_28 = local_10;
            local_28 = local_28 + 1;
            local_24 = local_24 + 0x10;
            local_2c = local_2c - 1;
            pPVar22 = pPVar22 + 4;
          } while (0 < (int)local_2c);
        }
      }
      else {
        if (((((int)uVar17 < -1) || ((0x7fffffff < uVar17 && (local_2c < 0x80000000)))) ||
            (0 < (int)uVar17)) || ((-1 < (int)uVar17 && (0x7fffffff < local_2c)))) break;
        if (0 < (int)local_2c) {
          local_3c = param_5 + 0xc;
          do {
            pPVar22 = local_18 + ((int)param_3 - (int)param_1);
            uVar17 = (uint)ROUND(*(float *)local_3c * 255.0 + 0.5);
            if ((uVar17 & 0xffffff00) != 0) {
              uVar17 = (uint)(byte)((*(float *)local_3c <= 0.0) - 1);
            }
            uVar17 = (uVar17 & 0xff) * (param_8 & 0xffU) + 0x80;
            bVar6 = (byte)((uVar17 >> 8) + uVar17 >> 8);
            if (bVar6 == 0) {
              local_c = *(undefined4 *)local_18;
            }
            else if (bVar6 == 0xff) {
              PVar2 = pPVar22[2];
              PVar20 = local_18[2];
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                cVar15 = (char)((uVar17 >> 8) + uVar17 >> 8);
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                cVar15 = (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar22[1];
              PVar20 = local_18[1];
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                cVar16 = (char)((uVar17 >> 8) + uVar17 >> 8);
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                cVar16 = (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar2) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar22;
              PVar20 = *local_18;
              if ((byte)PVar20 < 0x80) {
                uVar17 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                local_c = CONCAT13(pPVar22[3],
                                   CONCAT21(CONCAT11(cVar15,cVar16),
                                            (char)((uVar17 >> 8) + uVar17 >> 8)));
              }
              else {
                uVar17 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                local_c = CONCAT31(CONCAT12(pPVar22[3],CONCAT11(cVar15,cVar16)),
                                   (((char)PVar20 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                   (char)PVar2) * '\x02' + '\x01');
              }
            }
            else {
              PVar2 = local_18[3];
              uVar17 = (uint)(byte)pPVar22[3];
              uVar21 = (uint)bVar6;
              uVar9 = (uint)(byte)PVar2;
              iVar12 = (uVar17 - uVar9) * uVar21 + (0x80 - (uint)((byte)pPVar22[3] < (byte)PVar2));
              PVar20 = pPVar22[2];
              bVar6 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2;
              PVar2 = local_18[2];
              if (bVar6 == 0xff) {
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar13 = (uVar13 & 0xff) * uVar17 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar10 = uVar9 * (byte)PVar2 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                bVar6 = (byte)(uVar10 >> 8);
                iVar12 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar6));
                PVar2 = pPVar22[1];
                PVar20 = local_18[1];
                if ((byte)PVar20 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar20 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar13 = (uVar13 & 0xff) * uVar17 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar10 = uVar9 * (byte)PVar20 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10;
                bVar19 = (byte)(uVar10 >> 8);
                iVar14 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                PVar2 = *pPVar22;
                local_c._1_3_ =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6),
                              (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar19);
                PVar20 = *local_18;
                if ((byte)PVar20 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar20 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar17 = (uVar13 & 0xff) * uVar17 + 0x80;
                uVar9 = uVar9 * (byte)PVar20 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar6 = (byte)(uVar9 >> 8);
                iVar12 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar6));
                cVar15 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6;
              }
              else if (bVar6 == 0) {
                if ((byte)PVar2 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  PVar20 = SUB41((uVar17 >> 8) + uVar17 >> 8,0);
                }
                else {
                  uVar17 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  PVar20 = (PixelARGB8)
                           ((((char)PVar2 - (char)((uVar17 >> 8) + uVar17 >> 8)) + (char)PVar20) *
                            '\x02' + 1);
                }
                PVar3 = pPVar22[1];
                PVar4 = local_18[1];
                iVar12 = ((CONCAT11(PVar3,PVar20) & 0xff) - (uint)(byte)PVar2) * uVar21 +
                         (0x80 - (uint)((byte)PVar20 < (byte)PVar2));
                if ((byte)PVar4 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                }
                else {
                  uVar17 = (CONCAT11(PVar3,PVar4) & 0xff) * (uint)(byte)PVar3 + 0x80;
                  uVar17 = (uint)(byte)((((char)PVar4 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                        (char)PVar3) * '\x02' + 1);
                }
                PVar20 = *pPVar22;
                iVar14 = ((uVar17 & 0xff) - (CONCAT11(PVar20,PVar4) & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar4));
                PVar3 = *local_18;
                local_c._1_3_ =
                     (uint3)CONCAT11((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2,
                                     (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4);
                if ((byte)PVar3 < 0x80) {
                  uVar17 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17 >> 8;
                }
                else {
                  uVar17 = (CONCAT11(PVar20,PVar3) & 0xff) * (uint)(byte)PVar20 + 0x80;
                  uVar17 = (uint)(byte)((((char)PVar3 - (char)((uVar17 >> 8) + uVar17 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                iVar12 = ((uVar17 & 0xff) - (CONCAT11(PVar20,PVar3) & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)SUB41(uVar17,0) < (byte)PVar3));
                cVar15 = (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar3;
              }
              else {
                if ((byte)PVar2 < 0x80) {
                  uVar13 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar20 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = (uint)(byte)PVar20 * (uint)(byte)PVar2 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar2 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar20) * '\x02' + 1);
                }
                uVar13 = (uVar13 & 0xff) * uVar17 + 0x80;
                uVar10 = (byte)PVar2 * uVar9 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                uVar10 = (uVar10 >> 8) + uVar10;
                bVar19 = (byte)(uVar10 >> 8);
                iVar12 = ((uVar13 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar13 >> 8) < bVar19));
                uVar13 = (uint)bVar6;
                uVar10 = (uint)(bVar6 >> 1);
                PVar2 = pPVar22[1];
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) * 0xff +
                        uVar10) / (ulonglong)(longlong)(int)uVar13;
                uVar7 = (undefined1)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                PVar20 = local_18[1];
                if ((byte)PVar20 < 0x80) {
                  uVar18 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                }
                else {
                  uVar18 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar18 = (uint)(byte)((((char)PVar20 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar18 = (uVar18 & 0xff) * uVar17 + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18;
                uVar11 = uVar9 * (byte)PVar20 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                bVar19 = (byte)(uVar11 >> 8);
                iVar12 = ((uVar18 >> 8 & 0xff) - (uVar11 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar18 >> 8) < bVar19));
                PVar2 = *pPVar22;
                uVar18 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar19) * 0xff
                         + uVar10) / uVar13;
                uVar8 = (undefined1)uVar18;
                if ((uVar18 & 0xff00) != 0) {
                  uVar8 = 0xff;
                }
                local_c._1_3_ = CONCAT21(CONCAT11(bVar6,uVar7),uVar8);
                PVar20 = *local_18;
                if ((byte)PVar20 < 0x80) {
                  uVar18 = (uint)(byte)((char)PVar20 * '\x02') * (uint)(byte)PVar2 + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18 >> 8;
                }
                else {
                  uVar18 = (uint)(byte)PVar2 * (uint)(byte)PVar20 + 0x80;
                  uVar18 = (uint)(byte)((((char)PVar20 - (char)((uVar18 >> 8) + uVar18 >> 8)) +
                                        (char)PVar2) * '\x02' + 1);
                }
                uVar17 = (uVar18 & 0xff) * uVar17 + 0x80;
                uVar9 = uVar9 * (byte)PVar20 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar6 = (byte)(uVar9 >> 8);
                iVar12 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar6));
                uVar13 = ((uint)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) + bVar6) * 0xff +
                         uVar10) / uVar13;
                cVar15 = (char)uVar13;
                if ((uVar13 & 0xff00) != 0) {
                  cVar15 = -1;
                }
              }
              local_c = CONCAT31(local_c._1_3_,cVar15);
            }
            *local_28 = local_c;
            local_28 = local_28 + 1;
            local_3c = local_3c + 0x10;
            local_2c = local_2c - 1;
            local_18 = local_18 + 4;
          } while (0 < (int)local_2c);
        }
      }
      local_40 = local_40 + 1;
      param_1 = param_1 + param_2 * 4;
      param_3 = param_3 + param_4 * 4;
      param_5 = param_5 + param_6 * 0x10;
      local_34 = local_34 + in_EDX;
      uVar17 = *(uint *)(param_7 + 4);
      uVar21 = *(uint *)(param_7 + 0xc);
      uVar9 = uVar21 - uVar17;
      uVar17 = (((int)uVar21 >> 0x1f) - ((int)uVar17 >> 0x1f)) - (uint)(uVar21 < uVar17);
      if ((0x7fffffff < uVar17) && (((int)uVar17 < -1 || (uVar9 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10091050   Size: 999 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelARGB8 const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelARGB8 *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  int in_EDX;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar3 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar3;
  uVar3 = (((int)uVar1 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar1 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar2)))) {
    local_14 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_18) {
        return;
      }
      uVar3 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar2 = uVar3 - uVar1;
        iVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar8 = (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar7] *
                      *(float *)(pPVar6 + 8);
              if (fVar8 == 0.0) {
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
                fVar11 = 0.0;
              }
              else {
                fVar11 = *(float *)(pPVar6 + -4) * 0.0;
                fVar10 = *(float *)pPVar6 * 0.0;
                fVar9 = *(float *)((int)pfVar4 + ((int)param_1 - local_14)) * 0.0;
              }
              pfVar4[-2] = fVar11;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar10;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar9;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar8;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar8 = (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar7] *
                      *(float *)(pPVar6 + 8);
              if (fVar8 == 0.0) {
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
                fVar11 = 0.0;
              }
              else {
                fVar11 = *(float *)(pPVar6 + -4) * 0.0;
                fVar10 = *(float *)pPVar6 * 0.0;
                fVar9 = *(float *)(((int)param_1 - local_14) + (int)pfVar4) * 0.0;
              }
              pfVar4[-2] = fVar11;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar10;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar9;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar8;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar3 - uVar1;
        iVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar3 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar8 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar7]) *
                      *(float *)(pPVar6 + 8);
              if (fVar8 == 0.0) {
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
                fVar11 = 0.0;
              }
              else {
                fVar11 = *(float *)(pPVar6 + -4) * 0.0;
                fVar10 = *(float *)pPVar6 * 0.0;
                fVar9 = *(float *)((int)pfVar4 + ((int)param_1 - local_14)) * 0.0;
              }
              pfVar4[-2] = fVar11;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar10;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar9;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar8;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pPVar7 = param_3 + 3;
            pfVar4 = (float *)(local_14 + 8);
            pPVar6 = param_1 + 4;
            do {
              fVar8 = (1.0 - (float)param_6 * (float)(&DAT_10012640)[(byte)*pPVar7]) *
                      *(float *)(pPVar6 + 8);
              if (fVar8 == 0.0) {
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
                fVar11 = 0.0;
              }
              else {
                fVar11 = *(float *)(pPVar6 + -4) * 0.0;
                fVar10 = *(float *)pPVar6 * 0.0;
                fVar9 = *(float *)((int)pfVar4 + ((int)param_1 - local_14)) * 0.0;
              }
              pfVar4[-2] = fVar11;
              uVar2 = uVar2 - 1;
              pfVar4[-1] = fVar10;
              pPVar6 = pPVar6 + 0x10;
              *pfVar4 = fVar9;
              pPVar7 = pPVar7 + 4;
              pfVar4[1] = fVar8;
              pfVar4 = pfVar4 + 4;
            } while (0 < (int)uVar2);
          }
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_18 = local_18 + 1;
      param_3 = param_3 + param_4 * 4;
      local_14 = local_14 + in_EDX * 0x10;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
// Address: 100915b0   Size: 383 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               RectT<ImagingEngine::IntegerTypes> *param_5,float param_6)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  PixelABGR32F *pPVar3;
  int in_EDX;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float *local_14;
  
  uVar4 = *(uint *)(param_3 + 4);
  iVar6 = 0;
  uVar1 = *(uint *)(param_3 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_14 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= iVar6) {
        return;
      }
      uVar4 = *(uint *)(param_3 + 8);
      uVar1 = *(uint *)param_3;
      uVar2 = uVar4 - uVar1;
      if (((((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1)) +
          (uint)(0x7fffffff < uVar2) != 0) break;
      if (0 < (int)uVar2) {
        pPVar3 = param_1 + 4;
        pfVar5 = local_14;
        do {
          fStack_24 = (float)param_4 * *(float *)(pPVar3 + 8);
          if (fStack_24 == 0.0) {
            fStack_24 = 0.0;
            fStack_28 = 0.0;
            fStack_2c = 0.0;
            local_30 = 0.0;
          }
          else {
            local_30 = *(float *)(pPVar3 + -4) * 0.0;
            fStack_2c = *(float *)pPVar3 * 0.0;
            fStack_28 = *(float *)(pPVar3 + 4) * 0.0;
          }
          uVar2 = uVar2 - 1;
          pPVar3 = pPVar3 + 0x10;
          *pfVar5 = local_30;
          pfVar5[1] = fStack_2c;
          pfVar5[2] = fStack_28;
          pfVar5[3] = fStack_24;
          pfVar5 = pfVar5 + 4;
        } while (0 < (int)uVar2);
      }
      iVar6 = iVar6 + 1;
      param_1 = param_1 + param_2 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar4 = *(uint *)(param_3 + 4);
      uVar1 = *(uint *)(param_3 + 0xc);
      uVar2 = uVar1 - uVar4;
      uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
      if ((0x7fffffff < uVar4) && (((int)uVar4 < -1 || (uVar2 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 10091740   Size: 1459 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
              fVar7 = *(float *)local_14;
              local_50 = *(float *)pPVar4;
              if (fStack_44 == 1.0) {
                if (fVar7 <= 0.5) {
                  local_50 = (fVar7 + fVar7) * local_50;
                }
                else {
                  fVar7 = (fVar7 + local_50) - fVar7 * local_50;
                  local_50 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar4 + 4);
                if (fVar7 <= 0.5) {
                  fStack_4c = (fVar7 + fVar7) * fStack_4c;
                }
                else {
                  fVar7 = (fStack_4c + fVar7) - fStack_4c * fVar7;
                  fStack_4c = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar4 + 8);
                if (fVar7 <= 0.5) {
                  fStack_48 = (fVar7 + fVar7) * fStack_48;
                }
                else {
                  fVar7 = (fStack_48 + fVar7) - fStack_48 * fVar7;
                  fStack_48 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar7 <= 0.5) {
                  local_50 = (fVar7 + fVar7) * local_50;
                }
                else {
                  fVar8 = (local_50 + fVar7) - local_50 * fVar7;
                  local_50 = (fVar8 + fVar8) - 1.0;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= 0.5) {
                  fVar8 = (fStack_4c + fStack_4c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_4c) - fVar8 * fStack_4c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= 0.5) {
                  fVar9 = (fStack_48 + fStack_48) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_48) - fVar9 * fStack_48;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                local_50 = (local_50 - fVar7) * fStack_44 + fVar7;
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar9 - fStack_48) * fStack_44 + fStack_48;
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
              fVar7 = *(float *)local_14;
              local_40 = *(float *)pPVar4;
              if (fStack_34 == 1.0) {
                if (fVar7 <= 0.5) {
                  local_40 = (fVar7 + fVar7) * local_40;
                }
                else {
                  fVar7 = (fVar7 + local_40) - fVar7 * local_40;
                  local_40 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar4 + 4);
                if (fVar7 <= 0.5) {
                  fStack_3c = (fVar7 + fVar7) * fStack_3c;
                }
                else {
                  fVar7 = (fStack_3c + fVar7) - fStack_3c * fVar7;
                  fStack_3c = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar4 + 8);
                if (fVar7 <= 0.5) {
                  fStack_38 = (fVar7 + fVar7) * fStack_38;
                }
                else {
                  fVar7 = (fStack_38 + fVar7) - fStack_38 * fVar7;
                  fStack_38 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar7 <= 0.5) {
                  local_40 = (fVar7 + fVar7) * local_40;
                }
                else {
                  fVar8 = (local_40 + fVar7) - local_40 * fVar7;
                  local_40 = (fVar8 + fVar8) - 1.0;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= 0.5) {
                  fVar8 = (fStack_3c + fStack_3c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_3c) - fVar8 * fStack_3c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= 0.5) {
                  fVar9 = (fStack_38 + fStack_38) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_38) - fVar9 * fStack_38;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                local_40 = (local_40 - fVar7) * fStack_34 + fVar7;
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar9 - fStack_38) * fStack_34 + fStack_38;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
// Address: 10091d00   Size: 2336 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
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
  PixelABGR32F *pPVar9;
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
      local_18 = local_1c;
      uVar7 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      uVar5 = uVar7 - uVar4;
      iVar6 = (((int)uVar7 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar7 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
        if (0 < (int)uVar5) {
          pPVar9 = param_5 + 3;
          do {
            pPVar8 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar9] *
                     *(float *)(pPVar8 + 0xc);
            if (fVar12 == 0.0) {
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
                fStack_44 = fVar12;
              }
              else if (fVar12 == 1.0) {
                fVar12 = *(float *)local_14;
                fVar10 = *(float *)pPVar8;
                if (fVar12 <= 0.5) {
                  fVar10 = (fVar12 + fVar12) * fVar10;
                }
                else {
                  fVar12 = (fVar12 + fVar10) - fVar12 * fVar10;
                  fVar10 = (fVar12 + fVar12) - 1.0;
                }
                fVar12 = *(float *)(local_14 + 4);
                fVar13 = *(float *)(pPVar8 + 4);
                if (fVar12 <= 0.5) {
                  fVar13 = (fVar12 + fVar12) * fVar13;
                }
                else {
                  fVar12 = (fVar13 + fVar12) - fVar13 * fVar12;
                  fVar13 = (fVar12 + fVar12) - 1.0;
                }
                fVar12 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar8 + 8);
                if (fVar12 <= 0.5) {
                  fVar12 = (fVar12 + fVar12) * fStack_48;
                }
                else {
                  fVar12 = (fStack_48 + fVar12) - fStack_48 * fVar12;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                local_50 = (fVar10 - *(float *)pPVar8) * fVar1 + *(float *)pPVar8;
                fStack_4c = (fVar13 - *(float *)(pPVar8 + 4)) * fVar1 + *(float *)(pPVar8 + 4);
                fStack_48 = (fVar12 - fStack_48) * fVar1 + fStack_48;
                fStack_44 = 1.0;
              }
              else {
                fVar10 = *(float *)local_14;
                fVar13 = *(float *)pPVar8;
                fStack_44 = (fVar1 - fVar12 * fVar1) + fVar12;
                if (fStack_44 == 1.0) {
                  if (fVar10 <= 0.5) {
                    fVar11 = (fVar10 + fVar10) * fVar13;
                  }
                  else {
                    fVar11 = (fVar10 + fVar13) - fVar10 * fVar13;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_50 = (((fVar11 - fVar13) * fVar1 + fVar13) - fVar10 * fVar1) * fVar12 +
                             fVar10 * fVar1;
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= 0.5) {
                    fVar13 = (fVar10 + fVar10) * fVar2;
                  }
                  else {
                    fVar13 = (fVar2 + fVar10) - fVar2 * fVar10;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fVar11 = *(float *)(pPVar8 + 8);
                  fStack_4c = (((fVar13 - fVar2) * fVar1 + fVar2) - fVar10 * fVar1) * fVar12 +
                              fVar10 * fVar1;
                  fVar10 = *(float *)(local_14 + 8);
                  if (fVar10 <= 0.5) {
                    fVar13 = (fVar10 + fVar10) * fVar11;
                  }
                  else {
                    fVar13 = (fVar11 + fVar10) - fVar11 * fVar10;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_48 = (((fVar13 - fVar11) * fVar1 + fVar11) - fVar10 * fVar1) * fVar12 +
                              fVar10 * fVar1;
                }
                else {
                  if (fVar10 <= 0.5) {
                    fVar11 = (fVar10 + fVar10) * fVar13;
                  }
                  else {
                    fVar11 = (fVar13 + fVar10) - fVar13 * fVar10;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  fVar3 = *(float *)(local_14 + 4);
                  local_50 = ((((fVar11 - fVar13) * fVar1 + fVar13) - fVar10 * fVar1) * fVar12 +
                             fVar10 * fVar1) / fStack_44;
                  if (fVar3 <= 0.5) {
                    fVar10 = (fVar3 + fVar3) * fVar2;
                  }
                  else {
                    fVar10 = (fVar2 + fVar3) - fVar2 * fVar3;
                    fVar10 = (fVar10 + fVar10) - 1.0;
                  }
                  fVar13 = *(float *)(pPVar8 + 8);
                  fVar11 = *(float *)(local_14 + 8);
                  fStack_4c = ((((fVar10 - fVar2) * fVar1 + fVar2) - fVar3 * fVar1) * fVar12 +
                              fVar3 * fVar1) / fStack_44;
                  if (fVar11 <= 0.5) {
                    fVar10 = (fVar11 + fVar11) * fVar13;
                  }
                  else {
                    fVar10 = (fVar13 + fVar11) - fVar13 * fVar11;
                    fVar10 = (fVar10 + fVar10) - 1.0;
                  }
                  fStack_48 = ((((fVar10 - fVar13) * fVar1 + fVar13) - fVar11 * fVar1) * fVar12 +
                              fVar11 * fVar1) / fStack_44;
                }
              }
            }
            uVar5 = uVar5 - 1;
            pPVar9 = pPVar9 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar5);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < uVar5) != 0) break;
        if (0 < (int)uVar5) {
          pPVar9 = param_5 + 3;
          do {
            pPVar8 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar9] *
                     *(float *)(pPVar8 + 0xc);
            if (fVar12 == 0.0) {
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
                fStack_34 = fVar12;
              }
              else if (fVar12 == 1.0) {
                fVar12 = *(float *)local_14;
                fVar10 = *(float *)pPVar8;
                if (fVar12 <= 0.5) {
                  fVar10 = (fVar12 + fVar12) * fVar10;
                }
                else {
                  fVar12 = (fVar12 + fVar10) - fVar12 * fVar10;
                  fVar10 = (fVar12 + fVar12) - 1.0;
                }
                fVar12 = *(float *)(local_14 + 4);
                fVar13 = *(float *)(pPVar8 + 4);
                if (fVar12 <= 0.5) {
                  fVar13 = (fVar12 + fVar12) * fVar13;
                }
                else {
                  fVar12 = (fVar13 + fVar12) - fVar13 * fVar12;
                  fVar13 = (fVar12 + fVar12) - 1.0;
                }
                fVar12 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar8 + 8);
                if (fVar12 <= 0.5) {
                  fVar12 = (fVar12 + fVar12) * fStack_38;
                }
                else {
                  fVar12 = (fStack_38 + fVar12) - fStack_38 * fVar12;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                local_40 = (fVar10 - *(float *)pPVar8) * fVar1 + *(float *)pPVar8;
                fStack_3c = (fVar13 - *(float *)(pPVar8 + 4)) * fVar1 + *(float *)(pPVar8 + 4);
                fStack_38 = (fVar12 - fStack_38) * fVar1 + fStack_38;
                fStack_34 = 1.0;
              }
              else {
                fVar10 = *(float *)local_14;
                fVar13 = *(float *)pPVar8;
                fStack_34 = (fVar1 - fVar12 * fVar1) + fVar12;
                if (fStack_34 == 1.0) {
                  if (fVar10 <= 0.5) {
                    fVar11 = (fVar10 + fVar10) * fVar13;
                  }
                  else {
                    fVar11 = (fVar10 + fVar13) - fVar10 * fVar13;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  local_40 = (((fVar11 - fVar13) * fVar1 + fVar13) - fVar10 * fVar1) * fVar12 +
                             fVar10 * fVar1;
                  fVar10 = *(float *)(local_14 + 4);
                  if (fVar10 <= 0.5) {
                    fVar13 = (fVar10 + fVar10) * fVar2;
                  }
                  else {
                    fVar13 = (fVar2 + fVar10) - fVar2 * fVar10;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fVar11 = *(float *)(pPVar8 + 8);
                  fStack_3c = (((fVar13 - fVar2) * fVar1 + fVar2) - fVar10 * fVar1) * fVar12 +
                              fVar10 * fVar1;
                  fVar10 = *(float *)(local_14 + 8);
                  if (fVar10 <= 0.5) {
                    fVar13 = (fVar10 + fVar10) * fVar11;
                  }
                  else {
                    fVar13 = (fVar11 + fVar10) - fVar11 * fVar10;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_38 = (((fVar13 - fVar11) * fVar1 + fVar11) - fVar10 * fVar1) * fVar12 +
                              fVar10 * fVar1;
                }
                else {
                  if (fVar10 <= 0.5) {
                    fVar11 = (fVar10 + fVar10) * fVar13;
                  }
                  else {
                    fVar11 = (fVar13 + fVar10) - fVar13 * fVar10;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar8 + 4);
                  fVar3 = *(float *)(local_14 + 4);
                  local_40 = ((((fVar11 - fVar13) * fVar1 + fVar13) - fVar10 * fVar1) * fVar12 +
                             fVar10 * fVar1) / fStack_34;
                  if (fVar3 <= 0.5) {
                    fVar10 = (fVar3 + fVar3) * fVar2;
                  }
                  else {
                    fVar10 = (fVar3 + fVar2) - fVar3 * fVar2;
                    fVar10 = (fVar10 + fVar10) - 1.0;
                  }
                  fVar13 = *(float *)(pPVar8 + 8);
                  fVar11 = *(float *)(local_14 + 8);
                  fStack_3c = ((((fVar10 - fVar2) * fVar1 + fVar2) - fVar3 * fVar1) * fVar12 +
                              fVar3 * fVar1) / fStack_34;
                  if (fVar11 <= 0.5) {
                    fVar10 = (fVar11 + fVar11) * fVar13;
                  }
                  else {
                    fVar10 = (fVar13 + fVar11) - fVar13 * fVar11;
                    fVar10 = (fVar10 + fVar10) - 1.0;
                  }
                  fStack_38 = ((((fVar10 - fVar13) * fVar1 + fVar13) - fVar11 * fVar1) * fVar12 +
                              fVar11 * fVar1) / fStack_34;
                }
              }
            }
            uVar5 = uVar5 - 1;
            pPVar9 = pPVar9 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar5);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10092630   Size: 1448 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  uint uVar2;
  float *in_ECX;
  int iVar3;
  int in_EDX;
  uint uVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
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
  uVar4 = *(uint *)(param_7 + 4);
  uVar1 = *(uint *)(param_7 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    local_1c = in_ECX;
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_20) {
        return;
      }
      local_14 = param_1;
      local_18 = local_1c;
      uVar4 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      uVar2 = uVar4 - uVar1;
      iVar3 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          pPVar6 = param_5 + 3;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar6];
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar7 = *(float *)local_14;
              local_50 = *(float *)pPVar5;
              if (fStack_44 == 1.0) {
                if (fVar7 <= 0.5) {
                  local_50 = (fVar7 + fVar7) * local_50;
                }
                else {
                  fVar7 = (fVar7 + local_50) - fVar7 * local_50;
                  local_50 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar5 + 4);
                if (fVar7 <= 0.5) {
                  fStack_4c = (fVar7 + fVar7) * fStack_4c;
                }
                else {
                  fVar7 = (fVar7 + fStack_4c) - fVar7 * fStack_4c;
                  fStack_4c = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar5 + 8);
                if (fVar7 <= 0.5) {
                  fStack_48 = (fVar7 + fVar7) * fStack_48;
                }
                else {
                  fVar7 = (fVar7 + fStack_48) - fVar7 * fStack_48;
                  fStack_48 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar7 <= 0.5) {
                  local_50 = (fVar7 + fVar7) * local_50;
                }
                else {
                  fVar8 = (local_50 + fVar7) - local_50 * fVar7;
                  local_50 = (fVar8 + fVar8) - 1.0;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_4c <= 0.5) {
                  fVar8 = (fStack_4c + fStack_4c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_4c) - fVar8 * fStack_4c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_48 <= 0.5) {
                  fVar9 = (fStack_48 + fStack_48) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_48) - fVar9 * fStack_48;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                local_50 = (local_50 - fVar7) * fStack_44 + fVar7;
                fStack_4c = (fVar8 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar9 - fStack_48) * fStack_44 + fStack_48;
                fStack_44 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            pPVar6 = pPVar6 + 4;
            *local_18 = local_50;
            local_18[1] = fStack_4c;
            local_18[2] = fStack_48;
            local_18[3] = fStack_44;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < uVar2) != 0) break;
        if (0 < (int)uVar2) {
          pPVar6 = param_5 + 3;
          do {
            pPVar5 = local_14 + ((int)param_3 - (int)param_1);
            fStack_34 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar6];
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar7 = *(float *)local_14;
              local_40 = *(float *)pPVar5;
              if (fStack_34 == 1.0) {
                if (fVar7 <= 0.5) {
                  local_40 = (fVar7 + fVar7) * local_40;
                }
                else {
                  fVar7 = (fVar7 + local_40) - fVar7 * local_40;
                  local_40 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar5 + 4);
                if (fVar7 <= 0.5) {
                  fStack_3c = (fVar7 + fVar7) * fStack_3c;
                }
                else {
                  fVar7 = (fVar7 + fStack_3c) - fVar7 * fStack_3c;
                  fStack_3c = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar5 + 8);
                if (fVar7 <= 0.5) {
                  fStack_38 = (fVar7 + fVar7) * fStack_38;
                }
                else {
                  fVar7 = (fVar7 + fStack_38) - fVar7 * fStack_38;
                  fStack_38 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar7 <= 0.5) {
                  local_40 = (fVar7 + fVar7) * local_40;
                }
                else {
                  fVar8 = (local_40 + fVar7) - local_40 * fVar7;
                  local_40 = (fVar8 + fVar8) - 1.0;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar8 = *(float *)(pPVar5 + 4);
                if (fStack_3c <= 0.5) {
                  fVar8 = (fStack_3c + fStack_3c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_3c) - fVar8 * fStack_3c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar9 = *(float *)(pPVar5 + 8);
                if (fStack_38 <= 0.5) {
                  fVar9 = (fStack_38 + fStack_38) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_38) - fVar9 * fStack_38;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                local_40 = (local_40 - fVar7) * fStack_34 + fVar7;
                fStack_3c = (fVar8 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar9 - fStack_38) * fStack_34 + fStack_38;
                fStack_34 = 1.0;
              }
            }
            uVar2 = uVar2 - 1;
            pPVar6 = pPVar6 + 4;
            *local_18 = local_40;
            local_18[1] = fStack_3c;
            local_18[2] = fStack_38;
            local_18[3] = fStack_34;
            local_18 = local_18 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)uVar2);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_20 = local_20 + 1;
      param_5 = param_5 + param_6 * 4;
      local_1c = local_1c + in_EDX * 4;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
// Address: 10092be0   Size: 2649 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HPBUPixelARGB8@1@HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelARGB8 const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelARGB8 *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  float fVar1;
  uint uVar2;
  float *in_ECX;
  uint uVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  uint uVar5;
  PixelABGR32F *pPVar6;
  float fVar7;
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
  uVar3 = *(uint *)(param_7 + 4);
  uVar2 = *(uint *)(param_7 + 0xc);
  uVar5 = uVar2 - uVar3;
  uVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar2 < uVar3);
  if ((-2 < (int)uVar3) && ((uVar3 < 0x80000000 || (0x7fffffff < uVar5)))) {
    local_20 = in_ECX;
    while (((int)uVar3 < 1 && (((int)uVar3 < 0 || (uVar5 < 0x80000000))))) {
      if ((int)uVar5 <= local_24) {
        return;
      }
      local_14 = param_1;
      local_18 = local_20;
      uVar3 = *(uint *)(param_7 + 8);
      uVar2 = *(uint *)param_7;
      local_1c = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((char)param_9 == '\0') {
        if (((int)uVar3 < -1) ||
           ((((0x7fffffff < uVar3 && (local_1c < 0x80000000)) || (0 < (int)uVar3)) ||
            ((-1 < (int)uVar3 && (0x7fffffff < local_1c)))))) break;
        if (0 < (int)local_1c) {
          pPVar6 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)~(byte)*pPVar6];
            if (fVar12 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else if (fVar12 == 1.0) {
              fVar12 = *(float *)local_14;
              local_50 = *(float *)pPVar4;
              if (fVar12 <= 0.5) {
                local_50 = (fVar12 + fVar12) * local_50;
              }
              else {
                fVar12 = (local_50 + fVar12) - local_50 * fVar12;
                local_50 = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 4);
              fStack_4c = *(float *)(pPVar4 + 4);
              if (fVar12 <= 0.5) {
                fStack_4c = (fVar12 + fVar12) * fStack_4c;
              }
              else {
                fVar12 = (fStack_4c + fVar12) - fStack_4c * fVar12;
                fStack_4c = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 8);
              fStack_48 = *(float *)(pPVar4 + 8);
              if (fVar12 <= 0.5) {
                fStack_44 = *(float *)(pPVar4 + 0xc);
                fStack_48 = (fVar12 + fVar12) * fStack_48;
              }
              else {
                fVar12 = (fStack_48 + fVar12) - fStack_48 * fVar12;
                fStack_48 = (fVar12 + fVar12) - 1.0;
                fStack_44 = *(float *)(pPVar4 + 0xc);
              }
            }
            else {
              fVar8 = *(float *)(pPVar4 + 0xc);
              fVar10 = *(float *)(local_14 + 0xc);
              local_50 = *(float *)local_14;
              fVar11 = *(float *)pPVar4;
              fStack_44 = (fVar8 - fVar10) * fVar12 + fVar10;
              if (fStack_44 == 1.0) {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar11 = (local_50 + fVar11) - local_50 * fVar11;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(local_14 + 4);
                local_50 = (fVar8 * fVar11 - local_50 * fVar10) * fVar12 + local_50 * fVar10;
                fVar11 = *(float *)(pPVar4 + 4);
                if (fVar9 <= 0.5) {
                  fVar11 = (fVar9 + fVar9) * fVar11;
                }
                else {
                  fVar11 = (fVar9 + fVar11) - fVar9 * fVar11;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 8);
                fStack_4c = (fVar8 * fVar11 - fVar10 * fVar9) * fVar12 + fVar10 * fVar9;
                fVar11 = *(float *)(local_14 + 8);
                if (fVar11 <= 0.5) {
                  fVar7 = (fVar11 + fVar11) * fVar7;
                }
                else {
                  fVar9 = (fVar7 + fVar11) - fVar7 * fVar11;
                  fVar7 = (fVar9 + fVar9) - 1.0;
                }
                fStack_48 = (fVar8 * fVar7 - fVar10 * fVar11) * fVar12 + fVar10 * fVar11;
              }
              else if (fStack_44 == 0.0) {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar8 = (fVar11 + local_50) - fVar11 * local_50;
                  fVar11 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                local_50 = (fVar11 - local_50) * fVar12 + local_50;
                fStack_4c = *(float *)(local_14 + 4);
                if (fStack_4c <= 0.5) {
                  fVar8 = (fStack_4c + fStack_4c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_4c) - fVar8 * fStack_4c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fVar10 = *(float *)(pPVar4 + 8);
                fStack_4c = (fVar8 - fStack_4c) * fVar12 + fStack_4c;
                fStack_48 = *(float *)(local_14 + 8);
                if (fStack_48 <= 0.5) {
                  fVar10 = (fStack_48 + fStack_48) * fVar10;
                }
                else {
                  fVar8 = (fVar10 + fStack_48) - fVar10 * fStack_48;
                  fVar10 = (fVar8 + fVar8) - 1.0;
                }
                fStack_48 = (fVar10 - fStack_48) * fVar12 + fStack_48;
              }
              else {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar11 = (fVar11 + local_50) - fVar11 * local_50;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(local_14 + 4);
                fVar7 = *(float *)(pPVar4 + 4);
                local_50 = ((fVar8 * fVar11 - local_50 * fVar10) * fVar12 + local_50 * fVar10) /
                           fStack_44;
                if (fVar9 <= 0.5) {
                  fVar7 = (fVar9 + fVar9) * fVar7;
                }
                else {
                  fVar11 = (fVar9 + fVar7) - fVar9 * fVar7;
                  fVar7 = (fVar11 + fVar11) - 1.0;
                }
                fVar11 = *(float *)(pPVar4 + 8);
                fVar1 = *(float *)(local_14 + 8);
                fStack_4c = ((fVar8 * fVar7 - fVar10 * fVar9) * fVar12 + fVar10 * fVar9) / fStack_44
                ;
                if (fVar1 <= 0.5) {
                  fVar11 = (fVar1 + fVar1) * fVar11;
                }
                else {
                  fVar11 = (fVar11 + fVar1) - fVar11 * fVar1;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fStack_48 = ((fVar8 * fVar11 - fVar10 * fVar1) * fVar12 + fVar10 * fVar1) /
                            fStack_44;
              }
            }
            pPVar6 = pPVar6 + 4;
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
        if (((((int)uVar3 < -1) || ((0x7fffffff < uVar3 && (local_1c < 0x80000000)))) ||
            (0 < (int)uVar3)) || ((-1 < (int)uVar3 && (0x7fffffff < local_1c)))) break;
        if (0 < (int)local_1c) {
          pPVar6 = param_5 + 3;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (float)param_8 * (float)(&DAT_10012640)[(byte)*pPVar6];
            if (fVar12 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else if (fVar12 == 1.0) {
              fVar12 = *(float *)local_14;
              local_40 = *(float *)pPVar4;
              if (fVar12 <= 0.5) {
                local_40 = (fVar12 + fVar12) * local_40;
              }
              else {
                fVar12 = (fVar12 + local_40) - fVar12 * local_40;
                local_40 = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 4);
              fStack_3c = *(float *)(pPVar4 + 4);
              if (fVar12 <= 0.5) {
                fStack_3c = (fVar12 + fVar12) * fStack_3c;
              }
              else {
                fVar12 = (fStack_3c + fVar12) - fStack_3c * fVar12;
                fStack_3c = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 8);
              fStack_38 = *(float *)(pPVar4 + 8);
              if (fVar12 <= 0.5) {
                fStack_34 = *(float *)(pPVar4 + 0xc);
                fStack_38 = (fVar12 + fVar12) * fStack_38;
              }
              else {
                fVar12 = (fStack_38 + fVar12) - fStack_38 * fVar12;
                fStack_38 = (fVar12 + fVar12) - 1.0;
                fStack_34 = *(float *)(pPVar4 + 0xc);
              }
            }
            else {
              fVar8 = *(float *)(local_14 + 0xc);
              local_40 = *(float *)local_14;
              fVar10 = *(float *)pPVar4;
              fStack_34 = (*(float *)(pPVar4 + 0xc) - fVar8) * fVar12 + fVar8;
              if (fStack_34 == 1.0) {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar10 = (local_40 + fVar10) - local_40 * fVar10;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar11 = *(float *)(pPVar4 + 0xc);
                fVar9 = *(float *)(pPVar4 + 4);
                local_40 = (fVar10 * fVar11 - local_40 * fVar8) * fVar12 + local_40 * fVar8;
                fVar10 = *(float *)(local_14 + 4);
                if (fVar10 <= 0.5) {
                  fVar9 = (fVar10 + fVar10) * fVar9;
                }
                else {
                  fVar9 = (fVar10 + fVar9) - fVar10 * fVar9;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 8);
                fStack_3c = (fVar9 * fVar11 - fVar8 * fVar10) * fVar12 + fVar8 * fVar10;
                fVar10 = *(float *)(local_14 + 8);
                if (fVar10 <= 0.5) {
                  fVar7 = (fVar10 + fVar10) * fVar7;
                }
                else {
                  fVar9 = (fVar7 + fVar10) - fVar7 * fVar10;
                  fVar7 = (fVar9 + fVar9) - 1.0;
                }
                fStack_38 = (fVar7 * fVar11 - fVar8 * fVar10) * fVar12 + fVar8 * fVar10;
              }
              else if (fStack_34 == 0.0) {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar8 = (fVar10 + local_40) - fVar10 * local_40;
                  fVar10 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                local_40 = (fVar10 - local_40) * fVar12 + local_40;
                fStack_3c = *(float *)(local_14 + 4);
                if (fStack_3c <= 0.5) {
                  fVar8 = (fStack_3c + fStack_3c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_3c) - fVar8 * fStack_3c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fVar10 = *(float *)(pPVar4 + 8);
                fStack_3c = (fVar8 - fStack_3c) * fVar12 + fStack_3c;
                fStack_38 = *(float *)(local_14 + 8);
                if (fStack_38 <= 0.5) {
                  fStack_38 = ((fStack_38 + fStack_38) * fVar10 - fStack_38) * fVar12 + fStack_38;
                }
                else {
                  fVar8 = (fVar10 + fStack_38) - fVar10 * fStack_38;
                  fStack_38 = (((fVar8 + fVar8) - 1.0) - fStack_38) * fVar12 + fStack_38;
                }
              }
              else {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + local_40) - fVar10 * local_40;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar11 = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                local_40 = ((fVar10 * *(float *)(pPVar4 + 0xc) - local_40 * fVar8) * fVar12 +
                           local_40 * fVar8) / fStack_34;
                if (fVar11 <= 0.5) {
                  fVar9 = (fVar11 + fVar11) * fVar9;
                }
                else {
                  fVar10 = (fVar11 + fVar9) - fVar11 * fVar9;
                  fVar9 = (fVar10 + fVar10) - 1.0;
                }
                fVar10 = *(float *)(pPVar4 + 8);
                fStack_3c = ((fVar9 * *(float *)(pPVar4 + 0xc) - fVar8 * fVar11) * fVar12 +
                            fVar8 * fVar11) / fStack_34;
                fVar11 = *(float *)(local_14 + 8);
                if (fVar11 <= 0.5) {
                  fVar10 = (fVar11 + fVar11) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fVar11) - fVar10 * fVar11;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fStack_38 = ((fVar10 * *(float *)(pPVar4 + 0xc) - fVar8 * fVar11) * fVar12 +
                            fVar8 * fVar11) / fStack_34;
              }
            }
            pPVar6 = pPVar6 + 4;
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
      uVar3 = *(uint *)(param_7 + 0xc);
      uVar2 = *(uint *)(param_7 + 4);
      uVar5 = uVar3 - uVar2;
      uVar3 = (((int)uVar3 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar3 < uVar2);
      if ((0x7fffffff < uVar3) && (((int)uVar3 < -1 || (uVar5 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,0>
// Address: 10093640   Size: 814 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
            fVar6 = *(float *)local_1c;
            local_40 = *(float *)pPVar1;
            if (fStack_34 == 1.0) {
              if (fVar6 <= 0.5) {
                local_40 = (fVar6 + fVar6) * local_40;
              }
              else {
                fVar6 = (fVar6 + local_40) - fVar6 * local_40;
                local_40 = (fVar6 + fVar6) - 1.0;
              }
              fVar6 = *(float *)(local_1c + 4);
              fStack_3c = *(float *)(pPVar1 + 4);
              if (fVar6 <= 0.5) {
                fStack_3c = (fVar6 + fVar6) * fStack_3c;
              }
              else {
                fVar6 = (fStack_3c + fVar6) - fStack_3c * fVar6;
                fStack_3c = (fVar6 + fVar6) - 1.0;
              }
              fVar6 = *(float *)(local_1c + 8);
              fStack_38 = *(float *)(pPVar1 + 8);
              if (fVar6 <= 0.5) {
                fStack_38 = (fVar6 + fVar6) * fStack_38;
              }
              else {
                fVar6 = (fStack_38 + fVar6) - fStack_38 * fVar6;
                fStack_38 = (fVar6 + fVar6) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                local_40 = (fVar6 + fVar6) * local_40;
              }
              else {
                fVar7 = (local_40 + fVar6) - local_40 * fVar6;
                local_40 = (fVar7 + fVar7) - 1.0;
              }
              fStack_3c = *(float *)(local_1c + 4);
              fVar7 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= 0.5) {
                fVar7 = (fStack_3c + fStack_3c) * fVar7;
              }
              else {
                fVar7 = (fVar7 + fStack_3c) - fVar7 * fStack_3c;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fStack_38 = *(float *)(local_1c + 8);
              fVar8 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= 0.5) {
                fVar8 = (fStack_38 + fStack_38) * fVar8;
              }
              else {
                fVar8 = (fVar8 + fStack_38) - fVar8 * fStack_38;
                fVar8 = (fVar8 + fVar8) - 1.0;
              }
              local_40 = (local_40 - fVar6) * fStack_34 + fVar6;
              fStack_3c = (fVar7 - fStack_3c) * fStack_34 + fStack_3c;
              fStack_38 = (fVar8 - fStack_38) * fStack_34 + fStack_38;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,0>
// Address: 10093980   Size: 1269 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,0>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
  float *in_ECX;
  uint uVar6;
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
  uVar6 = *(uint *)(param_5 + 4);
  uVar5 = *(uint *)(param_5 + 0xc);
  uVar7 = uVar5 - uVar6;
  uVar6 = (((int)uVar5 >> 0x1f) - ((int)uVar6 >> 0x1f)) - (uint)(uVar5 < uVar6);
  if ((-2 < (int)uVar6) && ((uVar6 < 0x80000000 || (0x7fffffff < uVar7)))) {
    local_14 = in_ECX;
    while (((int)uVar6 < 1 && (((int)uVar6 < 0 || (uVar7 < 0x80000000))))) {
      if ((int)uVar7 <= local_18) {
        return;
      }
      local_1c = param_1;
      uVar6 = *(uint *)(param_5 + 8);
      uVar5 = *(uint *)param_5;
      uVar7 = uVar6 - uVar5;
      if (((((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5)) +
          (uint)(0x7fffffff < uVar7) != 0) break;
      if (0 < (int)uVar7) {
        pfVar8 = local_14;
        do {
          pPVar1 = local_1c + ((int)param_3 - (int)param_1);
          fVar12 = (float)param_6 * *(float *)(pPVar1 + 0xc);
          if (fVar12 == 0.0) {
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
              fStack_34 = fVar12;
            }
            else if (fVar12 == 1.0) {
              fVar12 = *(float *)local_1c;
              fVar9 = *(float *)pPVar1;
              if (fVar12 <= 0.5) {
                fVar9 = (fVar12 + fVar12) * fVar9;
              }
              else {
                fVar12 = (fVar12 + fVar9) - fVar12 * fVar9;
                fVar9 = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_1c + 4);
              fStack_3c = *(float *)(pPVar1 + 4);
              if (fVar12 <= 0.5) {
                fVar12 = (fVar12 + fVar12) * fStack_3c;
              }
              else {
                fVar12 = (fStack_3c + fVar12) - fStack_3c * fVar12;
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar11 = *(float *)(local_1c + 8);
              fStack_38 = *(float *)(pPVar1 + 8);
              if (fVar11 <= 0.5) {
                fVar11 = (fVar11 + fVar11) * fStack_38;
              }
              else {
                fVar11 = (fStack_38 + fVar11) - fStack_38 * fVar11;
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              local_40 = (fVar9 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
              fStack_3c = (fVar12 - fStack_3c) * fVar2 + fStack_3c;
              fStack_38 = (fVar11 - fStack_38) * fVar2 + fStack_38;
              fStack_34 = 1.0;
            }
            else {
              fVar9 = *(float *)local_1c;
              fVar11 = *(float *)pPVar1;
              fStack_34 = (fVar2 - fVar2 * fVar12) + fVar12;
              if (fStack_34 == 1.0) {
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * fVar11;
                }
                else {
                  fVar10 = (fVar9 + fVar11) - fVar9 * fVar11;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                local_40 = (((fVar10 - fVar11) * fVar2 + fVar11) - fVar9 * fVar2) * fVar12 +
                           fVar9 * fVar2;
                fVar9 = *(float *)(local_1c + 4);
                if (fVar9 <= 0.5) {
                  fVar11 = (fVar9 + fVar9) * fVar3;
                }
                else {
                  fVar11 = (fVar3 + fVar9) - fVar3 * fVar9;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fStack_3c = (((fVar11 - fVar3) * fVar2 + fVar3) - fVar9 * fVar2) * fVar12 +
                            fVar9 * fVar2;
                fVar9 = *(float *)(local_1c + 8);
                if (fVar9 <= 0.5) {
                  fVar11 = (fVar9 + fVar9) * fVar10;
                }
                else {
                  fVar11 = (fVar10 + fVar9) - fVar10 * fVar9;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fStack_38 = (((fVar11 - fVar10) * fVar2 + fVar10) - fVar9 * fVar2) * fVar12 +
                            fVar9 * fVar2;
              }
              else {
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * fVar11;
                }
                else {
                  fVar10 = (fVar11 + fVar9) - fVar11 * fVar9;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(local_1c + 4);
                local_40 = ((((fVar10 - fVar11) * fVar2 + fVar11) - fVar9 * fVar2) * fVar12 +
                           fVar9 * fVar2) / fStack_34;
                if (fVar4 <= 0.5) {
                  fVar9 = (fVar4 + fVar4) * fVar3;
                }
                else {
                  fVar9 = (fVar4 + fVar3) - fVar4 * fVar3;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fVar10 = *(float *)(local_1c + 8);
                fStack_3c = ((((fVar9 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar12 +
                            fVar4 * fVar2) / fStack_34;
                if (fVar10 <= 0.5) {
                  fVar9 = (fVar10 + fVar10) * fVar11;
                }
                else {
                  fVar9 = (fVar11 + fVar10) - fVar11 * fVar10;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fStack_38 = ((((fVar9 - fVar11) * fVar2 + fVar11) - fVar10 * fVar2) * fVar12 +
                            fVar10 * fVar2) / fStack_34;
              }
            }
          }
          uVar7 = uVar7 - 1;
          *pfVar8 = local_40;
          pfVar8[1] = fStack_3c;
          pfVar8[2] = fStack_38;
          pfVar8[3] = fStack_34;
          pfVar8 = pfVar8 + 4;
          local_1c = local_1c + 0x10;
        } while (0 < (int)uVar7);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar6 = *(uint *)(param_5 + 0xc);
      uVar5 = *(uint *)(param_5 + 4);
      uVar7 = uVar6 - uVar5;
      uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
      if ((0x7fffffff < uVar6) && (((int)uVar6 < -1 || (uVar7 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,1>
// Address: 10093e80   Size: 797 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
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
            fVar6 = *(float *)pPVar5;
            local_40 = *(float *)pPVar1;
            if ((float)param_6 == 1.0) {
              if (fVar6 <= 0.5) {
                local_40 = (fVar6 + fVar6) * local_40;
              }
              else {
                fVar6 = (fVar6 + local_40) - fVar6 * local_40;
                local_40 = (fVar6 + fVar6) - 1.0;
              }
              fVar6 = *(float *)(pPVar5 + 4);
              fStack_3c = *(float *)(pPVar1 + 4);
              if (fVar6 <= 0.5) {
                fStack_3c = (fVar6 + fVar6) * fStack_3c;
              }
              else {
                fVar6 = (fVar6 + fStack_3c) - fVar6 * fStack_3c;
                fStack_3c = (fVar6 + fVar6) - 1.0;
              }
              fVar6 = *(float *)(pPVar5 + 8);
              fStack_38 = *(float *)(pPVar1 + 8);
              fStack_34 = (float)param_6;
              if (fVar6 <= 0.5) {
                fStack_38 = (fVar6 + fVar6) * fStack_38;
              }
              else {
                fVar6 = (fVar6 + fStack_38) - fVar6 * fStack_38;
                fStack_38 = (fVar6 + fVar6) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                local_40 = (fVar6 + fVar6) * local_40;
              }
              else {
                fVar7 = (local_40 + fVar6) - local_40 * fVar6;
                local_40 = (fVar7 + fVar7) - 1.0;
              }
              fStack_3c = *(float *)(pPVar5 + 4);
              fVar7 = *(float *)(pPVar1 + 4);
              if (fStack_3c <= 0.5) {
                fVar7 = (fStack_3c + fStack_3c) * fVar7;
              }
              else {
                fVar7 = (fVar7 + fStack_3c) - fVar7 * fStack_3c;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fStack_38 = *(float *)(pPVar5 + 8);
              fVar8 = *(float *)(pPVar1 + 8);
              if (fStack_38 <= 0.5) {
                fVar8 = (fStack_38 + fStack_38) * fVar8;
              }
              else {
                fVar8 = (fVar8 + fStack_38) - fVar8 * fStack_38;
                fVar8 = (fVar8 + fVar8) - 1.0;
              }
              local_40 = (local_40 - fVar6) * (float)param_6 + fVar6;
              fStack_3c = (fVar7 - fStack_3c) * (float)param_6 + fStack_3c;
              fStack_38 = (fVar8 - fStack_38) * (float)param_6 + fStack_38;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,1>
// Address: 100941b0   Size: 1376 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,1>(struct ImagingEngine::PixelABGR32F *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float *in_ECX;
  int in_EDX;
  uint uVar5;
  PixelABGR32F *pPVar6;
  float fVar7;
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
  uVar5 = *(uint *)(param_5 + 4);
  uVar3 = *(uint *)(param_5 + 0xc);
  uVar4 = uVar3 - uVar5;
  uVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
  if ((-2 < (int)uVar5) && ((local_14 = in_ECX, uVar5 < 0x80000000 || (0x7fffffff < uVar4)))) {
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar4 < 0x80000000))))) {
      if ((int)uVar4 <= local_18) {
        return;
      }
      local_1c = local_14;
      uVar5 = *(uint *)(param_5 + 8);
      uVar3 = *(uint *)param_5;
      local_20 = uVar5 - uVar3;
      if (((((int)uVar5 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3)) +
          (uint)(0x7fffffff < local_20) != 0) break;
      if (0 < (int)local_20) {
        pPVar6 = param_1;
        do {
          pPVar1 = pPVar6 + ((int)param_3 - (int)param_1);
          if ((float)param_6 == 0.0) {
            local_40 = *(float *)pPVar6;
            fStack_3c = *(float *)(pPVar6 + 4);
            fStack_38 = *(float *)(pPVar6 + 8);
            fStack_34 = *(float *)(pPVar6 + 0xc);
          }
          else if ((float)param_6 == 1.0) {
            fVar7 = *(float *)pPVar6;
            local_40 = *(float *)pPVar1;
            if (fVar7 <= 0.5) {
              local_40 = (fVar7 + fVar7) * local_40;
            }
            else {
              fVar7 = (fVar7 + local_40) - fVar7 * local_40;
              local_40 = (fVar7 + fVar7) - 1.0;
            }
            fVar7 = *(float *)(pPVar6 + 4);
            fStack_3c = *(float *)(pPVar1 + 4);
            if (fVar7 <= 0.5) {
              fStack_3c = (fVar7 + fVar7) * fStack_3c;
            }
            else {
              fVar7 = (fStack_3c + fVar7) - fStack_3c * fVar7;
              fStack_3c = (fVar7 + fVar7) - 1.0;
            }
            fVar7 = *(float *)(pPVar6 + 8);
            fStack_38 = *(float *)(pPVar1 + 8);
            if (fVar7 <= 0.5) {
              fStack_34 = *(float *)(pPVar1 + 0xc);
              fStack_38 = (fVar7 + fVar7) * fStack_38;
            }
            else {
              fVar7 = (fStack_38 + fVar7) - fStack_38 * fVar7;
              fStack_38 = (fVar7 + fVar7) - 1.0;
              fStack_34 = *(float *)(pPVar1 + 0xc);
            }
          }
          else {
            fVar7 = *(float *)(pPVar1 + 0xc);
            fVar10 = *(float *)(pPVar6 + 0xc);
            local_40 = *(float *)pPVar6;
            fVar11 = *(float *)pPVar1;
            fStack_34 = (fVar7 - fVar10) * (float)param_6 + fVar10;
            if (fStack_34 == 1.0) {
              if (local_40 <= 0.5) {
                fVar11 = (local_40 + local_40) * fVar11;
              }
              else {
                fVar11 = (local_40 + fVar11) - local_40 * fVar11;
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar8 = *(float *)(pPVar6 + 4);
              local_40 = (fVar7 * fVar11 - fVar10 * local_40) * (float)param_6 + fVar10 * local_40;
              fVar11 = *(float *)(pPVar1 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * fVar11;
              }
              else {
                fVar11 = (fVar8 + fVar11) - fVar8 * fVar11;
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar1 + 8);
              fStack_3c = (fVar7 * fVar11 - fVar10 * fVar8) * (float)param_6 + fVar10 * fVar8;
              fVar11 = *(float *)(pPVar6 + 8);
              if (fVar11 <= 0.5) {
                fVar9 = (fVar11 + fVar11) * fVar9;
              }
              else {
                fVar8 = (fVar9 + fVar11) - fVar9 * fVar11;
                fVar9 = (fVar8 + fVar8) - 1.0;
              }
              fStack_38 = (fVar7 * fVar9 - fVar10 * fVar11) * (float)param_6 + fVar10 * fVar11;
            }
            else if (fStack_34 == 0.0) {
              if (local_40 <= 0.5) {
                fVar11 = (local_40 + local_40) * fVar11;
              }
              else {
                fVar7 = (fVar11 + local_40) - fVar11 * local_40;
                fVar11 = (fVar7 + fVar7) - 1.0;
              }
              fStack_3c = *(float *)(pPVar6 + 4);
              fVar7 = *(float *)(pPVar1 + 4);
              local_40 = (fVar11 - local_40) * (float)param_6 + local_40;
              if (fStack_3c <= 0.5) {
                fVar7 = (fStack_3c + fStack_3c) * fVar7;
              }
              else {
                fVar7 = (fVar7 + fStack_3c) - fVar7 * fStack_3c;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar10 = *(float *)(pPVar1 + 8);
              fStack_3c = (fVar7 - fStack_3c) * (float)param_6 + fStack_3c;
              fStack_38 = *(float *)(pPVar6 + 8);
              if (fStack_38 <= 0.5) {
                fVar10 = (fStack_38 + fStack_38) * fVar10;
              }
              else {
                fVar7 = (fVar10 + fStack_38) - fVar10 * fStack_38;
                fVar10 = (fVar7 + fVar7) - 1.0;
              }
              fStack_38 = (fVar10 - fStack_38) * (float)param_6 + fStack_38;
            }
            else {
              if (local_40 <= 0.5) {
                fVar11 = (local_40 + local_40) * fVar11;
              }
              else {
                fVar11 = (fVar11 + local_40) - fVar11 * local_40;
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar8 = *(float *)(pPVar6 + 4);
              fVar9 = *(float *)(pPVar1 + 4);
              local_40 = ((fVar7 * fVar11 - fVar10 * local_40) * (float)param_6 + fVar10 * local_40)
                         / fStack_34;
              if (fVar8 <= 0.5) {
                fVar9 = (fVar8 + fVar8) * fVar9;
              }
              else {
                fVar11 = (fVar8 + fVar9) - fVar8 * fVar9;
                fVar9 = (fVar11 + fVar11) - 1.0;
              }
              fVar11 = *(float *)(pPVar1 + 8);
              fVar2 = *(float *)(pPVar6 + 8);
              fStack_3c = ((fVar7 * fVar9 - fVar10 * fVar8) * (float)param_6 + fVar10 * fVar8) /
                          fStack_34;
              if (fVar2 <= 0.5) {
                fVar11 = (fVar2 + fVar2) * fVar11;
              }
              else {
                fVar11 = (fVar11 + fVar2) - fVar11 * fVar2;
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fStack_38 = ((fVar7 * fVar11 - fVar10 * fVar2) * (float)param_6 + fVar10 * fVar2) /
                          fStack_34;
            }
          }
          *local_1c = local_40;
          local_1c[1] = fStack_3c;
          local_1c[2] = fStack_38;
          local_1c[3] = fStack_34;
          local_1c = local_1c + 4;
          local_20 = local_20 - 1;
          pPVar6 = pPVar6 + 0x10;
        } while (0 < (int)local_20);
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 4;
      uVar5 = *(uint *)(param_5 + 4);
      uVar3 = *(uint *)(param_5 + 0xc);
      uVar4 = uVar3 - uVar5;
      uVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar4 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 10094a90   Size: 962 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &,float,bool,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferWithZero<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,RectT<ImagingEngine::IntegerTypes> *param_7,
               float param_8,bool param_9,bool param_10)

{
  uint uVar1;
  uint uVar2;
  int in_ECX;
  PixelABGR32F *pPVar3;
  int in_EDX;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int local_18;
  int local_14;
  
  local_18 = 0;
  uVar4 = *(uint *)(param_5 + 4);
  uVar1 = *(uint *)(param_5 + 0xc);
  uVar2 = uVar1 - uVar4;
  uVar4 = (((int)uVar1 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar1 < uVar4);
  if ((-2 < (int)uVar4) && ((local_14 = in_ECX, uVar4 < 0x80000000 || (0x7fffffff < uVar2)))) {
    while (((int)uVar4 < 1 && (((int)uVar4 < 0 || (uVar2 < 0x80000000))))) {
      if ((int)uVar2 <= local_18) {
        return;
      }
      uVar4 = *(uint *)(param_5 + 8);
      uVar1 = *(uint *)param_5;
      if (param_8._0_1_ == '\0') {
        uVar2 = uVar4 - uVar1;
        iVar5 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar3 = param_1 + 0xc;
            do {
              fVar7 = (1.0 - *(float *)(pPVar3 + ((int)param_3 - (int)param_1))) * (float)param_6 *
                      *(float *)pPVar3;
              if (fVar7 == 0.0) {
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar3 + -0xc) * 0.0;
                fVar9 = *(float *)(pPVar3 + -8) * 0.0;
                fVar8 = *(float *)(pPVar3 + -4) * 0.0;
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar10;
              pfVar6[-1] = fVar9;
              *pfVar6 = fVar8;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar3 + (local_14 - (int)param_1)) = fVar7;
              pPVar3 = pPVar3 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar3 = param_1 + 0xc;
            do {
              fVar7 = (float)param_6 * *(float *)(pPVar3 + ((int)param_3 - (int)param_1)) *
                      *(float *)pPVar3;
              if (fVar7 == 0.0) {
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar3 + -0xc) * 0.0;
                fVar9 = *(float *)(pPVar3 + -8) * 0.0;
                fVar8 = *(float *)(pPVar3 + -4) * 0.0;
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar10;
              pfVar6[-1] = fVar9;
              *pfVar6 = fVar8;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar3 + (local_14 - (int)param_1)) = fVar7;
              pPVar3 = pPVar3 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
      }
      else {
        uVar2 = uVar4 - uVar1;
        iVar5 = (((int)uVar4 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar4 < uVar1);
        if ((char)param_7 == '\0') {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar3 = param_1 + 0xc;
            do {
              fVar7 = (1.0 - (1.0 - *(float *)(pPVar3 + ((int)param_3 - (int)param_1))) *
                             (float)param_6) * *(float *)pPVar3;
              if (fVar7 == 0.0) {
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar3 + -0xc) * 0.0;
                fVar9 = *(float *)(pPVar3 + -8) * 0.0;
                fVar8 = *(float *)(pPVar3 + -4) * 0.0;
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar10;
              pfVar6[-1] = fVar9;
              *pfVar6 = fVar8;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar3 + (local_14 - (int)param_1)) = fVar7;
              pPVar3 = pPVar3 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
        else {
          if (iVar5 + (uint)(0x7fffffff < uVar2) != 0) break;
          if (0 < (int)uVar2) {
            pfVar6 = (float *)(local_14 + 8);
            pPVar3 = param_1 + 0xc;
            do {
              fVar7 = (1.0 - (float)param_6 * *(float *)(pPVar3 + ((int)param_3 - (int)param_1))) *
                      *(float *)pPVar3;
              if (fVar7 == 0.0) {
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
                fVar10 = 0.0;
              }
              else {
                fVar10 = *(float *)(pPVar3 + -0xc) * 0.0;
                fVar9 = *(float *)(pPVar3 + -8) * 0.0;
                fVar8 = *(float *)(pPVar3 + -4) * 0.0;
              }
              uVar2 = uVar2 - 1;
              pfVar6[-2] = fVar10;
              pfVar6[-1] = fVar9;
              *pfVar6 = fVar8;
              pfVar6 = pfVar6 + 4;
              *(float *)(pPVar3 + (local_14 - (int)param_1)) = fVar7;
              pPVar3 = pPVar3 + 0x10;
            } while (0 < (int)uVar2);
          }
        }
      }
      local_18 = local_18 + 1;
      param_1 = param_1 + param_2 * 0x10;
      param_3 = param_3 + param_4 * 0x10;
      local_14 = local_14 + in_EDX * 0x10;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10094e60   Size: 1443 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  int iVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  float *pfVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
      uVar2 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      local_18 = uVar2 - uVar1;
      iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar7 = param_5 + 0xc;
          pfVar5 = local_1c;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (1.0 - *(float *)pPVar7) * (float)param_8 * *(float *)(pPVar4 + 0xc);
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar8 = *(float *)local_14;
              local_50 = *(float *)pPVar4;
              if (fStack_44 == 1.0) {
                if (fVar8 <= 0.5) {
                  local_50 = (fVar8 + fVar8) * local_50;
                }
                else {
                  fVar8 = (fVar8 + local_50) - fVar8 * local_50;
                  local_50 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fStack_4c = (fVar8 + fVar8) * fStack_4c;
                }
                else {
                  fVar8 = (fStack_4c + fVar8) - fStack_4c * fVar8;
                  fStack_4c = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar4 + 8);
                if (fVar8 <= 0.5) {
                  fStack_48 = (fVar8 + fVar8) * fStack_48;
                }
                else {
                  fVar8 = (fStack_48 + fVar8) - fStack_48 * fVar8;
                  fStack_48 = (fVar8 + fVar8) - 1.0;
                }
              }
              else {
                if (fVar8 <= 0.5) {
                  local_50 = (fVar8 + fVar8) * local_50;
                }
                else {
                  fVar9 = (local_50 + fVar8) - local_50 * fVar8;
                  local_50 = (fVar9 + fVar9) - 1.0;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= 0.5) {
                  fVar9 = (fStack_4c + fStack_4c) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_4c) - fVar9 * fStack_4c;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar10 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= 0.5) {
                  fVar10 = (fStack_48 + fStack_48) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fStack_48) - fVar10 * fStack_48;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                local_50 = (local_50 - fVar8) * fStack_44 + fVar8;
                fStack_4c = (fVar9 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar10 - fStack_48) * fStack_44 + fStack_48;
                fStack_44 = 1.0;
              }
            }
            pPVar7 = pPVar7 + 0x10;
            local_18 = local_18 - 1;
            *pfVar5 = local_50;
            pfVar5[1] = fStack_4c;
            pfVar5[2] = fStack_48;
            pfVar5[3] = fStack_44;
            pfVar5 = pfVar5 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar7 = param_5 + 0xc;
          pfVar5 = local_1c;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_34 = (float)param_8 * *(float *)pPVar7 * *(float *)(pPVar4 + 0xc);
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar8 = *(float *)local_14;
              local_40 = *(float *)pPVar4;
              if (fStack_34 == 1.0) {
                if (fVar8 <= 0.5) {
                  local_40 = (fVar8 + fVar8) * local_40;
                }
                else {
                  fVar8 = (fVar8 + local_40) - fVar8 * local_40;
                  local_40 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fStack_3c = (fVar8 + fVar8) * fStack_3c;
                }
                else {
                  fVar8 = (fStack_3c + fVar8) - fStack_3c * fVar8;
                  fStack_3c = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar4 + 8);
                if (fVar8 <= 0.5) {
                  fStack_38 = (fVar8 + fVar8) * fStack_38;
                }
                else {
                  fVar8 = (fStack_38 + fVar8) - fStack_38 * fVar8;
                  fStack_38 = (fVar8 + fVar8) - 1.0;
                }
              }
              else {
                if (fVar8 <= 0.5) {
                  local_40 = (fVar8 + fVar8) * local_40;
                }
                else {
                  fVar9 = (local_40 + fVar8) - local_40 * fVar8;
                  local_40 = (fVar9 + fVar9) - 1.0;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= 0.5) {
                  fVar9 = (fStack_3c + fStack_3c) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_3c) - fVar9 * fStack_3c;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar10 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= 0.5) {
                  fVar10 = (fStack_38 + fStack_38) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fStack_38) - fVar10 * fStack_38;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                local_40 = (local_40 - fVar8) * fStack_34 + fVar8;
                fStack_3c = (fVar9 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar10 - fStack_38) * fStack_34 + fStack_38;
                fStack_34 = 1.0;
              }
            }
            pPVar7 = pPVar7 + 0x10;
            local_18 = local_18 - 1;
            *pfVar5 = local_40;
            pfVar5[1] = fStack_3c;
            pfVar5[2] = fStack_38;
            pfVar5[3] = fStack_34;
            pfVar5 = pfVar5 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
// Address: 10095410   Size: 2328 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,0>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,0>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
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
  float *pfVar8;
  uint uVar9;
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
      uVar5 = *(uint *)(param_7 + 8);
      uVar4 = *(uint *)param_7;
      local_18 = uVar5 - uVar4;
      iVar6 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((char)param_9 == '\0') {
        if (iVar6 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar10 = param_5 + 0xc;
          pfVar8 = local_1c;
          do {
            pPVar7 = local_14 + ((int)param_3 - (int)param_1);
            fVar13 = (1.0 - *(float *)pPVar10) * (float)param_8 * *(float *)(pPVar7 + 0xc);
            if (fVar13 == 0.0) {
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
                fStack_44 = fVar13;
              }
              else if (fVar13 == 1.0) {
                fVar13 = *(float *)local_14;
                fVar11 = *(float *)pPVar7;
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * fVar11;
                }
                else {
                  fVar13 = (fVar13 + fVar11) - fVar13 * fVar11;
                  fVar11 = (fVar13 + fVar13) - 1.0;
                }
                fVar13 = *(float *)(local_14 + 4);
                fVar14 = *(float *)(pPVar7 + 4);
                if (fVar13 <= 0.5) {
                  fVar14 = (fVar13 + fVar13) * fVar14;
                }
                else {
                  fVar13 = (fVar14 + fVar13) - fVar14 * fVar13;
                  fVar14 = (fVar13 + fVar13) - 1.0;
                }
                fVar13 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar7 + 8);
                if (fVar13 <= 0.5) {
                  fVar13 = (fVar13 + fVar13) * fStack_48;
                }
                else {
                  fVar13 = (fStack_48 + fVar13) - fStack_48 * fVar13;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                local_50 = (fVar11 - *(float *)pPVar7) * fVar1 + *(float *)pPVar7;
                fStack_4c = (fVar14 - *(float *)(pPVar7 + 4)) * fVar1 + *(float *)(pPVar7 + 4);
                fStack_48 = (fVar13 - fStack_48) * fVar1 + fStack_48;
                fStack_44 = 1.0;
              }
              else {
                fVar11 = *(float *)local_14;
                fVar14 = *(float *)pPVar7;
                fStack_44 = (fVar1 - fVar13 * fVar1) + fVar13;
                if (fStack_44 == 1.0) {
                  if (fVar11 <= 0.5) {
                    fVar12 = (fVar11 + fVar11) * fVar14;
                  }
                  else {
                    fVar12 = (fVar11 + fVar14) - fVar11 * fVar14;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar2 = *(float *)(local_14 + 4);
                  fVar3 = *(float *)(pPVar7 + 4);
                  local_50 = (((fVar12 - fVar14) * fVar1 + fVar14) - fVar1 * fVar11) * fVar13 +
                             fVar1 * fVar11;
                  if (fVar2 <= 0.5) {
                    fVar11 = (fVar2 + fVar2) * fVar3;
                  }
                  else {
                    fVar11 = (fVar3 + fVar2) - fVar3 * fVar2;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar14 = *(float *)(pPVar7 + 8);
                  fStack_4c = (((fVar11 - fVar3) * fVar1 + fVar3) - fVar2 * fVar1) * fVar13 +
                              fVar2 * fVar1;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= 0.5) {
                    fVar12 = (fVar11 + fVar11) * fVar14;
                  }
                  else {
                    fVar12 = (fVar14 + fVar11) - fVar14 * fVar11;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fStack_48 = (((fVar12 - fVar14) * fVar1 + fVar14) - fVar11 * fVar1) * fVar13 +
                              fVar11 * fVar1;
                }
                else {
                  if (fVar11 <= 0.5) {
                    fVar12 = (fVar11 + fVar11) * fVar14;
                  }
                  else {
                    fVar12 = (fVar14 + fVar11) - fVar14 * fVar11;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar2 = *(float *)(local_14 + 4);
                  fVar3 = *(float *)(pPVar7 + 4);
                  local_50 = ((((fVar12 - fVar14) * fVar1 + fVar14) - fVar1 * fVar11) * fVar13 +
                             fVar1 * fVar11) / fStack_44;
                  if (fVar2 <= 0.5) {
                    fVar11 = (fVar2 + fVar2) * fVar3;
                  }
                  else {
                    fVar11 = (fVar3 + fVar2) - fVar3 * fVar2;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar14 = *(float *)(pPVar7 + 8);
                  fVar12 = *(float *)(local_14 + 8);
                  fStack_4c = ((((fVar11 - fVar3) * fVar1 + fVar3) - fVar2 * fVar1) * fVar13 +
                              fVar2 * fVar1) / fStack_44;
                  if (fVar12 <= 0.5) {
                    fVar11 = (fVar12 + fVar12) * fVar14;
                  }
                  else {
                    fVar11 = (fVar14 + fVar12) - fVar14 * fVar12;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fStack_48 = ((((fVar11 - fVar14) * fVar1 + fVar14) - fVar12 * fVar1) * fVar13 +
                              fVar12 * fVar1) / fStack_44;
                }
              }
            }
            pPVar10 = pPVar10 + 0x10;
            local_18 = local_18 - 1;
            *pfVar8 = local_50;
            pfVar8[1] = fStack_4c;
            pfVar8[2] = fStack_48;
            pfVar8[3] = fStack_44;
            pfVar8 = pfVar8 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (iVar6 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar10 = param_5 + 0xc;
          pfVar8 = local_1c;
          do {
            pPVar7 = local_14 + ((int)param_3 - (int)param_1);
            fVar13 = (float)param_8 * *(float *)pPVar10 * *(float *)(pPVar7 + 0xc);
            if (fVar13 == 0.0) {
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
                fStack_34 = fVar13;
              }
              else if (fVar13 == 1.0) {
                fVar13 = *(float *)local_14;
                fVar11 = *(float *)pPVar7;
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * fVar11;
                }
                else {
                  fVar13 = (fVar13 + fVar11) - fVar13 * fVar11;
                  fVar11 = (fVar13 + fVar13) - 1.0;
                }
                fVar13 = *(float *)(local_14 + 4);
                fVar14 = *(float *)(pPVar7 + 4);
                if (fVar13 <= 0.5) {
                  fVar14 = (fVar13 + fVar13) * fVar14;
                }
                else {
                  fVar13 = (fVar14 + fVar13) - fVar14 * fVar13;
                  fVar14 = (fVar13 + fVar13) - 1.0;
                }
                fVar13 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar7 + 8);
                if (fVar13 <= 0.5) {
                  fVar13 = (fVar13 + fVar13) * fStack_38;
                }
                else {
                  fVar13 = (fStack_38 + fVar13) - fStack_38 * fVar13;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                local_40 = (fVar11 - *(float *)pPVar7) * fVar1 + *(float *)pPVar7;
                fStack_3c = (fVar14 - *(float *)(pPVar7 + 4)) * fVar1 + *(float *)(pPVar7 + 4);
                fStack_38 = (fVar13 - fStack_38) * fVar1 + fStack_38;
                fStack_34 = 1.0;
              }
              else {
                fVar11 = *(float *)local_14;
                fVar14 = *(float *)pPVar7;
                fStack_34 = (fVar1 - fVar13 * fVar1) + fVar13;
                if (fStack_34 == 1.0) {
                  if (fVar11 <= 0.5) {
                    fVar12 = (fVar11 + fVar11) * fVar14;
                  }
                  else {
                    fVar12 = (fVar11 + fVar14) - fVar11 * fVar14;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  local_40 = (((fVar12 - fVar14) * fVar1 + fVar14) - fVar11 * fVar1) * fVar13 +
                             fVar11 * fVar1;
                  fVar11 = *(float *)(local_14 + 4);
                  if (fVar11 <= 0.5) {
                    fVar14 = (fVar11 + fVar11) * fVar2;
                  }
                  else {
                    fVar14 = (fVar2 + fVar11) - fVar2 * fVar11;
                    fVar14 = (fVar14 + fVar14) - 1.0;
                  }
                  fVar12 = *(float *)(pPVar7 + 8);
                  fStack_3c = (((fVar14 - fVar2) * fVar1 + fVar2) - fVar11 * fVar1) * fVar13 +
                              fVar11 * fVar1;
                  fVar11 = *(float *)(local_14 + 8);
                  if (fVar11 <= 0.5) {
                    fVar14 = (fVar11 + fVar11) * fVar12;
                  }
                  else {
                    fVar14 = (fVar12 + fVar11) - fVar12 * fVar11;
                    fVar14 = (fVar14 + fVar14) - 1.0;
                  }
                  fStack_38 = (((fVar14 - fVar12) * fVar1 + fVar12) - fVar11 * fVar1) * fVar13 +
                              fVar11 * fVar1;
                }
                else {
                  if (fVar11 <= 0.5) {
                    fVar12 = (fVar11 + fVar11) * fVar14;
                  }
                  else {
                    fVar12 = (fVar14 + fVar11) - fVar14 * fVar11;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar7 + 4);
                  fVar3 = *(float *)(local_14 + 4);
                  local_40 = ((((fVar12 - fVar14) * fVar1 + fVar14) - fVar11 * fVar1) * fVar13 +
                             fVar11 * fVar1) / fStack_34;
                  if (fVar3 <= 0.5) {
                    fVar11 = (fVar3 + fVar3) * fVar2;
                  }
                  else {
                    fVar11 = (fVar3 + fVar2) - fVar3 * fVar2;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar14 = *(float *)(pPVar7 + 8);
                  fVar12 = *(float *)(local_14 + 8);
                  fStack_3c = ((((fVar11 - fVar2) * fVar1 + fVar2) - fVar3 * fVar1) * fVar13 +
                              fVar3 * fVar1) / fStack_34;
                  if (fVar12 <= 0.5) {
                    fVar11 = (fVar12 + fVar12) * fVar14;
                  }
                  else {
                    fVar11 = (fVar14 + fVar12) - fVar14 * fVar12;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fStack_38 = ((((fVar11 - fVar14) * fVar1 + fVar14) - fVar12 * fVar1) * fVar13 +
                              fVar12 * fVar1) / fStack_34;
                }
              }
            }
            pPVar10 = pPVar10 + 0x10;
            local_18 = local_18 - 1;
            *pfVar8 = local_40;
            pfVar8[1] = fStack_3c;
            pfVar8[2] = fStack_38;
            pfVar8[3] = fStack_34;
            pfVar8 = pfVar8 + 4;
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
      uVar9 = uVar5 - uVar4;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar4 >> 0x1f)) - (uint)(uVar5 < uVar4);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar9 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 10095d30   Size: 1441 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBufferOpaque<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  uint uVar1;
  float *in_ECX;
  uint uVar2;
  int iVar3;
  int in_EDX;
  PixelABGR32F *pPVar4;
  float *pfVar5;
  uint uVar6;
  PixelABGR32F *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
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
      uVar2 = *(uint *)(param_7 + 8);
      uVar1 = *(uint *)param_7;
      local_18 = uVar2 - uVar1;
      iVar3 = (((int)uVar2 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar2 < uVar1);
      if ((char)param_9 == '\0') {
        if (iVar3 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar7 = param_5 + 0xc;
          pfVar5 = local_1c;
          do {
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            fStack_44 = (1.0 - *(float *)pPVar7) * (float)param_8;
            if (fStack_44 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar8 = *(float *)local_14;
              local_50 = *(float *)pPVar4;
              if (fStack_44 == 1.0) {
                if (fVar8 <= 0.5) {
                  local_50 = (fVar8 + fVar8) * local_50;
                }
                else {
                  fVar8 = (fVar8 + local_50) - fVar8 * local_50;
                  local_50 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 4);
                fStack_4c = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fStack_4c = (fVar8 + fVar8) * fStack_4c;
                }
                else {
                  fVar8 = (fVar8 + fStack_4c) - fVar8 * fStack_4c;
                  fStack_4c = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 8);
                fStack_48 = *(float *)(pPVar4 + 8);
                if (fVar8 <= 0.5) {
                  fStack_48 = (fVar8 + fVar8) * fStack_48;
                }
                else {
                  fVar8 = (fVar8 + fStack_48) - fVar8 * fStack_48;
                  fStack_48 = (fVar8 + fVar8) - 1.0;
                }
              }
              else {
                if (fVar8 <= 0.5) {
                  local_50 = (fVar8 + fVar8) * local_50;
                }
                else {
                  fVar9 = (local_50 + fVar8) - local_50 * fVar8;
                  local_50 = (fVar9 + fVar9) - 1.0;
                }
                fStack_4c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_4c <= 0.5) {
                  fVar9 = (fStack_4c + fStack_4c) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_4c) - fVar9 * fStack_4c;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fStack_48 = *(float *)(local_14 + 8);
                fVar10 = *(float *)(pPVar4 + 8);
                if (fStack_48 <= 0.5) {
                  fVar10 = (fStack_48 + fStack_48) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fStack_48) - fVar10 * fStack_48;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                local_50 = (local_50 - fVar8) * fStack_44 + fVar8;
                fStack_4c = (fVar9 - fStack_4c) * fStack_44 + fStack_4c;
                fStack_48 = (fVar10 - fStack_48) * fStack_44 + fStack_48;
                fStack_44 = 1.0;
              }
            }
            pPVar7 = pPVar7 + 0x10;
            local_18 = local_18 - 1;
            *pfVar5 = local_50;
            pfVar5[1] = fStack_4c;
            pfVar5[2] = fStack_48;
            pfVar5[3] = fStack_44;
            pfVar5 = pfVar5 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (iVar3 + (uint)(0x7fffffff < local_18) != 0) break;
        if (0 < (int)local_18) {
          pPVar7 = param_5 + 0xc;
          pfVar5 = local_1c;
          do {
            fStack_34 = (float)param_8 * *(float *)pPVar7;
            pPVar4 = local_14 + ((int)param_3 - (int)param_1);
            if (fStack_34 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else {
              fVar8 = *(float *)local_14;
              local_40 = *(float *)pPVar4;
              if (fStack_34 == 1.0) {
                if (fVar8 <= 0.5) {
                  local_40 = (fVar8 + fVar8) * local_40;
                }
                else {
                  fVar8 = (fVar8 + local_40) - fVar8 * local_40;
                  local_40 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 4);
                fStack_3c = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fStack_3c = (fVar8 + fVar8) * fStack_3c;
                }
                else {
                  fVar8 = (fVar8 + fStack_3c) - fVar8 * fStack_3c;
                  fStack_3c = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(local_14 + 8);
                fStack_38 = *(float *)(pPVar4 + 8);
                if (fVar8 <= 0.5) {
                  fStack_38 = (fVar8 + fVar8) * fStack_38;
                }
                else {
                  fVar8 = (fVar8 + fStack_38) - fVar8 * fStack_38;
                  fStack_38 = (fVar8 + fVar8) - 1.0;
                }
              }
              else {
                if (fVar8 <= 0.5) {
                  local_40 = (fVar8 + fVar8) * local_40;
                }
                else {
                  fVar9 = (local_40 + fVar8) - local_40 * fVar8;
                  local_40 = (fVar9 + fVar9) - 1.0;
                }
                fStack_3c = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar4 + 4);
                if (fStack_3c <= 0.5) {
                  fVar9 = (fStack_3c + fStack_3c) * fVar9;
                }
                else {
                  fVar9 = (fVar9 + fStack_3c) - fVar9 * fStack_3c;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fStack_38 = *(float *)(local_14 + 8);
                fVar10 = *(float *)(pPVar4 + 8);
                if (fStack_38 <= 0.5) {
                  fVar10 = (fStack_38 + fStack_38) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fStack_38) - fVar10 * fStack_38;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                local_40 = (local_40 - fVar8) * fStack_34 + fVar8;
                fStack_3c = (fVar9 - fStack_3c) * fStack_34 + fStack_3c;
                fStack_38 = (fVar10 - fStack_38) * fStack_34 + fStack_38;
                fStack_34 = 1.0;
              }
            }
            pPVar7 = pPVar7 + 0x10;
            local_18 = local_18 - 1;
            *pfVar5 = local_40;
            pfVar5[1] = fStack_3c;
            pfVar5[2] = fStack_38;
            pfVar5[3] = fStack_34;
            pfVar5 = pfVar5 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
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
// ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
// Address: 100962e0   Size: 2593 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KGXPAUPixelABGR32F@1@HPBU21@H1H1HABU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine::BlendEffectProcessing<class
   ImagingEngine::OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F,1>(struct
   ImagingEngine::PixelABGR32F *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::PixelABGR32F const *,int,struct ImagingEngine::PixelABGR32F const *,int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,float,bool) */

void ImagingEngine::BlendEffectProcessing<ImagingEngine::OverlayBlendEffectProcessing>::
     BlendBuffer<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F,1>
               (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
               PixelABGR32F *param_5,int param_6,PixelABGR32F *param_7,int param_8,
               RectT<ImagingEngine::IntegerTypes> *param_9,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  float *in_ECX;
  int in_EDX;
  uint uVar5;
  float *pfVar6;
  float fVar7;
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
  PixelABGR32F *local_28;
  PixelABGR32F *local_24;
  int local_20;
  float *local_1c;
  uint local_18;
  PixelABGR32F *local_14;
  
  local_20 = 0;
  uVar5 = *(uint *)(param_7 + 4);
  uVar3 = *(uint *)(param_7 + 0xc);
  uVar4 = uVar3 - uVar5;
  uVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
  if ((-2 < (int)uVar5) && ((uVar5 < 0x80000000 || (0x7fffffff < uVar4)))) {
    local_1c = in_ECX;
    while (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar4 < 0x80000000))))) {
      if ((int)uVar4 <= local_20) {
        return;
      }
      local_14 = param_1;
      uVar5 = *(uint *)(param_7 + 8);
      uVar3 = *(uint *)param_7;
      local_18 = uVar5 - uVar3;
      uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar3 >> 0x1f)) - (uint)(uVar5 < uVar3);
      if ((char)param_9 == '\0') {
        if (((int)uVar5 < -1) ||
           ((((0x7fffffff < uVar5 && (local_18 < 0x80000000)) || (0 < (int)uVar5)) ||
            ((-1 < (int)uVar5 && (0x7fffffff < local_18)))))) break;
        if (0 < (int)local_18) {
          local_28 = param_5 + 0xc;
          pfVar6 = local_1c;
          do {
            pPVar1 = local_14 + ((int)param_3 - (int)param_1);
            fVar12 = (1.0 - *(float *)local_28) * (float)param_8;
            if (fVar12 == 0.0) {
              local_50 = *(float *)local_14;
              fStack_4c = *(float *)(local_14 + 4);
              fStack_48 = *(float *)(local_14 + 8);
              fStack_44 = *(float *)(local_14 + 0xc);
            }
            else if (fVar12 == 1.0) {
              fVar12 = *(float *)local_14;
              local_50 = *(float *)pPVar1;
              if (fVar12 <= 0.5) {
                local_50 = (fVar12 + fVar12) * local_50;
              }
              else {
                fVar12 = (local_50 + fVar12) - local_50 * fVar12;
                local_50 = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 4);
              fStack_4c = *(float *)(pPVar1 + 4);
              if (fVar12 <= 0.5) {
                fStack_4c = (fVar12 + fVar12) * fStack_4c;
              }
              else {
                fVar12 = (fStack_4c + fVar12) - fStack_4c * fVar12;
                fStack_4c = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 8);
              fStack_48 = *(float *)(pPVar1 + 8);
              if (fVar12 <= 0.5) {
                fStack_44 = *(float *)(pPVar1 + 0xc);
                fStack_48 = (fVar12 + fVar12) * fStack_48;
              }
              else {
                fVar12 = (fStack_48 + fVar12) - fStack_48 * fVar12;
                fStack_48 = (fVar12 + fVar12) - 1.0;
                fStack_44 = *(float *)(pPVar1 + 0xc);
              }
            }
            else {
              fVar8 = *(float *)(pPVar1 + 0xc);
              fVar10 = *(float *)(local_14 + 0xc);
              local_50 = *(float *)local_14;
              fVar11 = *(float *)pPVar1;
              fStack_44 = (fVar8 - fVar10) * fVar12 + fVar10;
              if (fStack_44 == 1.0) {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar11 = (local_50 + fVar11) - local_50 * fVar11;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(local_14 + 4);
                local_50 = (fVar8 * fVar11 - local_50 * fVar10) * fVar12 + local_50 * fVar10;
                fVar11 = *(float *)(pPVar1 + 4);
                if (fVar9 <= 0.5) {
                  fVar11 = (fVar9 + fVar9) * fVar11;
                }
                else {
                  fVar11 = (fVar9 + fVar11) - fVar9 * fVar11;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar7 = *(float *)(pPVar1 + 8);
                fStack_4c = (fVar8 * fVar11 - fVar10 * fVar9) * fVar12 + fVar10 * fVar9;
                fVar11 = *(float *)(local_14 + 8);
                if (fVar11 <= 0.5) {
                  fVar7 = (fVar11 + fVar11) * fVar7;
                }
                else {
                  fVar9 = (fVar7 + fVar11) - fVar7 * fVar11;
                  fVar7 = (fVar9 + fVar9) - 1.0;
                }
                fStack_48 = (fVar8 * fVar7 - fVar10 * fVar11) * fVar12 + fVar10 * fVar11;
              }
              else if (fStack_44 == 0.0) {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar8 = (fVar11 + local_50) - fVar11 * local_50;
                  fVar11 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(pPVar1 + 4);
                local_50 = (fVar11 - local_50) * fVar12 + local_50;
                fStack_4c = *(float *)(local_14 + 4);
                if (fStack_4c <= 0.5) {
                  fVar8 = (fStack_4c + fStack_4c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_4c) - fVar8 * fStack_4c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fStack_4c = (fVar8 - fStack_4c) * fVar12 + fStack_4c;
                fStack_48 = *(float *)(local_14 + 8);
                if (fStack_48 <= 0.5) {
                  fVar10 = (fStack_48 + fStack_48) * fVar10;
                }
                else {
                  fVar8 = (fVar10 + fStack_48) - fVar10 * fStack_48;
                  fVar10 = (fVar8 + fVar8) - 1.0;
                }
                fStack_48 = (fVar10 - fStack_48) * fVar12 + fStack_48;
              }
              else {
                if (local_50 <= 0.5) {
                  fVar11 = (local_50 + local_50) * fVar11;
                }
                else {
                  fVar11 = (fVar11 + local_50) - fVar11 * local_50;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(local_14 + 4);
                fVar7 = *(float *)(pPVar1 + 4);
                local_50 = ((fVar8 * fVar11 - local_50 * fVar10) * fVar12 + local_50 * fVar10) /
                           fStack_44;
                if (fVar9 <= 0.5) {
                  fVar7 = (fVar9 + fVar9) * fVar7;
                }
                else {
                  fVar11 = (fVar9 + fVar7) - fVar9 * fVar7;
                  fVar7 = (fVar11 + fVar11) - 1.0;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fVar2 = *(float *)(local_14 + 8);
                fStack_4c = ((fVar8 * fVar7 - fVar10 * fVar9) * fVar12 + fVar10 * fVar9) / fStack_44
                ;
                if (fVar2 <= 0.5) {
                  fVar11 = (fVar2 + fVar2) * fVar11;
                }
                else {
                  fVar11 = (fVar11 + fVar2) - fVar11 * fVar2;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fStack_48 = ((fVar8 * fVar11 - fVar10 * fVar2) * fVar12 + fVar10 * fVar2) /
                            fStack_44;
              }
            }
            local_18 = local_18 - 1;
            *pfVar6 = local_50;
            pfVar6[1] = fStack_4c;
            pfVar6[2] = fStack_48;
            pfVar6[3] = fStack_44;
            local_28 = local_28 + 0x10;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      else {
        if (((((int)uVar5 < -1) || ((0x7fffffff < uVar5 && (local_18 < 0x80000000)))) ||
            (0 < (int)uVar5)) || ((-1 < (int)uVar5 && (0x7fffffff < local_18)))) break;
        if (0 < (int)local_18) {
          local_24 = param_5 + 0xc;
          pfVar6 = local_1c;
          do {
            fVar12 = (float)param_8 * *(float *)local_24;
            pPVar1 = local_14 + ((int)param_3 - (int)param_1);
            if (fVar12 == 0.0) {
              local_40 = *(float *)local_14;
              fStack_3c = *(float *)(local_14 + 4);
              fStack_38 = *(float *)(local_14 + 8);
              fStack_34 = *(float *)(local_14 + 0xc);
            }
            else if (fVar12 == 1.0) {
              fVar12 = *(float *)local_14;
              local_40 = *(float *)pPVar1;
              if (fVar12 <= 0.5) {
                local_40 = (fVar12 + fVar12) * local_40;
              }
              else {
                fVar12 = (fVar12 + local_40) - fVar12 * local_40;
                local_40 = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 4);
              fStack_3c = *(float *)(pPVar1 + 4);
              if (fVar12 <= 0.5) {
                fStack_3c = (fVar12 + fVar12) * fStack_3c;
              }
              else {
                fVar12 = (fStack_3c + fVar12) - fStack_3c * fVar12;
                fStack_3c = (fVar12 + fVar12) - 1.0;
              }
              fVar12 = *(float *)(local_14 + 8);
              fStack_38 = *(float *)(pPVar1 + 8);
              if (fVar12 <= 0.5) {
                fStack_34 = *(float *)(pPVar1 + 0xc);
                fStack_38 = (fVar12 + fVar12) * fStack_38;
              }
              else {
                fVar12 = (fStack_38 + fVar12) - fStack_38 * fVar12;
                fStack_38 = (fVar12 + fVar12) - 1.0;
                fStack_34 = *(float *)(pPVar1 + 0xc);
              }
            }
            else {
              fVar8 = *(float *)(local_14 + 0xc);
              local_40 = *(float *)local_14;
              fVar10 = *(float *)pPVar1;
              fStack_34 = (*(float *)(pPVar1 + 0xc) - fVar8) * fVar12 + fVar8;
              if (fStack_34 == 1.0) {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar10 = (local_40 + fVar10) - local_40 * fVar10;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar11 = *(float *)(pPVar1 + 0xc);
                fVar9 = *(float *)(pPVar1 + 4);
                local_40 = (fVar10 * fVar11 - local_40 * fVar8) * fVar12 + local_40 * fVar8;
                fVar10 = *(float *)(local_14 + 4);
                if (fVar10 <= 0.5) {
                  fVar9 = (fVar10 + fVar10) * fVar9;
                }
                else {
                  fVar9 = (fVar10 + fVar9) - fVar10 * fVar9;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fVar7 = *(float *)(pPVar1 + 8);
                fStack_3c = (fVar9 * fVar11 - fVar8 * fVar10) * fVar12 + fVar8 * fVar10;
                fVar10 = *(float *)(local_14 + 8);
                if (fVar10 <= 0.5) {
                  fVar7 = (fVar10 + fVar10) * fVar7;
                }
                else {
                  fVar9 = (fVar7 + fVar10) - fVar7 * fVar10;
                  fVar7 = (fVar9 + fVar9) - 1.0;
                }
                fStack_38 = (fVar7 * fVar11 - fVar8 * fVar10) * fVar12 + fVar8 * fVar10;
              }
              else if (fStack_34 == 0.0) {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar8 = (fVar10 + local_40) - fVar10 * local_40;
                  fVar10 = (fVar8 + fVar8) - 1.0;
                }
                fVar8 = *(float *)(pPVar1 + 4);
                local_40 = (fVar10 - local_40) * fVar12 + local_40;
                fStack_3c = *(float *)(local_14 + 4);
                if (fStack_3c <= 0.5) {
                  fVar8 = (fStack_3c + fStack_3c) * fVar8;
                }
                else {
                  fVar8 = (fVar8 + fStack_3c) - fVar8 * fStack_3c;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fStack_3c = (fVar8 - fStack_3c) * fVar12 + fStack_3c;
                fStack_38 = *(float *)(local_14 + 8);
                if (fStack_38 <= 0.5) {
                  fStack_38 = ((fStack_38 + fStack_38) * fVar10 - fStack_38) * fVar12 + fStack_38;
                }
                else {
                  fVar8 = (fVar10 + fStack_38) - fVar10 * fStack_38;
                  fStack_38 = (((fVar8 + fVar8) - 1.0) - fStack_38) * fVar12 + fStack_38;
                }
              }
              else {
                if (local_40 <= 0.5) {
                  fVar10 = (local_40 + local_40) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + local_40) - fVar10 * local_40;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar11 = *(float *)(local_14 + 4);
                fVar9 = *(float *)(pPVar1 + 4);
                local_40 = ((fVar10 * *(float *)(pPVar1 + 0xc) - local_40 * fVar8) * fVar12 +
                           local_40 * fVar8) / fStack_34;
                if (fVar11 <= 0.5) {
                  fVar9 = (fVar11 + fVar11) * fVar9;
                }
                else {
                  fVar10 = (fVar11 + fVar9) - fVar11 * fVar9;
                  fVar9 = (fVar10 + fVar10) - 1.0;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fStack_3c = ((fVar9 * *(float *)(pPVar1 + 0xc) - fVar8 * fVar11) * fVar12 +
                            fVar8 * fVar11) / fStack_34;
                fVar11 = *(float *)(local_14 + 8);
                if (fVar11 <= 0.5) {
                  fVar10 = (fVar11 + fVar11) * fVar10;
                }
                else {
                  fVar10 = (fVar10 + fVar11) - fVar10 * fVar11;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fStack_38 = ((fVar10 * *(float *)(pPVar1 + 0xc) - fVar8 * fVar11) * fVar12 +
                            fVar8 * fVar11) / fStack_34;
              }
            }
            local_18 = local_18 - 1;
            *pfVar6 = local_40;
            pfVar6[1] = fStack_3c;
            pfVar6[2] = fStack_38;
            pfVar6[3] = fStack_34;
            local_24 = local_24 + 0x10;
            pfVar6 = pfVar6 + 4;
            local_14 = local_14 + 0x10;
          } while (0 < (int)local_18);
        }
      }
      param_1 = param_1 + param_2 * 0x10;
      local_20 = local_20 + 1;
      param_3 = param_3 + param_4 * 0x10;
      param_5 = param_5 + param_6 * 0x10;
      local_1c = local_1c + in_EDX * 4;
      uVar5 = *(uint *)(param_7 + 4);
      uVar3 = *(uint *)(param_7 + 0xc);
      uVar4 = uVar3 - uVar5;
      uVar5 = (((int)uVar3 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar3 < uVar5);
      if ((0x7fffffff < uVar5) && (((int)uVar5 < -1 || (uVar4 < 0x80000000)))) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

