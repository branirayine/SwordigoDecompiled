// Caver::Proto::Rectangle::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194673-194677 (impl)
// address: 0x0022d867
void Caver::Proto::Rectangle::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Rectangle::Rectangle()
// source: libswordigo_v1.4.12.so.c:196061-196069 (impl)
// address: 0x0022e479
void __thiscall Caver::Proto::Rectangle::Rectangle(Rectangle *this)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Rectangle_007c5af8;
  *(undefined8 *)(this + 8) = 0;
  return;
}


// Caver::Proto::Rectangle::SharedCtor()
// source: libswordigo_v1.4.12.so.c:196075-196082 (impl)
// address: 0x0022e49d
void __thiscall Caver::Proto::Rectangle::SharedCtor(Rectangle *this)

{
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  return;
}


// Caver::Proto::Rectangle::Rectangle(Caver::Proto::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:196088-196097 (impl)
// address: 0x0022e4ad
void __thiscall Caver::Proto::Rectangle::Rectangle(Rectangle *this,Rectangle *param_1)

{
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined ***)this = &PTR__Rectangle_007c5af8;
  *(undefined8 *)(this + 8) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Rectangle::MergeFrom(Caver::Proto::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:196103-196161 (impl)
// address: 0x0022e4ed
void __thiscall Caver::Proto::Rectangle::MergeFrom(Rectangle *this,Rectangle *param_1)

{
  undefined4 uVar1;
  Rectangle RVar2;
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
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",900);
    pLVar4 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar4);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  RVar2 = param_1[0x1c];
  uVar5 = (uint)(byte)RVar2;
  if (RVar2 == (Rectangle)0x0) goto LAB_003cece0;
  if (((byte)RVar2 & 1) == 0) {
    if (((byte)RVar2 >> 1 & 1) != 0) {
LAB_003ced20:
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
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003ced20;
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
LAB_003cece0:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Rectangle::SharedDtor()
// source: libswordigo_v1.4.12.so.c:196179-196183 (impl)
// address: 0x0022e5c1
void Caver::Proto::Rectangle::SharedDtor(void)

{
  return;
}


// Caver::Proto::Rectangle::default_instance()
// source: libswordigo_v1.4.12.so.c:196213-196220 (impl)
// address: 0x0022e5fd
long Caver::Proto::Rectangle::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Rectangle::Clear()
// source: libswordigo_v1.4.12.so.c:196243-196252 (impl)
// address: 0x0022e655
void __thiscall Caver::Proto::Rectangle::Clear(Rectangle *this)

{
  if (this[0x1c] != (Rectangle)0x0) {
    *(undefined8 *)(this + 0x14) = 0;
    *(undefined8 *)(this + 0xc) = 0;
  }
  *(undefined4 *)(this + 0x1c) = 0;
  return;
}


// Caver::Proto::Rectangle::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:196258-196362 (impl)
// address: 0x0022e669
void __thiscall
Caver::Proto::Rectangle::MergePartialFromCodedStream(Rectangle *this,CodedInputStream *param_1)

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
LAB_003cee84:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_003ceec4;
LAB_003cf044:
      uVar6 = 1;
      goto LAB_003cf048;
    }
    uVar7 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_003cf044;
LAB_003ceec4:
    uVar5 = (uint)uVar7;
    switch((int)(uVar7 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 5) {
        uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                          (param_1,&local_3c);
        if ((uVar7 & 1) == 0) goto LAB_003cf03c;
        *(uint *)(this + 0xc) = local_3c;
        *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 1;
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x15')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cef60:
          uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                            (param_1,&local_3c);
          if ((uVar7 & 1) == 0) goto LAB_003cf03c;
          *(uint *)(this + 0x10) = local_3c;
          *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 2;
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1d')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cefa4:
            uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                              (param_1,&local_3c);
            if ((uVar7 & 1) == 0) goto LAB_003cf03c;
            *(uint *)(this + 0x14) = local_3c;
            *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 4;
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003cefe8:
              uVar7 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_3c);
              if ((uVar7 & 1) == 0) goto LAB_003cf03c;
              *(uint *)(this + 0x18) = local_3c;
              *(uint *)(this + 0x1c) = *(uint *)(this + 0x1c) | 8;
              if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                 (*(int *)(param_1 + 0x2c) != 0)) {
                uVar6 = 1;
                *(undefined4 *)(param_1 + 0x20) = 0;
                param_1[0x24] = (CodedInputStream)0x1;
                goto LAB_003cf048;
              }
            }
          }
        }
        goto LAB_003cee84;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 5) goto LAB_003cef60;
      break;
    case 3:
      if ((uVar5 & 7) == 5) goto LAB_003cefa4;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_003cefe8;
    }
    if ((uVar5 & 7) == 4) goto LAB_003cf044;
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar7 & 1) == 0) {
LAB_003cf03c:
      uVar6 = 0;
LAB_003cf048:
      if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar6);
      }
      return;
    }
  } while( true );
}


// Caver::Proto::Rectangle::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:196426-196433 (impl)
// address: 0x0022e85b
void Caver::Proto::Rectangle::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Rectangle *in_x1;
  
  MergeFrom((Rectangle *)param_1,in_x1);
  return;
}


// Caver::Proto::Rectangle::CopyFrom(Caver::Proto::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:196439-196448 (impl)
// address: 0x0022e85f
void __thiscall Caver::Proto::Rectangle::CopyFrom(Rectangle *this,Rectangle *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Rectangle::Swap(Caver::Proto::Rectangle*)
// source: libswordigo_v1.4.12.so.c:196464-196488 (impl)
// address: 0x0022e885
void __thiscall Caver::Proto::Rectangle::Swap(Rectangle *this,Rectangle *param_1)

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


// Caver::Rectangle::Inset(float)
// source: libswordigo_v1.4.12.so.c:539860-539870 (impl)
// address: 0x00311d89
void __thiscall Caver::Rectangle::Inset(Rectangle *this,float param_1)

{
  *(ulong *)this =
       CONCAT44(param_1 + (float)((ulong)*(undefined8 *)this >> 0x20),
                param_1 + (float)*(undefined8 *)this);
  *(ulong *)(this + 8) =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 8) >> 0x20) - (param_1 + param_1),
                (float)*(undefined8 *)(this + 8) - (param_1 + param_1));
  return;
}


// Caver::Rectangle::Outset(float)
// source: libswordigo_v1.4.12.so.c:539876-539886 (impl)
// address: 0x00311dc3
void __thiscall Caver::Rectangle::Outset(Rectangle *this,float param_1)

{
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)this >> 0x20) - param_1,
                (float)*(undefined8 *)this - param_1);
  *(ulong *)(this + 8) =
       CONCAT44(param_1 + param_1 + (float)((ulong)*(undefined8 *)(this + 8) >> 0x20),
                param_1 + param_1 + (float)*(undefined8 *)(this + 8));
  return;
}


// Caver::Rectangle::ExpandHorizontally(float)
// source: libswordigo_v1.4.12.so.c:539892-539898 (impl)
// address: 0x00311dfd
void __thiscall Caver::Rectangle::ExpandHorizontally(Rectangle *this,float param_1)

{
  *(float *)this = *(float *)this + param_1 * -0.5;
  *(float *)(this + 8) = *(float *)(this + 8) + param_1;
  return;
}


// Caver::Rectangle::ExpandVertically(float)
// source: libswordigo_v1.4.12.so.c:539904-539910 (impl)
// address: 0x00311e1f
void __thiscall Caver::Rectangle::ExpandVertically(Rectangle *this,float param_1)

{
  *(float *)(this + 4) = *(float *)(this + 4) + param_1 * -0.5;
  *(float *)(this + 0xc) = *(float *)(this + 0xc) + param_1;
  return;
}


// Caver::Rectangle::Translate(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:539952-539960 (impl)
// address: 0x00311eb5
void __thiscall Caver::Rectangle::Translate(Rectangle *this,Vector2 *param_1)

{
  *(ulong *)this =
       CONCAT44((float)((ulong)*(undefined8 *)param_1 >> 0x20) +
                (float)((ulong)*(undefined8 *)this >> 0x20),
                (float)*(undefined8 *)param_1 + (float)*(undefined8 *)this);
  return;
}


// Caver::Rectangle::Rotate(float)
// source: libswordigo_v1.4.12.so.c:539966-540091 (impl)
// address: 0x00311ed9
void __thiscall Caver::Rectangle::Rotate(Rectangle *this,float param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_70;
  float local_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (0.0001 <= ABS(param_1)) {
    fVar4 = *(float *)this;
    fVar6 = *(float *)(this + 4);
    fVar2 = *(float *)(this + 8);
    fVar3 = *(float *)(this + 0xc);
    local_70 = fVar4;
    local_6c = fVar6;
    Vector2::Rotate((Vector2 *)&local_70,param_1);
                    // catch() { ... } // from try @ 005b1e30 with catch @ 005b1e10
                    // catch() { ... } // from try @ 005b1e94 with catch @ 005b1e10
    fVar8 = (float)NEON_fminnm(local_70,0x7f7fffff);
    fVar9 = local_70;
    if (local_70 <= -3.4028235e+38) {
      fVar9 = -3.4028235e+38;
    }
                    // try { // try from 005b1e28 to 006b1e2f has its CatchHandler @ 005b1e60
    fVar10 = (float)NEON_fminnm(local_6c,0x7f7fffff);
                    // try { // try from 005b1e30 to 006b1e67 has its CatchHandler @ 005b1e10
    fVar7 = local_6c;
    if (local_6c <= -3.4028235e+38) {
      fVar7 = -3.4028235e+38;
    }
    local_70 = fVar4 + fVar2;
    local_6c = fVar6;
    Vector2::Rotate((Vector2 *)&local_70,param_1);
    fVar5 = local_70;
    if (fVar8 <= local_70) {
      fVar5 = fVar8;
    }
    fVar8 = local_70;
    if (local_70 <= fVar9) {
      fVar8 = fVar9;
    }
    fVar9 = local_6c;
    if (fVar10 <= local_6c) {
      fVar9 = fVar10;
    }
                    // catch() { ... } // from try @ 005b1e28 with catch @ 005b1e60
                    // try { // try from 005b1e68 to 006b1e6f has its CatchHandler @ 005b1e7c
    fVar10 = local_6c;
    if (local_6c <= fVar7) {
      fVar10 = fVar7;
    }
    local_70 = fVar4;
    local_6c = fVar6 + fVar3;
    Vector2::Rotate((Vector2 *)&local_70,param_1);
                    // try { // try from 005b1e78 to 006b1e7b has its CatchHandler @ 005b1e8c
                    // catch() { ... } // from try @ 005b1e68 with catch @ 005b1e7c
    fVar7 = local_70;
    if (fVar5 <= local_70) {
      fVar7 = fVar5;
    }
                    // catch() { ... } // from try @ 005b1e78 with catch @ 005b1e8c
    fVar5 = local_70;
    if (local_70 <= fVar8) {
      fVar5 = fVar8;
    }
                    // try { // try from 005b1e90 to 006b1e93 has its CatchHandler @ 005b1e9c
    fVar8 = local_6c;
                    // try { // try from 005b1e94 to 006b1e9f has its CatchHandler @ 005b1e10
    if (fVar9 <= local_6c) {
      fVar8 = fVar9;
    }
                    // catch() { ... } // from try @ 005b1e90 with catch @ 005b1e9c
    fVar9 = local_6c;
    if (local_6c <= fVar10) {
      fVar9 = fVar10;
    }
    local_70 = fVar4 + fVar2;
    local_6c = fVar6 + fVar3;
                    // catch() { ... } // from try @ 005b1ec0 with catch @ 005b1ea4
    Vector2::Rotate((Vector2 *)&local_70,param_1);
    fVar2 = local_70;
    if (fVar7 <= local_70) {
      fVar2 = fVar7;
    }
                    // try { // try from 005b1eb8 to 006b1ebf has its CatchHandler @ 005b1edc
    fVar3 = local_70;
    if (local_70 <= fVar5) {
      fVar3 = fVar5;
    }
    fVar4 = local_6c;
                    // try { // try from 005b1ec0 to 006b1eef has its CatchHandler @ 005b1ea4
    if (fVar8 <= local_6c) {
      fVar4 = fVar8;
    }
    fVar6 = local_6c;
    if (local_6c <= fVar9) {
      fVar6 = fVar9;
    }
    *(float *)this = fVar2;
    *(float *)(this + 4) = fVar4;
    *(float *)(this + 8) = fVar3 - fVar2;
    *(float *)(this + 0xc) = fVar6 - fVar4;
  }
                    // catch() { ... } // from try @ 005b1eb8 with catch @ 005b1edc
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Rectangle::FlipHorizontally()



// Caver::Rectangle::FlipHorizontally()
// source: libswordigo_v1.4.12.so.c:540092-540097 (impl)
// address: 0x00312001
void __thiscall Caver::Rectangle::FlipHorizontally(Rectangle *this)

{
  *(float *)this = -*(float *)this - *(float *)(this + 8);
  return;
}


// Caver::Rectangle::FlipVertically()
// source: libswordigo_v1.4.12.so.c:540103-540108 (impl)
// address: 0x00312017
void __thiscall Caver::Rectangle::FlipVertically(Rectangle *this)

{
  *(float *)(this + 4) = -*(float *)(this + 4) - *(float *)(this + 0xc);
  return;
}


// Caver::Rectangle::Scale(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:540114-540141 (impl)
// address: 0x0031202d
void __thiscall Caver::Rectangle::Scale(Rectangle *this,Vector2 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)param_1;
  fVar4 = fVar1 * *(float *)this;
  *(float *)this = fVar4;
  fVar1 = fVar1 * *(float *)(this + 8);
  fVar3 = *(float *)(param_1 + 4) * *(float *)(this + 4);
  fVar2 = *(float *)(param_1 + 4) * *(float *)(this + 0xc);
  *(float *)(this + 4) = fVar3;
  *(float *)(this + 8) = fVar1;
  *(float *)(this + 0xc) = fVar2;
  if (fVar1 < 0.0) {
    *(float *)this = fVar4 + fVar1;
    *(float *)(this + 8) = -fVar1;
  }
  if (fVar2 < 0.0) {
    *(float *)(this + 4) = fVar3 + fVar2;
    *(float *)(this + 0xc) = -fVar2;
    return;
  }
  return;
}


// Caver::Rectangle::ExpandToIncludePoint(Caver::Vector2 const&)
// source: libswordigo_v1.4.12.so.c:540475-540522 (impl)
// address: 0x00312345
void __thiscall Caver::Rectangle::ExpandToIncludePoint(Rectangle *this,Vector2 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 8);
                    // try { // try from 005b2374 to 006b2377 has its CatchHandler @ 005b2388
                    // catch() { ... } // from try @ 005b2364 with catch @ 005b2378
  if (fVar1 < fVar2) {
    fVar3 = (fVar2 + fVar3) - fVar1;
                    // catch() { ... } // from try @ 005b2374 with catch @ 005b2388
    *(float *)(this + 8) = fVar3;
                    // try { // try from 005b238c to 006b238f has its CatchHandler @ 005b2398
    *(float *)this = fVar1;
    fVar2 = fVar1;
  }
                    // try { // try from 005b2390 to 006b239b has its CatchHandler @ 005b230c
                    // catch() { ... } // from try @ 005b238c with catch @ 005b2398
  if (fVar2 + fVar3 < fVar1) {
                    // catch() { ... } // from try @ 005b23bc with catch @ 005b23a0
    *(float *)(this + 8) = fVar1 - fVar2;
  }
  fVar1 = *(float *)(param_1 + 4);
  fVar2 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0xc);
                    // try { // try from 005b23b4 to 006b23bb has its CatchHandler @ 005b23d8
  if (fVar1 < fVar2) {
                    // try { // try from 005b23bc to 006b23eb has its CatchHandler @ 005b23a0
    fVar3 = (fVar2 + fVar3) - fVar1;
    *(float *)(this + 0xc) = fVar3;
    *(float *)(this + 4) = fVar1;
    fVar2 = fVar1;
  }
  if (fVar2 + fVar3 < fVar1) {
                    // catch() { ... } // from try @ 005b23b4 with catch @ 005b23d8
    *(float *)(this + 0xc) = fVar1 - fVar2;
  }
  return;
}



// Caver::Rectangle::ExpandToincludeRectangle(Caver::Rectangle const&)



// Caver::Rectangle::ExpandToincludeRectangle(Caver::Rectangle const&)
// source: libswordigo_v1.4.12.so.c:540523-540602 (impl)
// address: 0x003123c7
void __thiscall Caver::Rectangle::ExpandToincludeRectangle(Rectangle *this,Rectangle *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)param_1;
  fVar1 = *(float *)this;
  fVar3 = *(float *)(this + 8);
  fVar4 = fVar2;
                    // catch() { ... } // from try @ 005b2424 with catch @ 005b23f4
  if (fVar2 < fVar1) {
    fVar3 = (fVar1 + fVar3) - fVar2;
    *(float *)(this + 8) = fVar3;
    *(float *)this = fVar2;
    fVar4 = *(float *)param_1;
    fVar1 = fVar2;
  }
                    // try { // try from 005b2420 to 006b2423 has its CatchHandler @ 005b25a4
                    // try { // try from 005b2424 to 006b270f has its CatchHandler @ 005b23f4
  if (fVar1 + fVar3 < fVar4 + *(float *)(param_1 + 8)) {
    *(float *)(this + 8) = (fVar4 + *(float *)(param_1 + 8)) - fVar1;
  }
  fVar2 = *(float *)(param_1 + 4);
  fVar1 = *(float *)(this + 4);
  fVar3 = *(float *)(this + 0xc);
  fVar4 = fVar2;
  if (fVar2 < fVar1) {
    fVar3 = (fVar1 + fVar3) - fVar2;
    *(float *)(this + 0xc) = fVar3;
    *(float *)(this + 4) = fVar2;
    fVar4 = *(float *)(param_1 + 4);
    fVar1 = fVar2;
  }
  if (fVar1 + fVar3 < fVar4 + *(float *)(param_1 + 0xc)) {
    *(float *)(this + 0xc) = (fVar4 + *(float *)(param_1 + 0xc)) - fVar1;
  }
  return;
}



// Caver::Rectangle::Intersection(Caver::Rectangle const&) const

void Caver::Rectangle::Intersection(Rectangle *param_1)

{
  ulong *in_x1;
  ulong *in_x8;
  float fVar1;
  ulong uVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  
  uVar2 = *in_x1;
  uVar4 = *(ulong *)param_1;
  fVar3 = (float)(uVar2 >> 0x20);
  fVar1 = (float)(uVar4 >> 0x20);
  fVar5 = (float)uVar4 + (float)*(undefined8 *)(param_1 + 8);
  fVar6 = fVar1 + (float)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  uVar4 = uVar4 ^ (uVar4 ^ uVar2) &
                  CONCAT44(-(uint)(fVar1 < fVar3),-(uint)((float)uVar4 < (float)uVar2));
  fVar1 = (float)uVar2 + (float)in_x1[1];
  fVar3 = fVar3 + (float)(in_x1[1] >> 0x20);
  uVar2 = CONCAT44(fVar3,fVar1);
  uVar2 = uVar2 ^ (uVar2 ^ CONCAT44(fVar6,fVar5)) &
                  CONCAT44(-(uint)(fVar6 < fVar3),-(uint)(fVar5 < fVar1));
  *in_x8 = uVar4;
  in_x8[1] = CONCAT44((float)(uVar2 >> 0x20) - (float)(uVar4 >> 0x20),(float)uVar2 - (float)uVar4);
  return;
}



// Caver::CubicRoot(float)



