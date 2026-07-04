// Caver::Proto::FloatColor::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194717-194721 (impl)
// address: 0x0022d897
void Caver::Proto::FloatColor::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::FloatColor::FloatColor()
// source: libswordigo_v1.4.12.so.c:198117-198125 (impl)
// address: 0x0022fa11
void __thiscall Caver::Proto::FloatColor::FloatColor(FloatColor *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = &PTR__FloatColor_007c5cd8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::FloatColor::SharedCtor()
// source: libswordigo_v1.4.12.so.c:198131-198138 (impl)
// address: 0x0022fa35
void __thiscall Caver::Proto::FloatColor::SharedCtor(FloatColor *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  return;
}


// Caver::Proto::FloatColor::FloatColor(Caver::Proto::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:198144-198153 (impl)
// address: 0x0022fa49
void __thiscall Caver::Proto::FloatColor::FloatColor(FloatColor *this,FloatColor *param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0x3f800000;
  *(undefined ***)this = &PTR__FloatColor_007c5cd8;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::FloatColor::MergeFrom(Caver::Proto::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:198159-198217 (impl)
// address: 0x0022fa8d
void __thiscall Caver::Proto::FloatColor::MergeFrom(FloatColor *this,FloatColor *param_1)

{
  undefined4 uVar1;
  FloatColor FVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x765);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  FVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)FVar2;
  if (FVar2 == (FloatColor)0x0) goto LAB_003d0cd8;
  if (((byte)FVar2 & 1) == 0) {
    if (((byte)FVar2 >> 1 & 1) != 0) {
LAB_003d0d18:
      uVar1 = *(undefined4 *)(param_1 + 0x10);
      *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
      *(undefined4 *)(this + 0x10) = uVar1;
      uVar5 = *(uint *)(param_1 + 0x1c);
    }
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
    *(undefined4 *)(this + 0xc) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003d0d18;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
    *(undefined4 *)(this + 0x14) = uVar1;
    uVar5 = *(uint *)(param_1 + 0x1c);
  }
  if ((uVar5 >> 3 & 1) != 0) {
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
  }
LAB_003d0cd8:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::FloatColor::SharedDtor()
// source: libswordigo_v1.4.12.so.c:198235-198239 (impl)
// address: 0x0022fb61
void Caver::Proto::FloatColor::SharedDtor(void)

{
  return;
}


// Caver::Proto::FloatColor::default_instance()
// source: libswordigo_v1.4.12.so.c:198269-198276 (impl)
// address: 0x0022fb9d
long Caver::Proto::FloatColor::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::FloatColor::Clear()
// source: libswordigo_v1.4.12.so.c:198299-198308 (impl)
// address: 0x0022fbf5
void __thiscall Caver::Proto::FloatColor::Clear(FloatColor *this)

{
  if (this[0x1c] != (FloatColor)0x0) {
    *(undefined8 *)(this + 0x14) = 0x3f80000000000000;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::FloatColor::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:198314-198418 (impl)
// address: 0x0022fc0d
void __thiscall
Caver::Proto::FloatColor::MergePartialFromCodedStream(FloatColor *this,CodedInputStream *param_1)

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
LAB_003d0e84:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003d0ec4;
LAB_003d1044:
      uVar6 = 1;
      goto LAB_003d1048;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003d1044;
LAB_003d0ec4:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar7 & 1) == 0) goto LAB_003d103c;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d0f60:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar7 & 1) == 0) goto LAB_003d103c;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d0fa4:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar7 & 1) == 0) goto LAB_003d103c;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d0fe8:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar7 & 1) == 0) goto LAB_003d103c;
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003d1048;
              }
            }
          }
        }
        goto LAB_003d0e84;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 5) goto LAB_003d0f60;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_003d0fa4;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_003d0fe8;
    }
    if ((uVar5 & 7) == 4) goto LAB_003d1044;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_003d103c:
      uVar6 = 0;
LAB_003d1048:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::FloatColor::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:198483-198490 (impl)
// address: 0x0022fdff
void Caver::Proto::FloatColor::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  FloatColor *in_x1;
  
  MergeFrom((FloatColor *)param_1,in_x1);
  return;
}


// Caver::Proto::FloatColor::CopyFrom(Caver::Proto::FloatColor const&)
// source: libswordigo_v1.4.12.so.c:198496-198505 (impl)
// address: 0x0022fe03
void __thiscall Caver::Proto::FloatColor::CopyFrom(FloatColor *this,FloatColor *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::FloatColor::Swap(Caver::Proto::FloatColor*)
// source: libswordigo_v1.4.12.so.c:198521-198545 (impl)
// address: 0x0022fe29
void __thiscall Caver::Proto::FloatColor::Swap(FloatColor *this,FloatColor *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    uVar2 = *(undefined8 *)(this + 8);
    *(undefined8 *)(this + 8) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x14);
    *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  return;
}


// Caver::FloatColor::FromHSLA(float, float, float, float)
// source: libswordigo_v1.4.12.so.c:506973-507137 (impl)
// address: 0x002fbbdd
void __thiscall
Caver::FloatColor::FromHSLA
          (FloatColor *this,float param_1,float param_2,float param_3,float param_4)

{
  float *in_x8;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
                    // try { // try from 0058a9c0 to 0068a9cb has its CatchHandler @ 0058b450
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    param_1 = param_1 - (float)(int)param_1;
  }
  fVar4 = 1.0;
                    // try { // try from 0058a9e0 to 0068a9e7 has its CatchHandler @ 0058b000
  if (param_3 <= 0.0) {
    param_3 = 0.0;
  }
  if (param_2 <= 0.0) {
    param_2 = 0.0;
  }
  if (1.0 < param_3) {
    param_3 = 1.0;
  }
  if (1.0 < param_2) {
    param_2 = 1.0;
  }
  if (0.5 <= param_3) {
    fVar2 = (param_2 + param_3) - param_2 * param_3;
  }
  else {
    fVar2 = param_3 * (param_2 + 1.0);
  }
                    // try { // try from 0058aa14 to 0068aa1f has its CatchHandler @ 0058afb0
  fVar3 = (param_3 + param_3) - fVar2;
  fVar7 = param_1 + 0.33333334;
  if (0.0 <= fVar7) {
                    // try { // try from 0058aa40 to 0068aa67 has its CatchHandler @ 0058ade8
    if (1.0 < fVar7) {
      fVar7 = fVar7 + -1.0;
    }
  }
  else {
    fVar7 = fVar7 + 1.0;
  }
  fVar5 = (fVar2 - fVar3) * 6.0;
  if (0.16666667 <= fVar7) {
    fVar6 = fVar2;
                    // try { // try from 0058aa74 to 0068aa7b has its CatchHandler @ 0058af98
                    // try { // try from 0058aa7c to 0068aae3 has its CatchHandler @ 0058b450
    if ((0.5 <= fVar7) && (fVar6 = fVar3, fVar7 < 0.6666667)) {
      fVar7 = 0.6666667 - fVar7;
      goto LAB_0058aa98;
    }
  }
  else {
LAB_0058aa98:
                    // try { // try from 0058aa68 to 0068aa73 has its CatchHandler @ 0058b450
    fVar6 = fVar3 + fVar5 * fVar7;
  }
  if (0.0 <= param_1) {
    fVar7 = param_1;
    if (1.0 < param_1) {
      fVar7 = param_1 + -1.0;
    }
  }
  else {
    fVar7 = param_1 + 1.0;
  }
  fVar8 = param_1 + -0.33333334;
  if (0.16666667 <= fVar7) {
    fVar1 = fVar2;
                    // try { // try from 0058aae4 to 0068aaeb has its CatchHandler @ 0058b294
                    // try { // try from 0058aaec to 0068aaff has its CatchHandler @ 0058af94
    if ((0.5 <= fVar7) && (fVar1 = fVar3, fVar7 < 0.6666667)) {
      fVar7 = 0.6666667 - fVar7;
      goto LAB_0058ab00;
    }
  }
  else {
LAB_0058ab00:
                    // try { // try from 0058ab00 to 0068ab13 has its CatchHandler @ 0058af28
    fVar1 = fVar3 + fVar5 * fVar7;
  }
  if (fVar8 < 0.0) {
LAB_0058ab18:
    fVar8 = fVar8 + fVar4;
  }
  else if (1.0 < fVar8) {
    fVar4 = -1.0;
    goto LAB_0058ab18;
  }
  if (0.16666667 <= fVar8) {
    if ((fVar8 < 0.5) || (fVar2 = fVar3, 0.6666667 <= fVar8)) goto LAB_0058ab50;
    fVar8 = 0.6666667 - fVar8;
                    // try { // try from 0058ab48 to 0068ab4f has its CatchHandler @ 0058aeec
  }
  fVar2 = fVar3 + fVar5 * fVar8;
LAB_0058ab50:
  *in_x8 = fVar6;
  in_x8[1] = fVar1;
  in_x8[2] = fVar2;
  in_x8[3] = param_4;
  return;
}



// Caver::VaryingColor::RandomColor() const

void __thiscall Caver::VaryingColor::RandomColor(VaryingColor *this)

{
  FloatColor *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    // try { // try from 0058ab7c to 0068ab87 has its CatchHandler @ 0058ae9c
  fVar4 = *(float *)(this + 0xc);
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 8);
  this_00 = (FloatColor *)this;
  if (0.0001 < *(float *)(this + 0x10)) {
    this_00 = (FloatColor *)fastrandom();
                    // try { // try from 0058aba8 to 0068abcf has its CatchHandler @ 0058ade4
    fVar1 = fVar1 + *(float *)(this + 0x10) * ((float)(int)this_00 / (float)FASTRANDOM_MAX + -0.5);
  }
  if (0.0001 < *(float *)(this + 0x14)) {
    this_00 = (FloatColor *)fastrandom();
                    // try { // try from 0058abf0 to 0068abf3 has its CatchHandler @ 0058b294
    fVar2 = fVar2 + *(float *)(this + 0x14) * ((float)(int)this_00 / (float)FASTRANDOM_MAX + -0.5);
  }
                    // try { // try from 0058ac14 to 0068ac17 has its CatchHandler @ 0058b2a4
  if (0.0001 < *(float *)(this + 0x18)) {
                    // try { // try from 0058ac18 to 0068ae13 has its CatchHandler @ 0058a020
    this_00 = (FloatColor *)fastrandom();
    fVar3 = fVar3 + *(float *)(this + 0x18) * ((float)(int)this_00 / (float)FASTRANDOM_MAX + -0.5);
  }
  if (0.0001 < *(float *)(this + 0x1c)) {
    this_00 = (FloatColor *)fastrandom();
    fVar4 = fVar4 + *(float *)(this + 0x1c) * ((float)(int)this_00 / (float)FASTRANDOM_MAX + -0.5);
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    if (fVar4 <= 0.0) {
      fVar4 = 0.0;
    }
  }
  FloatColor::FromHSLA(this_00,fVar1,fVar2,fVar3,fVar4);
  return;
}



// Caver::GradientColor::GradientColor(int, float*, Caver::Color*)



