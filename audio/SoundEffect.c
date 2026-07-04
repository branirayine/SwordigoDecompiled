// Caver::Proto::SoundEffect::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194843-194847 (impl)
// address: 0x0022d9a1
void Caver::Proto::SoundEffect::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::SoundEffect::SoundEffect()
// source: libswordigo_v1.4.12.so.c:204203-204213 (impl)
// address: 0x00233d0d
void __thiscall Caver::Proto::SoundEffect::SoundEffect(SoundEffect *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SoundEffect_007c6110;
  *(undefined8 **)(this + 0x18) = &_default_resource_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x20) = 0x3dcccccd3f800000;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::SoundEffect::SharedCtor()
// source: libswordigo_v1.4.12.so.c:204219-204228 (impl)
// address: 0x00233d55
void __thiscall Caver::Proto::SoundEffect::SharedCtor(SoundEffect *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0x3dcccccd3f800000;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined8 **)(this + 0x18) = &_default_resource_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  return;
}


// Caver::Proto::SoundEffect::SoundEffect(Caver::Proto::SoundEffect const&)
// source: libswordigo_v1.4.12.so.c:204234-204245 (impl)
// address: 0x00233d8d
void __thiscall Caver::Proto::SoundEffect::SoundEffect(SoundEffect *this,SoundEffect *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined ***)this = &PTR__SoundEffect_007c6110;
  *(undefined8 **)(this + 0x18) = &_default_resource_name_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 *)(this + 0x20) = 0x3dcccccd3f800000;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::SoundEffect::MergeFrom(Caver::Proto::SoundEffect const&)
// source: libswordigo_v1.4.12.so.c:204251-204323 (impl)
// address: 0x00233ded
void __thiscall Caver::Proto::SoundEffect::MergeFrom(SoundEffect *this,SoundEffect *param_1)

{
  undefined4 uVar1;
  SoundEffect SVar2;
  long lVar3;
  LogMessage *pLVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x10f7);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  SVar2 = param_1[0x28];
  uVar6 = (uint)(byte)SVar2;
  if (SVar2 == (SoundEffect)0x0) goto LAB_003d772c;
  if (((byte)SVar2 & 1) == 0) {
    if (((byte)SVar2 >> 1 & 1) != 0) {
LAB_003d77a0:
      puVar5 = *(undefined8 **)(this + 0x18);
      uVar7 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      if (puVar5 == &_default_resource_name_) {
        puVar5 = operator_new(8);
        *puVar5 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar5;
      }
      FUN_0066a6a8(puVar5,uVar7);
      uVar6 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    puVar5 = *(undefined8 **)(this + 0x10);
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    if (puVar5 == &_default_name_) {
      puVar5 = operator_new(8);
      *puVar5 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar5;
    }
    FUN_0066a6a8(puVar5,uVar7);
    uVar6 = *(uint *)(param_1 + 0x28);
    if ((uVar6 >> 1 & 1) != 0) goto LAB_003d77a0;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    *(undefined4 *)(this + 0x20) = uVar1;
    uVar6 = *(uint *)(param_1 + 0x28);
  }
  if ((uVar6 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
  }
LAB_003d772c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SoundEffect::SharedDtor()
// source: libswordigo_v1.4.12.so.c:204344-204403 (impl)
// address: 0x00233f45
void __thiscall Caver::Proto::SoundEffect::SharedDtor(SoundEffect *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  plVar5 = *(long **)(this + 0x10);
  if ((plVar5 != &_default_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  plVar5 = *(long **)(this + 0x18);
  if ((plVar5 != &_default_resource_name_) && (plVar5 != (long *)0x0)) {
    puVar7 = (undefined8 *)(*plVar5 + -0x18);
    if (puVar7 != &DAT_007fd2e0) {
      piVar8 = (int *)(*plVar5 + -8);
      do {
        iVar1 = *piVar8;
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(piVar8,0x10);
        if (bVar3) {
          *piVar8 = iVar1 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      if (iVar1 < 1) {
        operator_delete(puVar7);
      }
    }
    operator_delete(plVar5);
  }
  if (*(long *)(lVar4 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::SoundEffect::default_instance()
// source: libswordigo_v1.4.12.so.c:204434-204441 (impl)
// address: 0x00233fd9
long Caver::Proto::SoundEffect::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::SoundEffect::Clear()
// source: libswordigo_v1.4.12.so.c:204466-204488 (impl)
// address: 0x00234051
void __thiscall Caver::Proto::SoundEffect::Clear(SoundEffect *this)

{
  SoundEffect SVar1;
  long *plVar2;
  uint uVar3;
  
  SVar1 = this[0x28];
  uVar3 = (uint)(byte)SVar1;
  if (SVar1 != (SoundEffect)0x0) {
    if ((((byte)SVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x28);
    }
    if (((uVar3 >> 1 & 1) != 0) &&
       (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_resource_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
    *(undefined8 *)(this + 0x20) = 0x3dcccccd3f800000;
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::SoundEffect::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:204494-204607 (impl)
// address: 0x002340b9
void __thiscall
Caver::Proto::SoundEffect::MergePartialFromCodedStream(SoundEffect *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  string *psVar8;
  uint local_5c;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
LAB_003d7b94:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003d7bd4;
LAB_003d7d80:
      uVar6 = 1;
      goto LAB_003d7d84;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003d7d80;
LAB_003d7bd4:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 2) {
        psVar8 = *(string **)(this + 0x10);
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
        if (psVar8 == (string *)&_default_name_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) goto LAB_003d7d78;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d7c84:
          psVar8 = *(string **)(this + 0x18);
          *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
          if (psVar8 == (string *)&_default_resource_name_) {
            psVar8 = operator_new(8);
            *(undefined1 **)psVar8 = &DAT_007fd2f8;
            *(string **)(this + 0x18) = psVar8;
          }
          uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
          if ((uVar7 & 1) == 0) goto LAB_003d7d78;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d7ce0:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_5c);
            if ((uVar7 & 1) == 0) goto LAB_003d7d78;
            *(uint *)(this + 0x20) = local_5c;
            *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d7d24:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_5c);
              if ((uVar7 & 1) == 0) goto LAB_003d7d78;
              *(uint *)(this + 0x24) = local_5c;
              *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003d7d84;
              }
            }
          }
        }
        goto LAB_003d7b94;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) goto LAB_003d7c84;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_003d7ce0;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_003d7d24;
    }
    if ((uVar5 & 7) == 4) goto LAB_003d7d80;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_003d7d78:
      uVar6 = 0;
LAB_003d7d84:
      if (*(long *)(lVar4 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::SoundEffect::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:204612-204638 (impl)
// const

void __thiscall
Caver::Proto::SoundEffect::SerializeWithCachedSizes(SoundEffect *this,CodedOutputStream *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x28);
  if ((uVar1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(1,*(string **)(this + 0x10),param_1);
    uVar1 = *(uint *)(this + 0x28);
  }
  if ((uVar1 >> 1 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteString(2,*(string **)(this + 0x18),param_1);
    uVar1 = *(uint *)(this + 0x28);
  }
  if ((uVar1 >> 2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(3,*(float *)(this + 0x20),param_1);
    uVar1 = *(uint *)(this + 0x28);
  }
  if ((uVar1 >> 3 & 1) == 0) {
    return;
  }
  google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x24),param_1);
  return;
}


// Caver::Proto::SoundEffect::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:204706-204713 (impl)
// address: 0x00234347
void Caver::Proto::SoundEffect::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  SoundEffect *in_x1;
  
  MergeFrom((SoundEffect *)param_1,in_x1);
  return;
}


// Caver::Proto::SoundEffect::CopyFrom(Caver::Proto::SoundEffect const&)
// source: libswordigo_v1.4.12.so.c:204719-204728 (impl)
// address: 0x0023434b
void __thiscall Caver::Proto::SoundEffect::CopyFrom(SoundEffect *this,SoundEffect *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::SoundEffect::Swap(Caver::Proto::SoundEffect*)
// source: libswordigo_v1.4.12.so.c:204744-204768 (impl)
// address: 0x00234371
void __thiscall Caver::Proto::SoundEffect::Swap(SoundEffect *this,SoundEffect *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar2 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x24);
    *(undefined8 *)(this + 0x24) = *(undefined8 *)(param_1 + 0x24);
    *(undefined8 *)(param_1 + 0x24) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::SoundEffect::SoundEffect()
// source: libswordigo_v1.4.12.so.c:564448-564466 (impl)
// address: 0x00321611
void __thiscall Caver::SoundEffect::SoundEffect(SoundEffect *this)

{
  *(undefined4 *)(this + 8) = 0;
                    // try { // try from 005d1994 to 006d199b has its CatchHandler @ 005d2a28
                    // try { // try from 005d199c to 006d1a0b has its CatchHandler @ 005d34e0
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined ***)this = &PTR__SoundEffect_007d7eb0;
  *(undefined1 **)(this + 0x18) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x10) = &DAT_007fd2f8;
  *(undefined1 **)(this + 0x20) = &DAT_007fd2f8;
  *(undefined8 *)(this + 0x38) = 0x3dcccccd3f800000;
  return;
}



// WARNING: Removing unreachable block (ram,0x005d1b80)


// Caver::SoundEffect::LoadBuffer()
// source: libswordigo_v1.4.12.so.c:564637-564689 (impl)
// address: 0x003217c1
void __thiscall Caver::SoundEffect::LoadBuffer(SoundEffect *this)

{
  long lVar1;
  string *psVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  undefined8 local_48;
  long *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  psVar2 = (string *)SoundLibrary::sharedLibrary();
  SoundLibrary::BufferForResourceWithName(psVar2);
  if (local_40 != (long *)0x0) {
    local_40[1] = local_40[1] + 1;
  }
  plVar5 = *(long **)(this + 0x30);
  *(undefined8 *)(this + 0x28) = local_48;
  *(long **)(this + 0x30) = local_40;
                    // try { // try from 005d1ef0 to 006d1f03 has its CatchHandler @ 005d2964
  if ((plVar5 != (long *)0x0) && (lVar4 = plVar5[1], plVar5[1] = lVar4 + -1, lVar4 + -1 == 0)) {
                    // try { // try from 005d1f04 to 006d1f6f has its CatchHandler @ 005d2f58
    (**(code **)(*plVar5 + 0x10))(plVar5);
    lVar4 = plVar5[2];
    plVar5[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*plVar5 + 0x18))(plVar5);
    }
  }
  if ((local_40 != (long *)0x0) && (lVar4 = local_40[1], local_40[1] = lVar4 + -1, lVar4 + -1 == 0))
  {
    (**(code **)(*local_40 + 0x10))(local_40);
    lVar4 = local_40[2];
    local_40[2] = lVar4 + -1;
    if (lVar4 + -1 == 0) {
      (**(code **)(*local_40 + 0x18))(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    // try { // try from 005d1f80 to 006d1f93 has its CatchHandler @ 005d2960
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 005d1f94 to 006d1fff has its CatchHandler @ 005d2f20
  __stack_chk_fail();
}



// Caver::SoundEffect::FreeBuffer()



// Caver::SoundEffect::FreeBuffer()
// source: libswordigo_v1.4.12.so.c:564690-564720 (impl)
// address: 0x00321845
void __thiscall Caver::SoundEffect::FreeBuffer(SoundEffect *this)

{
  long lVar1;
  long *plVar2;
  
  if (*(long *)(this + 0x28) != 0) {
    plVar2 = *(long **)(this + 0x30);
    *(undefined8 *)(this + 0x28) = 0;
    *(undefined8 *)(this + 0x30) = 0;
                    // try { // try from 005d2010 to 006d2023 has its CatchHandler @ 005d295c
    if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
                    // try { // try from 005d2024 to 006d208f has its CatchHandler @ 005d2ee8
      (**(code **)(*plVar2 + 0x10))(plVar2);
      lVar1 = plVar2[2];
      plVar2[2] = lVar1 + -1;
      if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x005d2060. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar2 + 0x18))(plVar2);
        return;
      }
    }
  }
  return;
}



// Caver::FloatToBits(float, unsigned int)



