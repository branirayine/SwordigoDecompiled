// Caver::Proto::GameOptions::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208104-208114 (impl)
// address: 0x002369c9
void __thiscall Caver::Proto::GameOptions::InitAsDefaultInstance(GameOptions *this)

{
  undefined8 uVar1;
  
  uVar1 = GUIViewLayout::default_instance();
  *(undefined8 *)(this + 0x58) = uVar1;
  uVar1 = GUIViewLayout::default_instance();
  *(undefined8 *)(this + 0x60) = uVar1;
  return;
}


// Caver::Proto::GameOptions::GameOptions()
// source: libswordigo_v1.4.12.so.c:216123-216142 (impl)
// address: 0x0023c7b9
void __thiscall Caver::Proto::GameOptions::GameOptions(GameOptions *this)

{
  undefined8 uVar1;
  
  *(GameOptions **)(this + 0x10) = this + 0x28;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined2 *)(this + 0x48) = 0x101;
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x6a] = (GameOptions)0x0;
  *(undefined8 *)(this + 0x4c) = uVar1;
  *(undefined ***)this = &PTR__GameOptions_007c6ac0;
  *(undefined2 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::GameOptions::SharedCtor()
// source: libswordigo_v1.4.12.so.c:216148-216163 (impl)
// address: 0x0023c801
void __thiscall Caver::Proto::GameOptions::SharedCtor(GameOptions *this)

{
  undefined8 uVar1;
  
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x6a] = (GameOptions)0x0;
  *(undefined2 *)(this + 0x48) = 0x101;
  *(undefined8 *)(this + 0x4c) = uVar1;
  *(undefined2 *)(this + 0x68) = 0;
  return;
}


// Caver::Proto::GameOptions::GameOptions(Caver::Proto::GameOptions const&)
// source: libswordigo_v1.4.12.so.c:216169-216189 (impl)
// address: 0x0023c821
void __thiscall Caver::Proto::GameOptions::GameOptions(GameOptions *this,GameOptions *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x20) = 4;
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined2 *)(this + 0x48) = 0x101;
  *(GameOptions **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  this[0x6a] = (GameOptions)0x0;
  *(undefined8 *)(this + 0x4c) = uVar1;
  *(undefined ***)this = &PTR__GameOptions_007c6ac0;
  *(undefined2 *)(this + 0x68) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::GameOptions::MergeFrom(Caver::Proto::GameOptions const&)
// source: libswordigo_v1.4.12.so.c:216196-216337 (impl)
// address: 0x0023c891
void __thiscall Caver::Proto::GameOptions::MergeFrom(GameOptions *this,GameOptions *param_1)

{
  GameOptions *pGVar1;
  int iVar2;
  undefined4 uVar3;
  GameOptions GVar4;
  long lVar5;
  LogMessage *pLVar6;
  int iVar7;
  uint uVar8;
  GUIViewLayout *pGVar9;
  MusicPlaylist *pMVar10;
  MusicPlaylist *this_00;
  long lVar11;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0xf93);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Reserve
            ((RepeatedPtrFieldBase *)(this + 0x10),*(int *)(param_1 + 0x18) + *(int *)(this + 0x18))
  ;
  if (0 < *(int *)(param_1 + 0x18)) {
    lVar11 = 0;
    do {
      iVar2 = *(int *)(this + 0x18);
      iVar7 = *(int *)(this + 0x1c);
      pMVar10 = *(MusicPlaylist **)(*(long *)(param_1 + 0x10) + lVar11 * 8);
      if (iVar2 < iVar7) {
        *(int *)(this + 0x18) = iVar2 + 1;
        this_00 = *(MusicPlaylist **)(*(long *)(this + 0x10) + (long)iVar2 * 8);
      }
      else {
        if (iVar7 == *(int *)(this + 0x20)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x10),iVar7 + 1);
          iVar7 = *(int *)(this + 0x1c);
        }
        *(int *)(this + 0x1c) = iVar7 + 1;
        this_00 = operator_new(0x58);
        MusicPlaylist::MusicPlaylist(this_00);
        iVar2 = *(int *)(this + 0x18);
        *(int *)(this + 0x18) = iVar2 + 1;
        *(MusicPlaylist **)(*(long *)(this + 0x10) + (long)iVar2 * 8) = this_00;
      }
      MusicPlaylist::MergeFrom(this_00,pMVar10);
      lVar11 = lVar11 + 1;
    } while (lVar11 < *(int *)(param_1 + 0x18));
  }
  uVar8 = *(uint *)(param_1 + 0x6c);
  if ((uVar8 & 0x1fe) != 0) {
    if ((uVar8 >> 1 & 1) != 0) {
      GVar4 = param_1[0x48];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 2;
      this[0x48] = GVar4;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 2 & 1) != 0) {
      GVar4 = param_1[0x49];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 4;
      this[0x49] = GVar4;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 3 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x4c);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 8;
      *(undefined4 *)(this + 0x4c) = uVar3;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 4 & 1) != 0) {
      uVar3 = *(undefined4 *)(param_1 + 0x50);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x10;
      *(undefined4 *)(this + 0x50) = uVar3;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 5 & 1) != 0) {
      pGVar9 = *(GUIViewLayout **)(this + 0x58);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x20;
      if (pGVar9 == (GUIViewLayout *)0x0) {
        pGVar9 = operator_new(0x60);
        GUIViewLayout::GUIViewLayout(pGVar9);
        *(GUIViewLayout **)(this + 0x58) = pGVar9;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0x58) != 0) {
        pGVar1 = param_1;
      }
      GUIViewLayout::MergeFrom(pGVar9,*(GUIViewLayout **)(pGVar1 + 0x58));
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 6 & 1) != 0) {
      pGVar9 = *(GUIViewLayout **)(this + 0x60);
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x40;
      if (pGVar9 == (GUIViewLayout *)0x0) {
        pGVar9 = operator_new(0x60);
        GUIViewLayout::GUIViewLayout(pGVar9);
        *(GUIViewLayout **)(this + 0x60) = pGVar9;
      }
      pGVar1 = default_instance_;
      if (*(long *)(param_1 + 0x60) != 0) {
        pGVar1 = param_1;
      }
      GUIViewLayout::MergeFrom(pGVar9,*(GUIViewLayout **)(pGVar1 + 0x60));
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 7 & 1) != 0) {
      GVar4 = param_1[0x68];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x80;
      this[0x68] = GVar4;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
  }
  if ((uVar8 & 0xff00) != 0) {
    if ((uVar8 >> 8 & 1) != 0) {
      GVar4 = param_1[0x69];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x100;
      this[0x69] = GVar4;
      uVar8 = *(uint *)(param_1 + 0x6c);
    }
    if ((uVar8 >> 9 & 1) != 0) {
      GVar4 = param_1[0x6a];
      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x200;
      this[0x6a] = GVar4;
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::GameOptions::SharedDtor()
// source: libswordigo_v1.4.12.so.c:216385-216400 (impl)
// address: 0x0023cb09
void __thiscall Caver::Proto::GameOptions::SharedDtor(GameOptions *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x58) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x58) + 8))();
    }
    if (*(long **)(this + 0x60) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003e577c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x60) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::GameOptions::default_instance()
// source: libswordigo_v1.4.12.so.c:216429-216436 (impl)
// address: 0x0023cb61
long Caver::Proto::GameOptions::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::GameOptions::Clear()
// source: libswordigo_v1.4.12.so.c:216469-216504 (impl)
// address: 0x0023cbd9
void __thiscall Caver::Proto::GameOptions::Clear(GameOptions *this)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar1 = *(uint *)(this + 0x6c);
  if ((uVar1 & 0x1fe) != 0) {
    uVar3 = NEON_fmov(0x3f800000,4);
    *(undefined2 *)(this + 0x48) = 0x101;
    *(undefined8 *)(this + 0x4c) = uVar3;
    if (((uVar1 >> 5 & 1) != 0) && (*(GUIViewLayout **)(this + 0x58) != (GUIViewLayout *)0x0)) {
      GUIViewLayout::Clear(*(GUIViewLayout **)(this + 0x58));
      uVar1 = *(uint *)(this + 0x6c);
    }
    if (((uVar1 >> 6 & 1) != 0) && (*(GUIViewLayout **)(this + 0x60) != (GUIViewLayout *)0x0)) {
      GUIViewLayout::Clear(*(GUIViewLayout **)(this + 0x60));
      uVar1 = *(uint *)(this + 0x6c);
    }
    this[0x68] = (GameOptions)0x0;
  }
  if ((uVar1 & 0xff00) != 0) {
    *(undefined2 *)(this + 0x69) = 0;
  }
  if (0 < *(int *)(this + 0x18)) {
    lVar2 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar2 * 8) + 0x20))();
      lVar2 = lVar2 + 1;
    } while (lVar2 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  return;
}


// Caver::Proto::GameOptions::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:216510-216869 (impl)
// address: 0x0023cc49
void __thiscall
Caver::Proto::GameOptions::MergePartialFromCodedStream(GameOptions *this,CodedInputStream *param_1)

{
  char *pcVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  MusicPlaylist *this_00;
  GUIViewLayout *pGVar12;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
LAB_003e5944:
  do {
    pbVar11 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar11) || (bVar2 = *pbVar11, (char)bVar2 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar4;
      *(uint *)(param_1 + 0x20) = uVar4;
      if (uVar4 != 0) goto LAB_003e5984;
LAB_003e6020:
      uVar6 = 1;
      goto LAB_003e6024;
    }
    uVar7 = (ulong)bVar2;
    *(uint *)(param_1 + 0x20) = (uint)bVar2;
    *(byte **)(param_1 + 8) = pbVar11 + 1;
    if (bVar2 == 0) goto LAB_003e6020;
LAB_003e5984:
    uVar4 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar4 & 7) == 2) {
        while( true ) {
          iVar5 = *(int *)(this + 0x18);
          iVar8 = *(int *)(this + 0x1c);
          if (iVar5 < iVar8) {
            *(int *)(this + 0x18) = iVar5 + 1;
            this_00 = *(MusicPlaylist **)(*(long *)(this + 0x10) + (long)iVar5 * 8);
          }
          else {
            if (iVar8 == *(int *)(this + 0x20)) {
              google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                        ((RepeatedPtrFieldBase *)(this + 0x10),iVar8 + 1);
              iVar8 = *(int *)(this + 0x1c);
            }
            *(int *)(this + 0x1c) = iVar8 + 1;
            this_00 = operator_new(0x58);
            MusicPlaylist::MusicPlaylist(this_00);
            iVar5 = *(int *)(this + 0x18);
            *(int *)(this + 0x18) = iVar5 + 1;
            *(MusicPlaylist **)(*(long *)(this + 0x10) + (long)iVar5 * 8) = this_00;
          }
          pbVar11 = *(byte **)(param_1 + 8);
          if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
            local_5c = (uint)*pbVar11;
            *(byte **)(param_1 + 8) = pbVar11 + 1;
          }
          else {
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_003e6018;
          }
          iVar5 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar5 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e6018;
          iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
          uVar7 = MusicPlaylist::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003e6018;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if (pbVar9 <= pbVar10) goto LAB_003e5944;
          if (*pbVar10 != 10) break;
          *(byte **)(param_1 + 8) = pbVar10 + 1;
        }
        if (*pbVar10 == 0x10) {
          pbVar10 = pbVar10 + 1;
          *(byte **)(param_1 + 8) = pbVar10;
          if (pbVar10 < pbVar9) {
LAB_003e5ae8:
            if ((char)*pbVar10 < '\0') goto LAB_003e5bc8;
            pbVar11 = pbVar10 + 1;
            local_5c = (uint)*pbVar10;
            *(byte **)(param_1 + 8) = pbVar11;
          }
          else {
LAB_003e5bc8:
            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_003e6018;
            pbVar11 = *(byte **)(param_1 + 8);
            pbVar9 = *(byte **)(param_1 + 0x10);
          }
          this[0x48] = (GameOptions)(local_5c != 0);
          *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 2;
          if ((pbVar11 < pbVar9) && (*pbVar11 == 0x18)) {
            pbVar11 = pbVar11 + 1;
            *(byte **)(param_1 + 8) = pbVar11;
            if (pbVar11 < pbVar9) {
LAB_003e5b58:
              if ((char)*pbVar11 < '\0') goto LAB_003e5c1c;
              pbVar10 = pbVar11 + 1;
              local_5c = (uint)*pbVar11;
              *(byte **)(param_1 + 8) = pbVar10;
            }
            else {
LAB_003e5c1c:
              uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_003e6018;
              pbVar10 = *(byte **)(param_1 + 8);
              pbVar9 = *(byte **)(param_1 + 0x10);
            }
            this[0x49] = (GameOptions)(local_5c != 0);
            *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 4;
            if ((pbVar10 < pbVar9) && (*pbVar10 == 0x25)) {
              *(byte **)(param_1 + 8) = pbVar10 + 1;
LAB_003e5c68:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_003e6018;
              *(uint *)(this + 0x4c) = local_5c;
              *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 8;
              pcVar1 = *(char **)(param_1 + 8);
              if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '-')) {
                *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e5cac:
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_5c);
                if ((uVar7 & 1) == 0) goto LAB_003e6018;
                *(uint *)(this + 0x50) = local_5c;
                uVar4 = *(uint *)(this + 0x6c) | 0x10;
                *(uint *)(this + 0x6c) = uVar4;
                pcVar1 = *(char **)(param_1 + 8);
                if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == '2')) {
                  *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e5d04:
                  pGVar12 = *(GUIViewLayout **)(this + 0x58);
                  *(uint *)(this + 0x6c) = uVar4 | 0x20;
                  if (pGVar12 == (GUIViewLayout *)0x0) {
                    pGVar12 = operator_new(0x60);
                    GUIViewLayout::GUIViewLayout(pGVar12);
                    *(GUIViewLayout **)(this + 0x58) = pGVar12;
                  }
                  pbVar11 = *(byte **)(param_1 + 8);
                  if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                    local_5c = (uint)*pbVar11;
                    *(byte **)(param_1 + 8) = pbVar11 + 1;
                  }
                  else {
                    uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                      (param_1,&local_5c);
                    if ((uVar7 & 1) == 0) goto LAB_003e6018;
                  }
                  iVar5 = *(int *)(param_1 + 0x38);
                  *(int *)(param_1 + 0x38) = iVar5 + 1;
                  if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e6018;
                  iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                  uVar7 = GUIViewLayout::MergePartialFromCodedStream(pGVar12,param_1);
                  if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                  goto LAB_003e6018;
                  google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                  if (0 < *(int *)(param_1 + 0x38)) {
                    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                  }
                  pcVar1 = *(char **)(param_1 + 8);
                  if ((pcVar1 < *(char **)(param_1 + 0x10)) && (*pcVar1 == ':')) {
                    *(char **)(param_1 + 8) = pcVar1 + 1;
LAB_003e5e40:
                    pGVar12 = *(GUIViewLayout **)(this + 0x60);
                    *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x40;
                    if (pGVar12 == (GUIViewLayout *)0x0) {
                      pGVar12 = operator_new(0x60);
                      GUIViewLayout::GUIViewLayout(pGVar12);
                      *(GUIViewLayout **)(this + 0x60) = pGVar12;
                    }
                    pbVar11 = *(byte **)(param_1 + 8);
                    if ((pbVar11 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar11)) {
                      local_5c = (uint)*pbVar11;
                      *(byte **)(param_1 + 8) = pbVar11 + 1;
                    }
                    else {
                      uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                        (param_1,&local_5c);
                      if ((uVar7 & 1) == 0) goto LAB_003e6018;
                    }
                    iVar5 = *(int *)(param_1 + 0x38);
                    *(int *)(param_1 + 0x38) = iVar5 + 1;
                    if (*(int *)(param_1 + 0x3c) <= iVar5) goto LAB_003e6018;
                    iVar5 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
                    uVar7 = GUIViewLayout::MergePartialFromCodedStream(pGVar12,param_1);
                    if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                    goto LAB_003e6018;
                    google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar5);
                    if (0 < *(int *)(param_1 + 0x38)) {
                      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                    }
                    pbVar11 = *(byte **)(param_1 + 8);
                    pbVar9 = *(byte **)(param_1 + 0x10);
                    if ((pbVar11 < pbVar9) && (*pbVar11 == 0x40)) {
                      pbVar11 = pbVar11 + 1;
                      *(byte **)(param_1 + 8) = pbVar11;
                      if (pbVar11 < pbVar9) {
LAB_003e5b98:
                        if ((char)*pbVar11 < '\0') goto LAB_003e5f20;
                        pbVar10 = pbVar11 + 1;
                        local_5c = (uint)*pbVar11;
                        *(byte **)(param_1 + 8) = pbVar10;
                      }
                      else {
LAB_003e5f20:
                        uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                          (param_1,&local_5c);
                        if ((uVar7 & 1) == 0) goto LAB_003e6018;
                        pbVar10 = *(byte **)(param_1 + 8);
                        pbVar9 = *(byte **)(param_1 + 0x10);
                      }
                      this[0x68] = (GameOptions)(local_5c != 0);
                      *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x80;
                      if ((pbVar10 < pbVar9) && (*pbVar10 == 0x48)) {
                        pbVar10 = pbVar10 + 1;
                        *(byte **)(param_1 + 8) = pbVar10;
                        if (pbVar10 < pbVar9) {
LAB_003e5d9c:
                          if ((char)*pbVar10 < '\0') goto LAB_003e5f74;
                          pbVar11 = pbVar10 + 1;
                          local_5c = (uint)*pbVar10;
                          *(byte **)(param_1 + 8) = pbVar11;
                        }
                        else {
LAB_003e5f74:
                          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                            (param_1,&local_5c);
                          if ((uVar7 & 1) == 0) goto LAB_003e6018;
                          pbVar11 = *(byte **)(param_1 + 8);
                          pbVar9 = *(byte **)(param_1 + 0x10);
                        }
                        this[0x69] = (GameOptions)(local_5c != 0);
                        *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x100;
                        if ((pbVar11 < pbVar9) && (*pbVar11 == 0x50)) {
                          pbVar11 = pbVar11 + 1;
                          *(byte **)(param_1 + 8) = pbVar11;
                          if (pbVar11 < pbVar9) {
LAB_003e5b28:
                            if ((char)*pbVar11 < '\0') goto LAB_003e5fc8;
                            pbVar10 = pbVar11 + 1;
                            local_5c = (uint)*pbVar11;
                            *(byte **)(param_1 + 8) = pbVar10;
                          }
                          else {
LAB_003e5fc8:
                            uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                              (param_1,&local_5c);
                            if ((uVar7 & 1) == 0) goto LAB_003e6018;
                            pbVar10 = *(byte **)(param_1 + 8);
                            pbVar9 = *(byte **)(param_1 + 0x10);
                          }
                          this[0x6a] = (GameOptions)(local_5c != 0);
                          *(uint *)(this + 0x6c) = *(uint *)(this + 0x6c) | 0x200;
                          if ((pbVar10 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
                            uVar6 = 1;
                            *(undefined4 *)(param_1 + 0x20) = 0;
                            param_1[0x24] = (CodedInputStream)0x1;
                            goto LAB_003e6024;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_003e5944;
      }
      break;
    case 2:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) goto LAB_003e5ae8;
        goto LAB_003e5bc8;
      }
      break;
    case 3:
      if ((uVar7 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) goto LAB_003e5b58;
        goto LAB_003e5c1c;
      }
      break;
    case 4:
      if ((uVar4 & 7) == 5) goto LAB_003e5c68;
      break;
    case 5:
      if ((uVar4 & 7) == 5) goto LAB_003e5cac;
      break;
    case 6:
      if ((uVar4 & 7) == 2) {
        uVar4 = *(uint *)(this + 0x6c);
        goto LAB_003e5d04;
      }
      break;
    case 7:
      if ((uVar4 & 7) == 2) goto LAB_003e5e40;
      break;
    case 8:
      if ((uVar7 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) goto LAB_003e5b98;
        goto LAB_003e5f20;
      }
      break;
    case 9:
      if ((uVar7 & 7) == 0) {
        pbVar10 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar10 < pbVar9) goto LAB_003e5d9c;
        goto LAB_003e5f74;
      }
      break;
    case 10:
      if ((uVar7 & 7) == 0) {
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) goto LAB_003e5b28;
        goto LAB_003e5fc8;
      }
      break;
    default:
    }
    if ((uVar4 & 7) == 4) goto LAB_003e6020;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar4);
    if ((uVar7 & 1) == 0) {
LAB_003e6018:
      uVar6 = 0;
LAB_003e6024:
      if (*(long *)(lVar3 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::GameOptions::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:217037-217044 (impl)
// address: 0x0023d38d
void Caver::Proto::GameOptions::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  GameOptions *in_x1;
  
  MergeFrom((GameOptions *)param_1,in_x1);
  return;
}


// Caver::Proto::GameOptions::CopyFrom(Caver::Proto::GameOptions const&)
// source: libswordigo_v1.4.12.so.c:217050-217059 (impl)
// address: 0x0023d391
void __thiscall Caver::Proto::GameOptions::CopyFrom(GameOptions *this,GameOptions *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::GameOptions::Swap(Caver::Proto::GameOptions*)
// source: libswordigo_v1.4.12.so.c:217075-217120 (impl)
// address: 0x0023d3b7
void __thiscall Caver::Proto::GameOptions::Swap(GameOptions *this,GameOptions *param_1)

{
  undefined4 uVar1;
  GameOptions GVar2;
  undefined8 uVar3;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    GVar2 = this[0x48];
    this[0x48] = param_1[0x48];
    param_1[0x48] = GVar2;
    GVar2 = this[0x49];
    this[0x49] = param_1[0x49];
    param_1[0x49] = GVar2;
    uVar1 = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this + 0x58) = *(undefined8 *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x58) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
    GVar2 = this[0x68];
    this[0x68] = param_1[0x68];
    param_1[0x68] = GVar2;
    GVar2 = this[0x69];
    this[0x69] = param_1[0x69];
    param_1[0x69] = GVar2;
    GVar2 = this[0x6a];
    this[0x6a] = param_1[0x6a];
    param_1[0x6a] = GVar2;
    uVar1 = *(undefined4 *)(this + 0x6c);
    *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
    *(undefined4 *)(param_1 + 0x6c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::GameOptions::SetControlsLayout(boost::shared_ptr<Caver::GUIViewLayout> const&)
// source: libswordigo_v1.4.12.so.c:300300-300354 (impl)
void __thiscall Caver::GameOptions::SetControlsLayout(GameOptions *this,shared_ptr *param_1)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  
  iVar2 = CurrentDeviceType();
  if (iVar2 == 1) {
    uVar1 = *(undefined8 *)param_1;
    lVar3 = *(long *)(param_1 + 8);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
    plVar4 = *(long **)(this + 0x48);
    *(undefined8 *)(this + 0x40) = uVar1;
    *(long *)(this + 0x48) = lVar3;
  }
  else {
    uVar1 = *(undefined8 *)param_1;
    lVar3 = *(long *)(param_1 + 8);
    if (lVar3 != 0) {
      *(long *)(lVar3 + 8) = *(long *)(lVar3 + 8) + 1;
    }
                    // try { // try from 0043e390 to 0053e393 has its CatchHandler @ 0043e3bc
    plVar4 = *(long **)(this + 0x38);
                    // try { // try from 0043e394 to 0053e3cf has its CatchHandler @ 0043e2d4
    *(undefined8 *)(this + 0x30) = uVar1;
    *(long *)(this + 0x38) = lVar3;
  }
  if ((plVar4 != (long *)0x0) && (lVar3 = plVar4[1], plVar4[1] = lVar3 + -1, lVar3 + -1 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
                    // catch() { ... } // from try @ 0043e390 with catch @ 0043e3bc
    lVar3 = plVar4[2];
    plVar4[2] = lVar3 + -1;
    if (lVar3 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x0043e3ec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar4 + 0x18))(plVar4);
      return;
    }
  }
                    // try { // try from 0043e3d0 to 0053e44f has its CatchHandler @ 0043e3d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043e3d0 with catch @ 0043e3d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043e458 with catch @ 0043e3d0
                    // catch(type#1 @ 00000000) { ... } // from try @ 0043e4d0 with catch @ 0043e3d0
  return;
}



// non-virtual thunk to
// Caver::ConfigureOverlayViewController::ConfigureOverlayViewLayoutDidChange(Caver::ConfigureOverlayView*)



// Caver::GameOptions::GameOptions()
// source: libswordigo_v1.4.12.so.c:371076-371095 (impl)
// address: 0x002a0631
void __thiscall Caver::GameOptions::GameOptions(GameOptions *this)

{
  undefined8 uVar1;
  
  *(undefined2 *)(this + 0x20) = 0x101;
  uVar1 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  this[0x52] = (GameOptions)0x0;
  *(undefined8 *)(this + 0x24) = uVar1;
  *(undefined1 **)this = &DAT_007fd2f8;
  *(undefined8 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x50) = 0;
  return;
}


// Caver::GameOptions::defaultOptions()
// source: libswordigo_v1.4.12.so.c:371129-371198 (impl)
// address: 0x002a067d
void __thiscall Caver::GameOptions::defaultOptions(GameOptions *this)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  GameOptions *pGVar4;
  long *in_x8;
  long lVar5;
  undefined8 uVar6;
  GameOptions *local_48;
  long *local_40;
  long local_38;
  
                    // try { // try from 004b4364 to 005b4457 has its CatchHandler @ 004b4318
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_007e9998 == (GameOptions *)0x0) {
    pGVar4 = operator_new(0x58);
    *(undefined2 *)(pGVar4 + 0x20) = 0x101;
    uVar6 = NEON_fmov(0x3f800000,4);
    *(undefined8 *)(pGVar4 + 0x10) = 0;
    *(undefined8 *)(pGVar4 + 0x18) = 0;
    *(undefined8 *)(pGVar4 + 0x40) = 0;
    *(undefined8 *)(pGVar4 + 0x48) = 0;
    *(undefined8 *)(pGVar4 + 0x30) = 0;
    *(undefined8 *)(pGVar4 + 0x38) = 0;
    pGVar4[0x52] = (GameOptions)0x0;
    *(undefined2 *)(pGVar4 + 0x50) = 0;
    *(undefined8 *)(pGVar4 + 0x24) = uVar6;
    *(undefined1 **)pGVar4 = &DAT_007fd2f8;
    *(undefined8 *)(pGVar4 + 8) = 0;
    local_48 = pGVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar4);
                    // catch() { ... } // from try @ 004b4354 with catch @ 004b43e4
    this = (GameOptions *)boost::detail::sp_enable_shared_from_this(&local_48,pGVar4,pGVar4);
    plVar3 = local_40;
    pGVar4 = local_48;
    plVar2 = DAT_007e99a0;
    local_48 = DAT_007e9998;
    local_40 = DAT_007e99a0;
    DAT_007e9998 = pGVar4;
    DAT_007e99a0 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      this = (GameOptions *)(**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
                    // catch() { ... } // from try @ 004b433c with catch @ 004b4454
        this = (GameOptions *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = DAT_007e99a0;
  *in_x8 = (long)DAT_007e9998;
  in_x8[1] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(this);
  }
  return;
}



// Caver::GameOptions::sharedOptions()



// Caver::GameOptions::sharedOptions()
// source: libswordigo_v1.4.12.so.c:371199-371260 (impl)
// address: 0x002a0761
void __thiscall Caver::GameOptions::sharedOptions(GameOptions *this)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  GameOptions *pGVar4;
  long *in_x8;
  long lVar5;
  undefined8 uVar6;
  GameOptions *local_48;
  long *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_007e99a8 == (GameOptions *)0x0) {
    pGVar4 = operator_new(0x58);
    *(undefined2 *)(pGVar4 + 0x20) = 0x101;
    uVar6 = NEON_fmov(0x3f800000,4);
    *(undefined8 *)(pGVar4 + 0x10) = 0;
    *(undefined8 *)(pGVar4 + 0x18) = 0;
    *(undefined8 *)(pGVar4 + 0x40) = 0;
    *(undefined8 *)(pGVar4 + 0x48) = 0;
    *(undefined8 *)(pGVar4 + 0x30) = 0;
    *(undefined8 *)(pGVar4 + 0x38) = 0;
    pGVar4[0x52] = (GameOptions)0x0;
    *(undefined2 *)(pGVar4 + 0x50) = 0;
    *(undefined8 *)(pGVar4 + 0x24) = uVar6;
    *(undefined1 **)pGVar4 = &DAT_007fd2f8;
    *(undefined8 *)(pGVar4 + 8) = 0;
    local_48 = pGVar4;
    boost::detail::shared_count::shared_count<>((shared_count *)&local_40,pGVar4);
    this = (GameOptions *)boost::detail::sp_enable_shared_from_this(&local_48,pGVar4,pGVar4);
    plVar3 = local_40;
    pGVar4 = local_48;
    plVar2 = DAT_007e99b0;
    local_48 = DAT_007e99a8;
    local_40 = DAT_007e99b0;
    DAT_007e99a8 = pGVar4;
    DAT_007e99b0 = plVar3;
    if ((plVar2 != (long *)0x0) && (lVar5 = plVar2[1], plVar2[1] = lVar5 + -1, lVar5 + -1 == 0)) {
      this = (GameOptions *)(**(code **)(*plVar2 + 0x10))(plVar2);
      lVar5 = plVar2[2];
      plVar2[2] = lVar5 + -1;
      if (lVar5 + -1 == 0) {
        this = (GameOptions *)(**(code **)(*plVar2 + 0x18))(plVar2);
      }
    }
  }
  plVar2 = DAT_007e99b0;
  *in_x8 = (long)DAT_007e99a8;
  in_x8[1] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
    plVar2[1] = plVar2[1] + 1;
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail(this);
  }
  return;
}


// Caver::GameOptions::LoadFromFile(std::string const&)
// source: libswordigo_v1.4.12.so.c:371266-371289 (impl)
void __thiscall Caver::GameOptions::LoadFromFile(GameOptions *this,string *param_1)

{
  long lVar1;
  ulong uVar2;
  GameOptions aGStack_a8 [112];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0066a6a8();
  uVar2 = FileExistsAtPath(param_1);
  if ((uVar2 & 1) != 0) {
    Proto::GameOptions::GameOptions(aGStack_a8);
    LoadProtobufMessageFromFile((MessageLite *)aGStack_a8,param_1);
    LoadFromProtobufMessage(this,aGStack_a8);
    Proto::GameOptions::~GameOptions(aGStack_a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


