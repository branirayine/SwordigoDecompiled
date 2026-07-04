// Caver::Proto::Polygon::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194707-194711 (impl)
// address: 0x0022d895
void Caver::Proto::Polygon::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Polygon::Polygon()
// source: libswordigo_v1.4.12.so.c:197508-197519 (impl)
// address: 0x0022f36d
void __thiscall Caver::Proto::Polygon::Polygon(Polygon *this)

{
  *(Polygon **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined2 *)(this + 0x48) = 0x100;
  *(undefined ***)this = &PTR__Polygon_007c5c60;
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}


// Caver::Proto::Polygon::SharedCtor()
// source: libswordigo_v1.4.12.so.c:197525-197532 (impl)
// address: 0x0022f39d
void __thiscall Caver::Proto::Polygon::SharedCtor(Polygon *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined2 *)(this + 0x48) = 0x100;
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}


// Caver::Proto::Polygon::Polygon(Caver::Proto::Polygon const&)
// source: libswordigo_v1.4.12.so.c:197538-197550 (impl)
// address: 0x0022f3ad
void __thiscall Caver::Proto::Polygon::Polygon(Polygon *this,Polygon *param_1)

{
  *(Polygon **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined2 *)(this + 0x48) = 0x100;
  *(undefined ***)this = &PTR__Polygon_007c5c60;
  *(undefined4 *)(this + 0x4c) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Polygon::MergeFrom(Caver::Proto::Polygon const&)
// source: libswordigo_v1.4.12.so.c:197556-197599 (impl)
// address: 0x0022f409
void __thiscall Caver::Proto::Polygon::MergeFrom(Polygon *this,Polygon *param_1)

{
  Polygon PVar1;
  long lVar2;
  LogMessage *pLVar3;
  uint uVar4;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0x66c);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::RepeatedPtrField<>::MergeFrom
            ((RepeatedPtrField<> *)(this + 0x10),(RepeatedPtrField *)(param_1 + 0x10));
  uVar4 = *(uint *)(param_1 + 0x4c);
  if ((uVar4 & 0x1fe) != 0) {
    if ((uVar4 >> 1 & 1) != 0) {
      PVar1 = param_1[0x48];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2;
      this[0x48] = PVar1;
      uVar4 = *(uint *)(param_1 + 0x4c);
    }
    if ((uVar4 >> 2 & 1) != 0) {
      PVar1 = param_1[0x49];
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 4;
      this[0x49] = PVar1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::Polygon::SharedDtor()
// source: libswordigo_v1.4.12.so.c:197639-197643 (impl)
// address: 0x0022f589
void Caver::Proto::Polygon::SharedDtor(void)

{
  return;
}


// Caver::Proto::Polygon::default_instance()
// source: libswordigo_v1.4.12.so.c:197672-197679 (impl)
// address: 0x0022f5b1
long Caver::Proto::Polygon::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Polygon::Clear()
// source: libswordigo_v1.4.12.so.c:197705-197723 (impl)
// address: 0x0022f615
void __thiscall Caver::Proto::Polygon::Clear(Polygon *this)

{
  long lVar1;
  
  if ((*(ushort *)(this + 0x4c) & 0x1fe) != 0) {
    *(undefined2 *)(this + 0x48) = 0x100;
  }
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  return;
}


// Caver::Proto::Polygon::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:197729-197895 (impl)
// address: 0x0022f64d
void __thiscall
Caver::Proto::Polygon::MergePartialFromCodedStream(Polygon *this,CodedInputStream *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong uVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  Vector2 *this_00;
  uint local_5c;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
LAB_003d05a8:
  do {
    pbVar10 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar10) || (bVar1 = *pbVar10, (char)bVar1 < '\0')) {
      uVar4 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar7 = uVar4 & 0xffffffff;
      *(int *)(param_1 + 0x20) = (int)uVar4;
      if ((int)uVar4 != 0) goto LAB_003d05e8;
LAB_003d0864:
      uVar5 = 1;
      goto LAB_003d0868;
    }
    uVar7 = (ulong)bVar1;
    *(uint *)(param_1 + 0x20) = (uint)bVar1;
    *(byte **)(param_1 + 8) = pbVar10 + 1;
    if (bVar1 == 0) goto LAB_003d0864;
LAB_003d05e8:
    iVar3 = (int)(uVar7 >> 3);
    uVar6 = (uint)uVar7;
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        if ((uVar7 & 7) == 0) {
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          if (pbVar10 < pbVar9) goto LAB_003d0648;
          goto LAB_003d07ac;
        }
LAB_003d0848:
        if ((uVar6 & 7) == 4) goto LAB_003d0864;
        uVar4 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
        if ((uVar4 & 1) == 0) goto LAB_003d085c;
      }
      else {
        if ((iVar3 != 3) || ((uVar7 & 7) != 0)) goto LAB_003d0848;
        pbVar11 = *(byte **)(param_1 + 8);
        pbVar9 = *(byte **)(param_1 + 0x10);
        if (pbVar11 < pbVar9) {
LAB_003d0618:
          if ((char)*pbVar11 < '\0') goto LAB_003d0800;
          pbVar10 = pbVar11 + 1;
          local_5c = (uint)*pbVar11;
          *(byte **)(param_1 + 8) = pbVar10;
        }
        else {
LAB_003d0800:
          uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
          if ((uVar4 & 1) == 0) goto LAB_003d085c;
          pbVar10 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
        }
        this[0x49] = (Polygon)(local_5c != 0);
        *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 4;
        if ((pbVar10 == pbVar9) && (*(int *)(param_1 + 0x2c) != 0)) {
          uVar5 = 1;
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
LAB_003d0868:
          if (*(long *)(lVar2 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
            __stack_chk_fail(uVar5);
          }
          return;
        }
      }
      goto LAB_003d05a8;
    }
    if ((uVar6 & 7) != 2) goto LAB_003d0848;
    while( true ) {
      iVar3 = *(int *)(this + 0x18);
      iVar8 = *(int *)(this + 0x1c);
      if (iVar3 < iVar8) {
        *(int *)(this + 0x18) = iVar3 + 1;
        this_00 = *(Vector2 **)(*(long *)(this + 0x10) + (long)iVar3 * 8);
      }
      else {
        if (iVar8 == *(int *)(this + 0x20)) {
          google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                    ((RepeatedPtrFieldBase *)(this + 0x10),iVar8 + 1);
          iVar3 = *(int *)(this + 0x18);
          iVar8 = *(int *)(this + 0x1c);
        }
        *(int *)(this + 0x1c) = iVar8 + 1;
        this_00 = operator_new(0x18);
        *(undefined8 *)(this_00 + 8) = 0;
        *(undefined8 *)(this_00 + 0x10) = 0;
        *(undefined ***)this_00 = &PTR__Vector2_007c5a08;
        *(int *)(this + 0x18) = iVar3 + 1;
        *(Vector2 **)(*(long *)(this + 0x10) + (long)iVar3 * 8) = this_00;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      if ((pbVar10 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar10)) {
        local_5c = (uint)*pbVar10;
        *(byte **)(param_1 + 8) = pbVar10 + 1;
      }
      else {
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
        if ((uVar4 & 1) == 0) goto LAB_003d085c;
      }
      iVar3 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar3 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar3) goto LAB_003d085c;
      iVar3 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_5c);
      uVar4 = Vector2::MergePartialFromCodedStream(this_00,param_1);
      if (((uVar4 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003d085c;
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar3);
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      pbVar10 = *(byte **)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      if (pbVar9 <= pbVar10) goto LAB_003d05a8;
      if (*pbVar10 != 10) break;
      *(byte **)(param_1 + 8) = pbVar10 + 1;
    }
    if (*pbVar10 == 0x10) {
      pbVar10 = pbVar10 + 1;
      *(byte **)(param_1 + 8) = pbVar10;
      if (pbVar9 <= pbVar10) {
LAB_003d07ac:
        uVar4 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_5c);
        if ((uVar4 & 1) != 0) {
          pbVar11 = *(byte **)(param_1 + 8);
          pbVar9 = *(byte **)(param_1 + 0x10);
          goto LAB_003d07c4;
        }
LAB_003d085c:
        uVar5 = 0;
        goto LAB_003d0868;
      }
LAB_003d0648:
      if ((char)*pbVar10 < '\0') goto LAB_003d07ac;
      pbVar11 = pbVar10 + 1;
      local_5c = (uint)*pbVar10;
      *(byte **)(param_1 + 8) = pbVar11;
LAB_003d07c4:
      this[0x48] = (Polygon)(local_5c != 0);
      *(uint *)(this + 0x4c) = *(uint *)(this + 0x4c) | 2;
      if ((pbVar11 < pbVar9) && (*pbVar11 == 0x18)) {
        pbVar11 = pbVar11 + 1;
        *(byte **)(param_1 + 8) = pbVar11;
        if (pbVar11 < pbVar9) goto LAB_003d0618;
        goto LAB_003d0800;
      }
    }
  } while( true );
}


// Caver::Proto::Polygon::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:197982-197989 (impl)
// address: 0x0022f95d
void Caver::Proto::Polygon::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Polygon *in_x1;
  
  MergeFrom((Polygon *)param_1,in_x1);
  return;
}


// Caver::Proto::Polygon::CopyFrom(Caver::Proto::Polygon const&)
// source: libswordigo_v1.4.12.so.c:198043-198052 (impl)
// address: 0x0022f961
void __thiscall Caver::Proto::Polygon::CopyFrom(Polygon *this,Polygon *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Polygon::Swap(Caver::Proto::Polygon*)
// source: libswordigo_v1.4.12.so.c:198068-198091 (impl)
// address: 0x0022f987
void __thiscall Caver::Proto::Polygon::Swap(Polygon *this,Polygon *param_1)

{
  undefined4 uVar1;
  Polygon PVar2;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    PVar2 = this[0x48];
    this[0x48] = param_1[0x48];
    param_1[0x48] = PVar2;
    PVar2 = this[0x49];
    this[0x49] = param_1[0x49];
    param_1[0x49] = PVar2;
    uVar1 = *(undefined4 *)(this + 0x4c);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x4c) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Polygon::Polygon(int, Caver::Vector2 const*, bool)
// source: libswordigo_v1.4.12.so.c:538239-538278 (impl)
// address: 0x00310c31
void __thiscall Caver::Polygon::Polygon(Polygon *this,int param_1,Vector2 *param_2,bool param_3)

{
  long lVar1;
  ulong __n;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    // try { // try from 005b0318 to 006b040b has its CatchHandler @ 005b0278
  *(undefined4 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  this[0x20] = (Polygon)0x0;
  this[0x21] = (Polygon)param_3;
  if (param_1 != 0) {
    *(int *)this = param_1;
    if (param_1 + 1 != 0) {
      std::vector<>::_M_fill_insert((vector<> *)(this + 8),0,(long)(param_1 + 1),auStack_50);
    }
  }
  if (param_2 != (Vector2 *)0x0) {
    __n = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
    memcpy(*(void **)(this + 8),param_2,__n);
    *(undefined8 *)((long)*(undefined8 **)(this + 8) + __n) = **(undefined8 **)(this + 8);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    // catch() { ... } // from try @ 005b02ac with catch @ 005b039c
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Polygon::SetVertices(int, Caver::Vector2 const*)



// Caver::Polygon::SetVertices(int, Caver::Vector2 const*)
// source: libswordigo_v1.4.12.so.c:538279-538418 (impl)
// address: 0x00310c6d
void __thiscall Caver::Polygon::SetVertices(Polygon *this,int param_1,Vector2 *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(int *)this != param_1) {
                    // try { // try from 005b040c to 006b0497 has its CatchHandler @ 005b040c
                    // catch() { ... } // from try @ 005b040c with catch @ 005b040c
                    // catch() { ... } // from try @ 005b049c with catch @ 005b040c
                    // catch() { ... } // from try @ 005b053c with catch @ 005b040c
                    // catch() { ... } // from try @ 005b05d4 with catch @ 005b040c
                    // catch() { ... } // from try @ 005b0670 with catch @ 005b040c
                    // catch() { ... } // from try @ 005b0710 with catch @ 005b040c
    *(int *)this = param_1;
    lVar2 = *(long *)(this + 8);
    uVar4 = (long)param_1 + 1;
    uVar3 = *(long *)(this + 0x10) - lVar2 >> 3;
    if (uVar3 < uVar4) {
      std::vector<>::_M_fill_insert
                ((vector<> *)(this + 8),*(long *)(this + 0x10),uVar4 - uVar3,auStack_40);
    }
    else if (uVar3 != uVar4) {
      *(ulong *)(this + 0x10) = lVar2 + uVar4 * 8;
    }
  }
  if (param_2 != (Vector2 *)0x0) {
    uVar4 = -(ulong)((uint)param_1 >> 0x1f) & 0xfffffff800000000 | (ulong)(uint)param_1 << 3;
    memcpy(*(void **)(this + 8),param_2,uVar4);
    *(undefined8 *)((long)*(undefined8 **)(this + 8) + uVar4) = **(undefined8 **)(this + 8);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
                    // try { // try from 005b049c to 006b0537 has its CatchHandler @ 005b040c
    __stack_chk_fail();
  }
                    // try { // try from 005b0498 to 006b049b has its CatchHandler @ 005b0774
  return;
}



// Caver::Polygon::VertexAtIndexIsConvexCCW(int) const

bool __thiscall Caver::Polygon::VertexAtIndexIsConvexCCW(Polygon *this,int param_1)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  if (param_1 < 1) {
    if (this[0x21] == (Polygon)0x0) {
      iVar3 = -1;
    }
    else {
      iVar3 = *(int *)this + -1;
    }
  }
  else {
    iVar3 = param_1 + -1;
  }
  lVar4 = *(long *)(this + 8);
  pfVar1 = (float *)(lVar4 + (long)iVar3 * 8);
  pfVar2 = (float *)(lVar4 + (long)param_1 * 8);
  fVar6 = *pfVar2;
  fVar5 = pfVar2[1];
  iVar3 = param_1 + 1;
  if (*(int *)this <= iVar3) {
    iVar3 = (byte)this[0x21] - 1;
  }
  pfVar2 = (float *)(lVar4 + (long)iVar3 * 8);
  return 0.0 <= (fVar6 - *pfVar1) * (pfVar2[1] - fVar5) - (fVar5 - pfVar1[1]) * (*pfVar2 - fVar6);
}



// Caver::Polygon::PointInside(Caver::Vector2 const&) const

uint __thiscall Caver::Polygon::PointInside(Polygon *this,Vector2 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar1 = *(uint *)this;
  if (0 < (int)uVar1) {
    lVar5 = *(long *)(this + 8);
    fVar8 = *(float *)(param_1 + 4);
                    // try { // try from 005b0538 to 006b053b has its CatchHandler @ 005b0768
    uVar4 = 0;
                    // try { // try from 005b053c to 006b05cf has its CatchHandler @ 005b040c
    uVar2 = 0;
    iVar3 = uVar1 - 1;
    pfVar6 = (float *)(lVar5 + 4);
    do {
      lVar7 = (long)iVar3;
      if ((int)uVar1 <= iVar3) {
        lVar7 = 0;
      }
      fVar9 = *pfVar6;
      fVar10 = *(float *)(lVar5 + lVar7 * 8 + 4);
      if ((((fVar9 <= fVar8) && (fVar8 < fVar10)) || ((fVar8 < fVar9 && (fVar10 <= fVar8)))) &&
         (*(float *)param_1 <
          pfVar6[-1] +
          ((fVar8 - fVar9) * (*(float *)(lVar5 + lVar7 * 8) - pfVar6[-1])) / (fVar10 - fVar9))) {
        uVar2 = uVar2 ^ 1;
      }
      iVar3 = (int)uVar4;
      uVar4 = uVar4 + 1;
      pfVar6 = pfVar6 + 2;
    } while (uVar1 != uVar4);
    return uVar2;
  }
                    // try { // try from 005b05d0 to 006b05d3 has its CatchHandler @ 005b0764
                    // try { // try from 005b05d4 to 006b066b has its CatchHandler @ 005b040c
  return 0;
}



// Caver::Polygon::SplitEdgesToMaxLength(float)



// Caver::Polygon::SplitEdgesToMaxLength(float)
// source: libswordigo_v1.4.12.so.c:538419-539156 (impl)
// address: 0x00310e2d
void __thiscall Caver::Polygon::SplitEdgesToMaxLength(Polygon *this,float param_1)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  int iVar5;
  Polygon PVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  PVar6 = this[0x21];
  iVar5 = *(int *)this;
  if (0 < (int)(iVar5 + (uint)(byte)PVar6 + -1)) {
    iVar7 = 0;
    do {
      uVar9 = (long)iVar7 + 1;
      pfVar1 = (float *)(*(long *)(this + 8) + (long)iVar7 * 8);
      pfVar3 = (float *)(*(long *)(this + 8) + uVar9 * 8);
      fVar13 = *pfVar1;
      fVar14 = pfVar1[1];
      fVar15 = *pfVar3 - fVar13;
      fVar16 = pfVar3[1] - fVar14;
      fVar11 = fVar15 * fVar15 + fVar16 * fVar16;
                    // try { // try from 005b066c to 006b066f has its CatchHandler @ 005b0760
                    // try { // try from 005b0670 to 006b070b has its CatchHandler @ 005b040c
      if (param_1 * param_1 < fVar11) {
        fVar12 = SQRT(fVar11);
        if (NAN(fVar12)) {
          fVar12 = sqrtf(fVar11);
        }
        local_a0 = fVar15;
        fStack_9c = fVar16;
        Vector2::Normalize((Vector2 *)&local_a0);
        uVar8 = (uint)(fVar12 / param_1);
        if ((int)uVar8 < 1) {
          iVar5 = *(int *)this;
        }
        else {
          uVar9 = 0;
          lVar10 = (long)iVar7 << 3;
          do {
            uVar9 = uVar9 + 1;
            fVar11 = (fVar12 / (float)(int)(uVar8 + 1)) * (float)(int)uVar9;
            lVar2 = *(long *)(this + 8) + lVar10 + 8;
            local_a8 = fVar13 + fVar11 * local_a0;
            fStack_a4 = fVar14 + fVar11 * fStack_9c;
            if ((lVar2 == *(long *)(this + 0x10)) &&
               (*(long *)(this + 0x10) != *(long *)(this + 0x18))) {
              lVar2 = *(long *)(this + 8) + lVar10;
              *(float *)(lVar2 + 8) = local_a8;
              *(float *)(lVar2 + 0xc) = fStack_a4;
                    // try { // try from 005b070c to 006b070f has its CatchHandler @ 005b0754
              *(long *)(this + 0x10) = lVar2 + 0x10;
                    // try { // try from 005b0710 to 006b0787 has its CatchHandler @ 005b040c
            }
            else {
              std::vector<>::_M_insert_aux((vector<> *)(this + 8),lVar2,&local_a8);
            }
            lVar10 = lVar10 + 8;
            iVar5 = *(int *)this + 1;
            *(int *)this = iVar5;
          } while (uVar8 != uVar9);
        }
        PVar6 = this[0x21];
        uVar9 = (ulong)(iVar7 + uVar8 + 1);
      }
                    // catch() { ... } // from try @ 005b070c with catch @ 005b0754
      iVar7 = (int)uVar9;
    } while (iVar7 < iVar5 + (char)((char)PVar6 - 1));
  }
                    // catch() { ... } // from try @ 005b066c with catch @ 005b0760
                    // catch() { ... } // from try @ 005b05d0 with catch @ 005b0764
                    // catch() { ... } // from try @ 005b0538 with catch @ 005b0768
  if (*(long *)(lVar4 + 0x28) != local_98) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch() { ... } // from try @ 005b0498 with catch @ 005b0774
  return;
}



// Caver::Polygon::Bounds() const

void Caver::Polygon::Bounds(void)

{
  long lVar1;
  int *in_x0;
  undefined8 *in_x8;
  undefined4 *puVar2;
  long lVar3;
  long lVar4;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*in_x0 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    puVar2 = *(undefined4 **)(in_x0 + 2);
                    // catch() { ... } // from try @ 005b09c0 with catch @ 005b07dc
                    // catch() { ... } // from try @ 005b0b44 with catch @ 005b07dc
    local_58 = *puVar2;
    uStack_54 = puVar2[1];
    local_50 = 0;
    if ((1 < *in_x0) &&
       (Rectangle::ExpandToIncludePoint((Rectangle *)&local_58,(Vector2 *)(puVar2 + 2)), 2 < *in_x0)
       ) {
      lVar3 = 2;
      lVar4 = 0x10;
      do {
        Rectangle::ExpandToIncludePoint
                  ((Rectangle *)&local_58,(Vector2 *)(*(long *)(in_x0 + 2) + lVar4));
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + 8;
      } while (lVar3 < *in_x0);
    }
    *(undefined4 *)in_x8 = local_58;
    *(undefined4 *)((long)in_x8 + 4) = uStack_54;
    in_x8[1] = local_50;
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Polygon::SpanOnAxis(Caver::Vector2 const&, float*, float*) const

void __thiscall
Caver::Polygon::SpanOnAxis(Polygon *this,Vector2 *param_1,float *param_2,float *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)this;
  if (iVar1 < 1) {
    fVar5 = 3.4028235e+38;
    fVar6 = -3.4028235e+38;
  }
  else {
    puVar2 = *(undefined8 **)(this + 8);
    fVar3 = -3.4028235e+38;
    fVar4 = 3.4028235e+38;
    do {
      fVar6 = (float)*puVar2 * (float)*(undefined8 *)param_1 +
              (float)((ulong)*puVar2 >> 0x20) * (float)((ulong)*(undefined8 *)param_1 >> 0x20);
      fVar5 = fVar6;
      if (fVar4 <= fVar6) {
        fVar5 = fVar4;
      }
      if (fVar6 <= fVar3) {
        fVar6 = fVar3;
      }
      iVar1 = iVar1 + -1;
      puVar2 = puVar2 + 1;
      fVar3 = fVar6;
      fVar4 = fVar5;
    } while (iVar1 != 0);
  }
                    // try { // try from 005b08cc to 006b08d7 has its CatchHandler @ 005b0aec
  *param_2 = fVar5;
  *param_3 = fVar6;
  return;
}



// std::vector<Caver::Vector2, std::allocator<Caver::Vector2>
// >::_M_fill_insert(__gnu_cxx::__normal_iterator<Caver::Vector2*, std::vector<Caver::Vector2,
// std::allocator<Caver::Vector2> > >, unsigned long, Caver::Vector2 const&)

void __thiscall
std::vector<>::_M_fill_insert(vector<> *this,undefined8 *param_2,ulong param_3,undefined8 *param_4)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 *puVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
                    // try { // try from 005b08dc to 006b0957 has its CatchHandler @ 005b0af8
  if (param_3 == 0) {
    return;
  }
  puVar4 = *(undefined8 **)(this + 8);
  if (param_3 <= (ulong)(*(long *)(this + 0x10) - (long)puVar4 >> 3)) {
    uVar2 = *(undefined4 *)param_4;
    uVar3 = *(undefined4 *)((long)param_4 + 4);
    uVar10 = (long)puVar4 - (long)param_2 >> 3;
    if (uVar10 <= param_3) {
      uVar8 = param_3 - uVar10;
      if (uVar8 != 0) {
        puVar7 = puVar4;
        uVar15 = uVar8;
        if (7 < uVar8) {
          uVar12 = uVar8 & 0xfffffffffffffff8;
          puVar7 = puVar4 + 4;
          uVar15 = uVar12;
          do {
            uVar15 = uVar15 - 8;
            *(undefined4 *)(puVar7 + -4) = uVar2;
            *(undefined4 *)((long)puVar7 + -0x1c) = uVar3;
            *(undefined4 *)(puVar7 + -3) = uVar2;
            *(undefined4 *)((long)puVar7 + -0x14) = uVar3;
            *(undefined4 *)(puVar7 + -2) = uVar2;
            *(undefined4 *)((long)puVar7 + -0xc) = uVar3;
            *(undefined4 *)(puVar7 + -1) = uVar2;
            *(undefined4 *)((long)puVar7 + -4) = uVar3;
            *(undefined4 *)puVar7 = uVar2;
            *(undefined4 *)((long)puVar7 + 4) = uVar3;
            *(undefined4 *)(puVar7 + 1) = uVar2;
            *(undefined4 *)((long)puVar7 + 0xc) = uVar3;
            *(undefined4 *)(puVar7 + 2) = uVar2;
            *(undefined4 *)((long)puVar7 + 0x14) = uVar3;
            *(undefined4 *)(puVar7 + 3) = uVar2;
            *(undefined4 *)((long)puVar7 + 0x1c) = uVar3;
            puVar7 = puVar7 + 8;
          } while (uVar15 != 0);
          puVar7 = puVar4 + uVar12;
          uVar15 = uVar8 - uVar12;
          if (uVar8 == uVar12) goto LAB_005b0db4;
        }
        do {
          *(undefined4 *)puVar7 = uVar2;
          *(undefined4 *)((long)puVar7 + 4) = uVar3;
          uVar15 = uVar15 - 1;
          puVar7 = puVar7 + 1;
        } while (uVar15 != 0);
      }
LAB_005b0db4:
      puVar7 = puVar4 + uVar8;
      *(undefined8 **)(this + 8) = puVar7;
      if ((long)puVar4 - (long)param_2 == 0) {
        *(undefined8 **)(this + 8) = param_2 + param_3;
        return;
      }
      uVar12 = ((long)puVar4 - (long)param_2) - 8U >> 3;
                    // catch() { ... } // from try @ 005b0fb0 with catch @ 005b0dcc
                    // catch() { ... } // from try @ 005b1134 with catch @ 005b0dcc
      uVar15 = uVar12 + 1;
      puVar5 = param_2;
      if (7 < uVar15) {
                    // try { // try from 005b0ebc to 006b0ec7 has its CatchHandler @ 005b10dc
        if (((undefined8 *)((long)param_2 + uVar12 * 8 + 4) <= puVar7 ||
             (undefined8 *)((long)puVar4 + ((uVar12 + param_3) - uVar10) * 8 + 4) <= param_2) &&
           (param_2 + uVar12 + 1 <= (undefined8 *)((long)puVar4 + uVar8 * 8 + 4) ||
            puVar4 + ((uVar12 + param_3 + 1) - uVar10) <= (undefined8 *)((long)param_2 + 4U))) {
          uVar8 = uVar15 & 0x3ffffffffffffff8;
                    // try { // try from 005b0ecc to 006b0f47 has its CatchHandler @ 005b10e8
          puVar7 = puVar7 + uVar8;
          puVar5 = puVar4 + ((param_3 + 4) - uVar10);
          puVar14 = param_2 + 4;
          uVar10 = uVar8;
          do {
            uVar17 = puVar14[-4];
            uVar19 = puVar14[-1];
            uVar18 = puVar14[-2];
            uVar21 = puVar14[1];
            uVar20 = *puVar14;
            uVar23 = puVar14[3];
            uVar22 = puVar14[2];
            uVar10 = uVar10 - 8;
            puVar5[-3] = puVar14[-3];
            puVar5[-4] = uVar17;
            puVar5[-1] = uVar19;
            puVar5[-2] = uVar18;
            puVar5[1] = uVar21;
            *puVar5 = uVar20;
            puVar5[3] = uVar23;
            puVar5[2] = uVar22;
            puVar5 = puVar5 + 8;
            puVar14 = puVar14 + 8;
          } while (uVar10 != 0);
          puVar5 = param_2 + uVar8;
          if (uVar15 == uVar8) goto LAB_005b0dec;
        }
      }
      do {
        puVar14 = puVar5 + 1;
        *puVar7 = *puVar5;
        puVar7 = puVar7 + 1;
        puVar5 = puVar14;
      } while (puVar4 != puVar14);
LAB_005b0dec:
      uVar12 = uVar12 + 1;
      *(undefined8 **)(this + 8) = puVar4 + param_3;
      if (7 < uVar12) {
        uVar8 = uVar12 & 0x3ffffffffffffff8;
        puVar7 = param_2 + 4;
        uVar10 = uVar8;
        do {
          uVar10 = uVar10 - 8;
          *(undefined4 *)(puVar7 + -4) = uVar2;
          *(undefined4 *)((long)puVar7 + -0x1c) = uVar3;
          *(undefined4 *)(puVar7 + -3) = uVar2;
          *(undefined4 *)((long)puVar7 + -0x14) = uVar3;
          *(undefined4 *)(puVar7 + -2) = uVar2;
          *(undefined4 *)((long)puVar7 + -0xc) = uVar3;
          *(undefined4 *)(puVar7 + -1) = uVar2;
          *(undefined4 *)((long)puVar7 + -4) = uVar3;
          *(undefined4 *)puVar7 = uVar2;
          *(undefined4 *)((long)puVar7 + 4) = uVar3;
          *(undefined4 *)(puVar7 + 1) = uVar2;
          *(undefined4 *)((long)puVar7 + 0xc) = uVar3;
          *(undefined4 *)(puVar7 + 2) = uVar2;
          *(undefined4 *)((long)puVar7 + 0x14) = uVar3;
          *(undefined4 *)(puVar7 + 3) = uVar2;
          *(undefined4 *)((long)puVar7 + 0x1c) = uVar3;
          puVar7 = puVar7 + 8;
        } while (uVar10 != 0);
        param_2 = param_2 + uVar8;
        if (uVar12 == uVar8) {
          return;
        }
      }
      do {
        puVar7 = param_2 + 1;
        *(undefined4 *)param_2 = uVar2;
        *(undefined4 *)((long)param_2 + 4) = uVar3;
        param_2 = puVar7;
      } while (puVar7 != puVar4);
      return;
    }
    uVar15 = param_3 * 8 - 8;
    uVar8 = uVar15 >> 3;
                    // try { // try from 005b0998 to 006b09bf has its CatchHandler @ 005b0a7c
    puVar7 = puVar4 + -param_3;
    uVar10 = uVar8 + 1;
    puVar5 = puVar4;
    puVar14 = puVar7;
                    // try { // try from 005b09c0 to 006b0b1b has its CatchHandler @ 005b07dc
    if (((uVar10 < 8) || (CARRY8(uVar15,(ulong)((long)puVar4 + 4)))) ||
       (CARRY8(uVar15,(long)puVar4 + param_3 * -8 + 4))) {
LAB_005b0f18:
      do {
        puVar9 = puVar14 + 1;
        *puVar5 = *puVar14;
        puVar5 = puVar5 + 1;
        puVar14 = puVar9;
      } while (puVar4 != puVar9);
    }
    else {
      if ((puVar4 < (undefined8 *)((long)puVar4 + (uVar8 - param_3) * 8 + 4) &&
           puVar7 < (undefined8 *)((long)puVar4 + param_3 * 8 + -4)) ||
         ((undefined8 *)((long)puVar4 + 4U) < puVar4 + ((uVar8 + 1) - param_3) &&
          (undefined8 *)((long)puVar4 + param_3 * -8 + 4) < puVar4 + uVar8 + 1)) goto LAB_005b0f18;
      uVar15 = uVar10 & 0x3ffffffffffffff8;
      uVar8 = uVar15;
      do {
        puVar14 = puVar5 + -param_3;
        uVar17 = *puVar14;
        uVar19 = puVar14[3];
        uVar18 = puVar14[2];
        uVar21 = puVar14[5];
        uVar20 = puVar14[4];
        uVar23 = puVar14[7];
        uVar22 = puVar14[6];
        uVar8 = uVar8 - 8;
        puVar5[1] = puVar14[1];
        *puVar5 = uVar17;
        puVar5[3] = uVar19;
        puVar5[2] = uVar18;
        puVar5[5] = uVar21;
        puVar5[4] = uVar20;
        puVar5[7] = uVar23;
        puVar5[6] = uVar22;
                    // catch() { ... } // from try @ 005b0998 with catch @ 005b0a7c
        puVar5 = puVar5 + 8;
      } while (uVar8 != 0);
      puVar5 = puVar4 + uVar15;
      puVar14 = puVar7 + uVar15;
      if (uVar10 != uVar15) goto LAB_005b0f18;
    }
    uVar8 = (long)puVar7 - (long)param_2;
    *(undefined8 **)(this + 8) = puVar4 + param_3;
    if (0 < (long)uVar8) {
      uVar12 = uVar8 >> 3;
      puVar5 = puVar4;
      uVar15 = uVar12;
      if (0x3f < uVar8) {
        uVar13 = uVar12 - 1;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar13;
        if (((puVar4 + -1 + -uVar13 <= puVar4 + -1) && (SUB168(auVar1 * ZEXT816(8),8) == 0)) &&
           ((puVar4 + ~param_3 + -uVar13 <= puVar4 + ~param_3 &&
            ((puVar14 = (undefined8 *)((long)puVar4 + -4), puVar14 + -uVar13 <= puVar14 &&
             (uVar6 = (long)puVar4 + param_3 * -8 + -4, uVar6 + uVar13 * -8 <= uVar6)))))) {
          lVar16 = -2;
          if (uVar8 == 0) {
            lVar16 = -1;
          }
          uVar13 = lVar16 + param_3 + uVar12;
                    // catch() { ... } // from try @ 005b0f88 with catch @ 005b106c
          if (((undefined8 *)((long)puVar4 + param_3 * -8 + -4) <= puVar4 + (-2 - (lVar16 + uVar12))
               || puVar14 <= puVar4 + (-2 - uVar13)) &&
             (puVar7 <= (undefined8 *)((long)puVar4 + ~(lVar16 + uVar12) * 8 + -4) ||
              puVar4 <= (undefined8 *)((long)puVar4 + ~uVar13 * 8 + -4))) {
            uVar15 = uVar8 >> 3 & 7;
            lVar16 = uVar12 - uVar15;
            puVar5 = puVar4 + (uVar15 - uVar12);
            puVar7 = puVar7 + (uVar15 - uVar12);
            do {
                    // catch() { ... } // from try @ 005b0ebc with catch @ 005b10dc
              uVar17 = puVar4[-4 - param_3];
              uVar19 = puVar4[-1 - param_3];
              uVar18 = puVar4[-2 - param_3];
              uVar21 = puVar4[-7 - param_3];
              uVar20 = puVar4[-8 - param_3];
              uVar23 = puVar4[-5 - param_3];
              uVar22 = puVar4[-6 - param_3];
                    // catch() { ... } // from try @ 005b0ecc with catch @ 005b10e8
              lVar16 = lVar16 + -8;
              puVar4[-3] = puVar4[-3 - param_3];
              puVar4[-4] = uVar17;
              puVar4[-1] = uVar19;
              puVar4[-2] = uVar18;
              puVar4[-7] = uVar21;
              puVar4[-8] = uVar20;
              puVar4[-5] = uVar23;
              puVar4[-6] = uVar22;
              puVar4 = puVar4 + -8;
            } while (lVar16 != 0);
            if (uVar15 == 0) goto LAB_005b0f68;
          }
        }
      }
      lVar16 = uVar15 + 1;
      do {
        puVar7 = puVar7 + -1;
        puVar5 = puVar5 + -1;
        lVar16 = lVar16 + -1;
        *puVar5 = *puVar7;
      } while (1 < lVar16);
    }
LAB_005b0f68:
    puVar4 = param_2;
    if (7 < uVar10) {
      uVar15 = uVar10 & 0x3ffffffffffffff8;
      puVar4 = param_2 + uVar15;
      puVar7 = param_2 + 4;
                    // try { // try from 005b0f88 to 006b0faf has its CatchHandler @ 005b106c
      uVar8 = uVar15;
      do {
        uVar8 = uVar8 - 8;
        *(undefined4 *)(puVar7 + -4) = uVar2;
        *(undefined4 *)((long)puVar7 + -0x1c) = uVar3;
        *(undefined4 *)(puVar7 + -3) = uVar2;
        *(undefined4 *)((long)puVar7 + -0x14) = uVar3;
        *(undefined4 *)(puVar7 + -2) = uVar2;
        *(undefined4 *)((long)puVar7 + -0xc) = uVar3;
        *(undefined4 *)(puVar7 + -1) = uVar2;
        *(undefined4 *)((long)puVar7 + -4) = uVar3;
        *(undefined4 *)puVar7 = uVar2;
        *(undefined4 *)((long)puVar7 + 4) = uVar3;
        *(undefined4 *)(puVar7 + 1) = uVar2;
        *(undefined4 *)((long)puVar7 + 0xc) = uVar3;
        *(undefined4 *)(puVar7 + 2) = uVar2;
        *(undefined4 *)((long)puVar7 + 0x14) = uVar3;
        *(undefined4 *)(puVar7 + 3) = uVar2;
        *(undefined4 *)((long)puVar7 + 0x1c) = uVar3;
        puVar7 = puVar7 + 8;
      } while (uVar8 != 0);
      if (uVar10 == uVar15) {
        return;
      }
    }
    do {
      puVar7 = puVar4 + 1;
                    // try { // try from 005b0fb0 to 006b110b has its CatchHandler @ 005b0dcc
      *(undefined4 *)puVar4 = uVar2;
      *(undefined4 *)((long)puVar4 + 4) = uVar3;
      puVar4 = puVar7;
    } while (puVar7 != param_2 + param_3);
    return;
  }
  lVar16 = *(long *)this;
  uVar10 = (long)puVar4 - lVar16 >> 3;
  if (0x1fffffffffffffff - uVar10 < param_3) {
                    // WARNING: Subroutine does not return
    FUN_0066554c("vector::_M_fill_insert");
  }
  uVar8 = param_3;
  if (param_3 <= uVar10) {
    uVar8 = uVar10;
  }
  uVar15 = 0x1fffffffffffffff;
  if (!CARRY8(uVar8,uVar10) && uVar8 + uVar10 >> 0x3d == 0) {
    uVar15 = uVar8 + uVar10;
  }
  if (uVar15 == 0) {
    puVar4 = (undefined8 *)0x0;
  }
  else {
    if (uVar15 >> 0x3d != 0) {
                    // WARNING: Subroutine does not return
      FUN_00665294();
    }
    puVar4 = operator_new(uVar15 << 3);
  }
  lVar16 = (long)param_2 - lVar16 >> 3;
  puVar7 = puVar4 + lVar16;
  uVar10 = param_3;
  if (param_3 < 8) {
LAB_005b0ac8:
    do {
      uVar10 = uVar10 - 1;
      *puVar7 = *param_4;
      puVar7 = puVar7 + 1;
    } while (uVar10 != 0);
  }
  else {
                    // catch() { ... } // from try @ 005b0b1c with catch @ 005b0bb0
    if ((puVar7 < (undefined8 *)((long)param_4 + 1U) &&
         param_4 < (undefined8 *)((long)(puVar4 + lVar16 + param_3) - 4U)) ||
       ((long)puVar7 + 4U < (long)param_4 + 5U &&
        (undefined8 *)((long)param_4 + 4U) < puVar4 + lVar16 + param_3)) goto LAB_005b0ac8;
    uVar2 = *(undefined4 *)param_4;
    uVar8 = param_3 & 0xfffffffffffffff8;
    puVar7 = puVar7 + uVar8;
    uVar3 = *(undefined4 *)((long)param_4 + 4);
    puVar5 = puVar4 + lVar16 + 4;
    uVar10 = uVar8;
    do {
      uVar10 = uVar10 - 8;
      *(undefined4 *)(puVar5 + -4) = uVar2;
      *(undefined4 *)((long)puVar5 + -0x1c) = uVar3;
      *(undefined4 *)(puVar5 + -3) = uVar2;
      *(undefined4 *)((long)puVar5 + -0x14) = uVar3;
      *(undefined4 *)(puVar5 + -2) = uVar2;
      *(undefined4 *)((long)puVar5 + -0xc) = uVar3;
      *(undefined4 *)(puVar5 + -1) = uVar2;
      *(undefined4 *)((long)puVar5 + -4) = uVar3;
      *(undefined4 *)puVar5 = uVar2;
      *(undefined4 *)((long)puVar5 + 4) = uVar3;
      *(undefined4 *)(puVar5 + 1) = uVar2;
      *(undefined4 *)((long)puVar5 + 0xc) = uVar3;
      *(undefined4 *)(puVar5 + 2) = uVar2;
      *(undefined4 *)((long)puVar5 + 0x14) = uVar3;
      *(undefined4 *)(puVar5 + 3) = uVar2;
      *(undefined4 *)((long)puVar5 + 0x1c) = uVar3;
      puVar5 = puVar5 + 8;
    } while (uVar10 != 0);
    uVar10 = param_3 - uVar8;
    if (uVar8 != param_3) goto LAB_005b0ac8;
  }
  puVar5 = *(undefined8 **)this;
  puVar7 = puVar4;
  if (puVar5 != param_2) {
                    // catch() { ... } // from try @ 005b08cc with catch @ 005b0aec
    uVar8 = (long)param_2 + (-8 - (long)puVar5);
    uVar10 = (uVar8 >> 3) + 1;
                    // catch() { ... } // from try @ 005b08dc with catch @ 005b0af8
    puVar14 = puVar5;
    if (uVar10 < 8) {
LAB_005b0b08:
      do {
        puVar9 = puVar14 + 1;
        *puVar7 = *puVar14;
        puVar7 = puVar7 + 1;
        puVar14 = puVar9;
      } while (param_2 != puVar9);
    }
    else {
      uVar12 = uVar8 & 0xfffffffffffffff8;
      if ((puVar4 < (undefined8 *)((long)puVar5 + uVar12 + 4) &&
           puVar5 < (undefined8 *)((long)puVar4 + uVar12 + 4)) ||
         ((long)puVar4 + 4U < (long)puVar5 + uVar12 + 8 &&
          (undefined4 *)((long)puVar5 + 4U) < (undefined4 *)((long)puVar4 + uVar12 + 8)))
      goto LAB_005b0b08;
      uVar13 = uVar10 & 0x3ffffffffffffff8;
      puVar7 = puVar4 + uVar13;
      puVar14 = puVar5 + uVar13;
      puVar9 = puVar4 + 4;
      puVar11 = puVar5 + 4;
      uVar12 = uVar13;
      do {
        uVar17 = puVar11[-4];
        uVar19 = puVar11[-1];
        uVar18 = puVar11[-2];
        uVar21 = puVar11[1];
        uVar20 = *puVar11;
        uVar23 = puVar11[3];
        uVar22 = puVar11[2];
        uVar12 = uVar12 - 8;
        puVar9[-3] = puVar11[-3];
        puVar9[-4] = uVar17;
        puVar9[-1] = uVar19;
        puVar9[-2] = uVar18;
        puVar9[1] = uVar21;
        *puVar9 = uVar20;
        puVar9[3] = uVar23;
        puVar9[2] = uVar22;
        puVar9 = puVar9 + 8;
        puVar11 = puVar11 + 8;
      } while (uVar12 != 0);
      if (uVar10 != uVar13) goto LAB_005b0b08;
    }
                    // try { // try from 005b0b1c to 006b0b43 has its CatchHandler @ 005b0bb0
    puVar7 = (undefined8 *)((long)puVar4 + (uVar8 & 0xfffffffffffffff8) + 8);
  }
  puVar9 = *(undefined8 **)(this + 8);
  puVar14 = puVar7 + param_3;
  if ((long)puVar9 - (long)param_2 == 0) goto LAB_005b0b6c;
  uVar8 = (long)puVar9 + (-8 - (long)param_2);
  uVar10 = (uVar8 >> 3) + 1;
                    // try { // try from 005b0b44 to 006b0c1f has its CatchHandler @ 005b07dc
  puVar11 = puVar14;
  if (uVar10 < 8) {
LAB_005b0b50:
    do {
      puVar7 = param_2 + 1;
      *puVar11 = *param_2;
      puVar11 = puVar11 + 1;
      param_2 = puVar7;
    } while (puVar9 != puVar7);
  }
  else {
    uVar12 = ((long)puVar9 - (long)param_2) - 8U >> 3;
    if ((puVar14 < (undefined8 *)((long)param_2 + uVar12 * 8 + 4) &&
         param_2 < (undefined8 *)((long)puVar7 + (uVar12 + param_3) * 8 + 4)) ||
       ((undefined8 *)((long)puVar7 + param_3 * 8 + 4) < param_2 + uVar12 + 1 &&
        (undefined8 *)((long)param_2 + 4U) < puVar7 + uVar12 + param_3 + 1)) goto LAB_005b0b50;
    uVar13 = uVar10 & 0x3ffffffffffffff8;
    puVar11 = param_2 + 4;
    param_2 = param_2 + uVar13;
    puVar7 = puVar7 + param_3 + 4;
    uVar12 = uVar13;
    do {
      uVar17 = puVar11[-4];
      uVar19 = puVar11[-1];
      uVar18 = puVar11[-2];
      uVar21 = puVar11[1];
      uVar20 = *puVar11;
      uVar23 = puVar11[3];
      uVar22 = puVar11[2];
      uVar12 = uVar12 - 8;
      puVar7[-3] = puVar11[-3];
      puVar7[-4] = uVar17;
      puVar7[-1] = uVar19;
      puVar7[-2] = uVar18;
      puVar7[1] = uVar21;
      *puVar7 = uVar20;
      puVar7[3] = uVar23;
      puVar7[2] = uVar22;
      puVar7 = puVar7 + 8;
      puVar11 = puVar11 + 8;
    } while (uVar12 != 0);
    puVar11 = puVar14 + uVar13;
    if (uVar10 != uVar13) goto LAB_005b0b50;
  }
  puVar14 = (undefined8 *)((long)puVar14 + (uVar8 & 0xfffffffffffffff8) + 8);
LAB_005b0b6c:
  if (puVar5 != (undefined8 *)0x0) {
    operator_delete(puVar5);
  }
  *(undefined8 **)this = puVar4;
  *(undefined8 **)(this + 8) = puVar14;
  *(undefined8 **)(this + 0x10) = puVar4 + uVar15;
  return;
}



// Caver::Quaternion::Length() const

float __thiscall Caver::Quaternion::Length(Quaternion *this)

{
  float fVar1;
  float __x;
  
                    // try { // try from 005b1134 to 006b120f has its CatchHandler @ 005b0dcc
  __x = *(float *)this * *(float *)this + *(float *)(this + 4) * *(float *)(this + 4) +
        *(float *)(this + 8) * *(float *)(this + 8) +
        *(float *)(this + 0xc) * *(float *)(this + 0xc);
  fVar1 = SQRT(__x);
  if (NAN(fVar1)) {
    fVar1 = sqrtf(__x);
  }
  return 1.0 / fVar1;
}



// Caver::Quaternion::Normalize()



