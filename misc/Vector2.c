// Caver::Proto::Vector2::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194653-194657 (impl)
// address: 0x0022d863
void Caver::Proto::Vector2::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Vector2::Vector2()
// source: libswordigo_v1.4.12.so.c:195250-195257 (impl)
// address: 0x0022dcdd
void __thiscall Caver::Proto::Vector2::Vector2(Vector2 *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Vector2_007c5a08;
  return;
}


// Caver::Proto::Vector2::SharedCtor()
// source: libswordigo_v1.4.12.so.c:195263-195269 (impl)
// address: 0x0022dcf9
void __thiscall Caver::Proto::Vector2::SharedCtor(Vector2 *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  return;
}


// Caver::Proto::Vector2::Vector2(Caver::Proto::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:195275-195283 (impl)
// address: 0x0022dd05
void __thiscall Caver::Proto::Vector2::Vector2(Vector2 *this,Vector2 *param_1)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__Vector2_007c5a08;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Vector2::MergeFrom(Caver::Proto::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:195289-195331 (impl)
// address: 0x0022dd41
void __thiscall Caver::Proto::Vector2::MergeFrom(Vector2 *this,Vector2 *param_1)

{
  undefined4 uVar1;
  Vector2 VVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x1af);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  VVar2 = param_1[0x14];
  uVar5 = (uint)(byte)VVar2;
  if (VVar2 != (Vector2)0x0) {
    if (((byte)VVar2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x14);
    }
    if ((uVar5 >> 1 & 1) != 0) {
      *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::Vector2::SharedDtor()
// source: libswordigo_v1.4.12.so.c:195349-195353 (impl)
// address: 0x0022ddf1
void Caver::Proto::Vector2::SharedDtor(void)

{
  return;
}


// Caver::Proto::Vector2::default_instance()
// source: libswordigo_v1.4.12.so.c:195383-195390 (impl)
// address: 0x0022de2d
long Caver::Proto::Vector2::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Vector2::Clear()
// source: libswordigo_v1.4.12.so.c:195412-195421 (impl)
// address: 0x0022de7d
void __thiscall Caver::Proto::Vector2::Clear(Vector2 *this)

{
  if (this[0x14] != (Vector2)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    *(undefined4 *)(this + 0x10) = 0;
  }
  *(undefined4 *)(this + 0x14) = 0;
  return;
}


// Caver::Proto::Vector2::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:195427-195507 (impl)
// address: 0x0022de8d
void __thiscall
Caver::Proto::Vector2::MergePartialFromCodedStream(Vector2 *this,CodedInputStream *param_1)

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
LAB_003ce340:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar9 = uVar6 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar6;
      if ((int)uVar6 != 0) goto LAB_003ce380;
LAB_003ce450:
      uVar7 = 1;
      goto LAB_003ce454;
    }
    uVar9 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003ce450;
LAB_003ce380:
    iVar5 = (int)(uVar9 >> 3);
    uVar8 = (uint)uVar9;
    if (iVar5 != 1) {
      if ((iVar5 != 2) || ((uVar8 & 7) != 5)) goto LAB_003ce434;
LAB_003ce3f4:
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_003ce448;
      *(uint *)(this + 0x10) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 2;
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar7 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
        goto LAB_003ce454;
      }
      goto LAB_003ce340;
    }
    if ((uVar8 & 7) == 5) {
      uVar6 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_3c);
      if ((uVar6 & 1) == 0) goto LAB_003ce448;
      *(uint *)(this + 0xc) = local_3c;
      *(uint *)(this + 0x14) = *(uint *)(this + 0x14) | 1;
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
        goto LAB_003ce3f4;
      }
    }
    else {
LAB_003ce434:
      if ((uVar8 & 7) == 4) goto LAB_003ce450;
      uVar6 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar8);
      if ((uVar6 & 1) == 0) {
LAB_003ce448:
        uVar7 = 0;
LAB_003ce454:
        if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar7);
        }
        return;
      }
    }
  } while( true );
}


// Caver::Proto::Vector2::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:195557-195562 (impl)
// address: 0x0022dfd7
void __thiscall Caver::Proto::Vector2::CheckTypeAndMergeFrom(Vector2 *this,MessageLite *param_1)

{
  MergeFrom(this,(Vector2 *)param_1);
  return;
}


// Caver::Proto::Vector2::CopyFrom(Caver::Proto::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:195568-195577 (impl)
// address: 0x0022dfdb
void __thiscall Caver::Proto::Vector2::CopyFrom(Vector2 *this,Vector2 *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Vector2::Swap(Caver::Proto::Vector2*)
// source: libswordigo_v1.4.12.so.c:195593-195611 (impl)
// address: 0x0022e001
void __thiscall Caver::Proto::Vector2::Swap(Vector2 *this,Vector2 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  return;
}


// Caver::Vector2::Vector2(Caver::Vector3 const&)
// source: libswordigo_v1.4.12.so.c:540744-540749 (impl)
// address: 0x003127f5
void __thiscall Caver::Vector2::Vector2(Vector2 *this,Vector3 *param_1)

{
  *(undefined8 *)this = *(undefined8 *)param_1;
  return;
}


// Caver::Vector2::Normalize()
// source: libswordigo_v1.4.12.so.c:540755-540776 (impl)
// address: 0x00312801
void __thiscall Caver::Vector2::Normalize(Vector2 *this)

{
  float fVar1;
  float __x;
  
  __x = *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4);
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  if (fVar1 <= 0.0001) {
    fVar1 = 0.0;
    *(undefined4 *)this = 0x3f800000;
  }
  else {
    *(float *)this = (1.0 / fVar1) * *(float *)this;
    fVar1 = (1.0 / fVar1) * *(float *)(this + 4);
  }
  *(float *)(this + 4) = fVar1;
  return;
}


// Caver::Vector2::RotateWithSinCos(float, float)
// source: libswordigo_v1.4.12.so.c:540782-540794 (impl)
// address: 0x00312875
void __thiscall Caver::Vector2::RotateWithSinCos(Vector2 *this,float param_1,float param_2)

{
  float fVar1;
  
  if ((ABS(param_1) < 1e-05) && (0.0 < param_2)) {
    return;
  }
  fVar1 = *(float *)this;
  *(float *)this = fVar1 * param_2 - *(float *)(this + 4) * param_1;
  *(float *)(this + 4) = fVar1 * param_1 + *(float *)(this + 4) * param_2;
  return;
}


// Caver::Vector2::Rotate(float)
// source: libswordigo_v1.4.12.so.c:540800-540815 (impl)
// address: 0x003128c1
void __thiscall Caver::Vector2::Rotate(Vector2 *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (1e-05 <= ABS(param_1)) {
    fVar1 = sinf(param_1);
    fVar2 = cosf(param_1);
    fVar3 = *(float *)this;
    *(float *)this = fVar2 * fVar3 - fVar1 * *(float *)(this + 4);
    *(float *)(this + 4) = fVar1 * fVar3 + fVar2 * *(float *)(this + 4);
  }
  return;
}


// Caver::Vector2::FromAngle(float)
// source: libswordigo_v1.4.12.so.c:540955-540967 (impl)
// address: 0x00312bd9
void __thiscall Caver::Vector2::FromAngle(Vector2 *this,float param_1)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  
  fVar1 = cosf(param_1);
  fVar2 = sinf(param_1);
  *in_x8 = fVar1;
  in_x8[1] = fVar2;
  return;
}


