// Caver::Proto::Vector3::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194663-194667 (impl)
// address: 0x0022d865
void Caver::Proto::Vector3::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Vector3::Vector3()
// source: libswordigo_v1.4.12.so.c:195637-195645 (impl)
// address: 0x0022e069
void __thiscall Caver::Proto::Vector3::Vector3(Vector3 *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Vector3_007c5a80;
  return;
}


// Caver::Proto::Vector3::SharedCtor()
// source: libswordigo_v1.4.12.so.c:195651-195658 (impl)
// address: 0x0022e08d
void __thiscall Caver::Proto::Vector3::SharedCtor(Vector3 *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Vector3::Vector3(Caver::Proto::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:195664-195673 (impl)
// address: 0x0022e09d
void __thiscall Caver::Proto::Vector3::Vector3(Vector3 *this,Vector3 *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Vector3_007c5a80;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Vector3::MergeFrom(Caver::Proto::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:195679-195731 (impl)
// address: 0x0022e0dd
void __thiscall Caver::Proto::Vector3::MergeFrom(Vector3 *this,Vector3 *param_1)

{
  undefined4 uVar1;
  Vector3 VVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x289);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  VVar2 = param_1[0x18];
  uVar5 = (uint)(byte)VVar2;
  if (VVar2 == (Vector3)0x0) goto LAB_003ce704;
  if (((byte)VVar2 & 1) == 0) {
    if (((byte)VVar2 >> 1 & 1) != 0) {
LAB_003ce744:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x18);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x18);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003ce744;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
  }
LAB_003ce704:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Vector3::SharedDtor()
// source: libswordigo_v1.4.12.so.c:195749-195753 (impl)
// address: 0x0022e1a1
void Caver::Proto::Vector3::SharedDtor(void)

{
  return;
}


// Caver::Proto::Vector3::default_instance()
// source: libswordigo_v1.4.12.so.c:195783-195790 (impl)
// address: 0x0022e1dd
long Caver::Proto::Vector3::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Vector3::Clear()
// source: libswordigo_v1.4.12.so.c:195813-195822 (impl)
// address: 0x0022e235
void __thiscall Caver::Proto::Vector3::Clear(Vector3 *this)

{
  if (this[0x18] != (Vector3)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined8 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Vector3::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:195828-195919 (impl)
// address: 0x0022e249
void __thiscall
Caver::Proto::Vector3::MergePartialFromCodedStream(Vector3 *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  uint local_3c;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
LAB_003ce888:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_003ce8c8;
LAB_003ce9f4:
      uVar7 = 1;
      goto LAB_003ce9f8;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003ce9f4;
LAB_003ce8c8:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 == 1) {
      if ((uVar8 & 7) == 5) {
        uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar6 & 1) == 0) goto LAB_003ce9ec;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003ce954:
          uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar6 & 1) == 0) goto LAB_003ce9ec;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003ce998:
            uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar6 & 1) == 0) goto LAB_003ce9ec;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x18) = *(uint *)(this + 0x18) | 4;
            if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
               (*(int *)(param_1 + 0x2c) != 0)) {
              uVar7 = 1;
              *(undefined4 *)(param_1 + 0x20) = 0;
              param_1[0x24] = (CodedInputStream)0x1;
              goto LAB_003ce9f8;
            }
          }
        }
        goto LAB_003ce888;
      }
    }
    else if (iVar5 == 2) {
      if ((uVar8 & 7) == 5) goto LAB_003ce954;
    }
    else if ((iVar5 == 3) && ((uVar8 & 7) == 5)) goto LAB_003ce998;
    if ((uVar8 & 7) == 4) goto LAB_003ce9f4;
    uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
    if ((uVar6 & 1) == 0) {
LAB_003ce9ec:
      uVar7 = 0;
LAB_003ce9f8:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Vector3::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:195976-195983 (impl)
// address: 0x0022e3df
void Caver::Proto::Vector3::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Vector3 *in_x1;
  
  MergeFrom((Vector3 *)param_1,in_x1);
  return;
}


// Caver::Proto::Vector3::CopyFrom(Caver::Proto::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:195989-195998 (impl)
// address: 0x0022e3e3
void __thiscall Caver::Proto::Vector3::CopyFrom(Vector3 *this,Vector3 *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Vector3::Swap(Caver::Proto::Vector3*)
// source: libswordigo_v1.4.12.so.c:196014-196035 (impl)
// address: 0x0022e409
void __thiscall Caver::Proto::Vector3::Swap(Vector3 *this,Vector3 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  return;
}


// Caver::Vector3::Vector3(Caver::Vector4 const&)
// source: libswordigo_v1.4.12.so.c:540987-540993 (impl)
// address: 0x00312c19
void __thiscall Caver::Vector3::Vector3(Vector3 *this,Vector4 *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  return;
}


// Caver::Vector3::Normalize()
// source: libswordigo_v1.4.12.so.c:540999-541024 (impl)
// address: 0x00312c29
void __thiscall Caver::Vector3::Normalize(Vector3 *this)

{
  float fVar1;
  float __x;
  
  __x = *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 8) * *(float *)(this + 8);
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  if (fVar1 <= 0.0001) {
    *(undefined8 *)this = 0x3f800000;
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    *(ulong *)this =
         CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) * fVar1,
                  (float)*(undefined8 *)this * fVar1);
    fVar1 = fVar1 * *(float *)(this + 8);
  }
  *(float *)(this + 8) = fVar1;
  return;
}


