// Caver::Proto::Box::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194683-194687 (impl)
// address: 0x0022d869
void Caver::Proto::Box::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Box::Box()
// source: libswordigo_v1.4.12.so.c:196514-196523 (impl)
// address: 0x0022e8fd
void __thiscall Caver::Proto::Box::Box(Box *this)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Box_007c5b70;
  return;
}


// Caver::Proto::Box::SharedCtor()
// source: libswordigo_v1.4.12.so.c:196529-196537 (impl)
// address: 0x0022e921
void __thiscall Caver::Proto::Box::SharedCtor(Box *this)

{
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::Box::Box(Caver::Proto::Box const&)
// source: libswordigo_v1.4.12.so.c:196543-196553 (impl)
// address: 0x0022e931
void __thiscall Caver::Proto::Box::Box(Box *this,Box *param_1)

{
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Box_007c5b70;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Box::MergeFrom(Caver::Proto::Box const&)
// source: libswordigo_v1.4.12.so.c:196560-196630 (impl)
// address: 0x0022e971
void __thiscall Caver::Proto::Box::MergeFrom(Box *this,Box *param_1)

{
  undefined4 uVar1;
  Box BVar2;
  long lVar3;
  LogMessage *pLVar4;
  uint uVar5;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x4bd);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  BVar2 = param_1[0x24];
  uVar5 = (uint)(byte)BVar2;
  if (BVar2 == (Box)0x0) goto LAB_003cf37c;
  if (((byte)BVar2 & 1) == 0) {
    if (((byte)BVar2 >> 1 & 1) != 0) {
LAB_003cf3bc:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x24);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x24);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003cf3bc;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
    *(undefined4 *)(this + 0x18) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar5 >> 4 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
    *(undefined4 *)(this + 0x1c) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x24);
  }
  if ((uVar5 >> 5 & 1) != 0) {
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x20;
  }
LAB_003cf37c:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Box::SharedDtor()
// source: libswordigo_v1.4.12.so.c:196648-196652 (impl)
// address: 0x0022ea6d
void Caver::Proto::Box::SharedDtor(void)

{
  return;
}


// Caver::Proto::Box::default_instance()
// source: libswordigo_v1.4.12.so.c:196682-196689 (impl)
// address: 0x0022eaa9
long Caver::Proto::Box::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Box::Clear()
// source: libswordigo_v1.4.12.so.c:196713-196723 (impl)
// address: 0x0022eb01
void __thiscall Caver::Proto::Box::Clear(Box *this)

{
  if (this[0x24] != (Box)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x1c) = 0;
  }
  *(undefined4 *)(this + 0x24) = 0;
  return;
}


// Caver::Proto::Box::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:196729-196858 (impl)
// address: 0x0022eb1d
void __thiscall Caver::Proto::Box::MergePartialFromCodedStream(Box *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
LAB_003cf560:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003cf5a0;
LAB_003cf7c8:
      uVar6 = 1;
      goto LAB_003cf7cc;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003cf7c8;
LAB_003cf5a0:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cf64c:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cf690:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cf6d4:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 8;
              pcVar2 = *(char **)(param_1 + 8);
              if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '-')) {
                *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cf718:
                uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                  (param_1,&local_3c);
                if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
                *(uint *)(this + 0x1c) = local_3c;
                *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x10;
                pcVar2 = *(char **)(param_1 + 8);
                if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '5')) {
                  *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cf76c:
                  uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                    (param_1,&local_3c);
                  if ((uVar7 & 1) == 0) goto LAB_003cf7c0;
                  *(uint *)(this + 0x20) = local_3c;
                  *(uint *)(this + 0x24) = *(uint *)(this + 0x24) | 0x20;
                  if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                     (*(int *)(param_1 + 0x2c) != 0)) {
                    uVar6 = 1;
                    *(undefined4 *)(param_1 + 0x20) = 0;
                    param_1[0x24] = (CodedInputStream)0x1;
                    goto LAB_003cf7cc;
                  }
                }
              }
            }
          }
        }
        goto LAB_003cf560;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 5) goto LAB_003cf64c;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_003cf690;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_003cf6d4;
      break;
    case 5:
      if ((uVar5 & 7) == 5) goto LAB_003cf718;
      break;
    case 6:
      if ((uVar5 & 7) == 5) goto LAB_003cf76c;
    }
    if ((uVar5 & 7) == 4) goto LAB_003cf7c8;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_003cf7c0:
      uVar6 = 0;
LAB_003cf7cc:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Box::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:196935-196942 (impl)
// address: 0x0022edb9
void Caver::Proto::Box::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Box *in_x1;
  
  MergeFrom((Box *)param_1,in_x1);
  return;
}


// Caver::Proto::Box::CopyFrom(Caver::Proto::Box const&)
// source: libswordigo_v1.4.12.so.c:196948-196957 (impl)
// address: 0x0022edbd
void __thiscall Caver::Proto::Box::CopyFrom(Box *this,Box *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Box::Swap(Caver::Proto::Box*)
// source: libswordigo_v1.4.12.so.c:196973-197003 (impl)
// address: 0x0022ede3
void __thiscall Caver::Proto::Box::Swap(Box *this,Box *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Box::ExpandToIncludePoint(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:534090-534134 (impl)
// address: 0x0030d6c1
void __thiscall Caver::Box::ExpandToIncludePoint(Box *this,Vector3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 0xc);
  if (fVar1 < fVar2) {
    fVar3 = (fVar2 + fVar3) - fVar1;
    *(float *)(this + 0xc) = fVar3;
    *(float *)this = fVar1;
    fVar2 = fVar1;
  }
  if (fVar2 + fVar3 < fVar1) {
    *(float *)(this + 0xc) = fVar1 - fVar2;
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0x10);
  if (fVar1 < fVar2) {
    fVar3 = (fVar2 + fVar3) - fVar1;
    *(float *)(this + 0x10) = fVar3;
    *(float *)(this + 4) = fVar1;
    fVar2 = fVar1;
  }
  if (fVar2 + fVar3 < fVar1) {
    *(float *)(this + 0x10) = fVar1 - fVar2;
  }
  fVar1 = *(float *)(param_1 + 8);
  fVar2 = *(float *)(this + 8);
  fVar3 = *(float *)(this + 0x14);
  if (fVar1 < fVar2) {
    fVar3 = (fVar2 + fVar3) - fVar1;
    *(float *)(this + 0x14) = fVar3;
    *(float *)(this + 8) = fVar1;
    fVar2 = fVar1;
  }
  if (fVar2 + fVar3 < fVar1) {
    *(float *)(this + 0x14) = fVar1 - fVar2;
  }
  return;
}


