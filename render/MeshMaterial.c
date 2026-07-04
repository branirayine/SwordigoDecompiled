// Caver::Proto::MeshMaterial::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:232149-232163 (impl)
// address: 0x0024ac67
void __thiscall Caver::Proto::MeshMaterial::InitAsDefaultInstance(MeshMaterial *this)

{
  undefined8 uVar1;
  
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x20) = uVar1;
  uVar1 = Texture::default_instance();
  *(undefined8 *)(this + 0x30) = uVar1;
  return;
}


// Caver::Proto::MeshMaterial::MeshMaterial()
// source: libswordigo_v1.4.12.so.c:294195-294216 (impl)
// address: 0x002700bd
void __thiscall Caver::Proto::MeshMaterial::MeshMaterial(MeshMaterial *this)

{
                    // try { // try from 004382d0 to 00538383 has its CatchHandler @ 004382d0
                    // catch() { ... } // from try @ 004382d0 with catch @ 004382d0
                    // catch() { ... } // from try @ 004383d8 with catch @ 004382d0
                    // catch() { ... } // from try @ 00438550 with catch @ 004382d0
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MeshMaterial_007c9cc0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}



// Caver::Proto::MeshMaterial::SharedCtor()



// Caver::Proto::MeshMaterial::SharedCtor()
// source: libswordigo_v1.4.12.so.c:294217-294228 (impl)
// address: 0x002700e1
void __thiscall Caver::Proto::MeshMaterial::SharedCtor(MeshMaterial *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::MeshMaterial::MeshMaterial(Caver::Proto::MeshMaterial const&)
// source: libswordigo_v1.4.12.so.c:294234-294247 (impl)
// address: 0x002700f1
void __thiscall Caver::Proto::MeshMaterial::MeshMaterial(MeshMaterial *this,MeshMaterial *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined ***)this = &PTR__MeshMaterial_007c9cc0;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::MeshMaterial::MergeFrom(Caver::Proto::MeshMaterial const&)
// source: libswordigo_v1.4.12.so.c:294253-294400 (impl)
// address: 0x00270131
void __thiscall Caver::Proto::MeshMaterial::MergeFrom(MeshMaterial *this,MeshMaterial *param_1)

{
  MeshMaterial *pMVar1;
  undefined4 uVar2;
  MeshMaterial MVar3;
  long lVar4;
  LogMessage *pLVar5;
  uint uVar6;
  FloatColor *pFVar7;
  Texture *this_00;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
                    // try { // try from 00438384 to 0053838f has its CatchHandler @ 004384bc
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_1 == this) {
                    // try { // try from 00438528 to 0053854f has its CatchHandler @ 00438558
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x67e7);
    pLVar5 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar5);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
                    // try { // try from 00438550 to 00538587 has its CatchHandler @ 004382d0
    MVar3 = param_1[0x38];
  }
  else {
    MVar3 = param_1[0x38];
  }
  if (MVar3 != (MeshMaterial)0x0) {
    uVar6 = (uint)(byte)MVar3;
    if (((byte)MVar3 & 1) != 0) {
                    // try { // try from 004383b0 to 005383d7 has its CatchHandler @ 00438468
      pFVar7 = *(FloatColor **)(this + 0x10);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
      if (pFVar7 == (FloatColor *)0x0) {
        pFVar7 = operator_new(0x20);
        FloatColor::FloatColor(pFVar7);
        *(FloatColor **)(this + 0x10) = pFVar7;
      }
                    // try { // try from 004383d8 to 0053848b has its CatchHandler @ 004382d0
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x10) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pMVar1 + 0x10));
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 1 & 1) != 0) {
      pFVar7 = *(FloatColor **)(this + 0x18);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
      if (pFVar7 == (FloatColor *)0x0) {
        pFVar7 = operator_new(0x20);
        FloatColor::FloatColor(pFVar7);
        *(FloatColor **)(this + 0x18) = pFVar7;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pMVar1 + 0x18));
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 2 & 1) != 0) {
      pFVar7 = *(FloatColor **)(this + 0x20);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
      if (pFVar7 == (FloatColor *)0x0) {
                    // catch() { ... } // from try @ 004383b0 with catch @ 00438468
        pFVar7 = operator_new(0x20);
        FloatColor::FloatColor(pFVar7);
        *(FloatColor **)(this + 0x20) = pFVar7;
      }
                    // try { // try from 0043848c to 005384b3 has its CatchHandler @ 004384b8
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x20) != 0) {
        pMVar1 = param_1;
      }
      FloatColor::MergeFrom(pFVar7,*(FloatColor **)(pMVar1 + 0x20));
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 3 & 1) != 0) {
      uVar2 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 8;
                    // catch() { ... } // from try @ 0043848c with catch @ 004384b8
      *(undefined4 *)(this + 0x28) = uVar2;
                    // catch() { ... } // from try @ 00438384 with catch @ 004384bc
      uVar6 = *(uint *)(param_1 + 0x38);
    }
    if ((uVar6 >> 4 & 1) != 0) {
      this_00 = *(Texture **)(this + 0x30);
      *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 0x10;
      if (this_00 == (Texture *)0x0) {
        this_00 = operator_new(0x70);
                    // try { // try from 004384e0 to 00538507 has its CatchHandler @ 00438564
        Texture::Texture(this_00);
        *(Texture **)(this + 0x30) = this_00;
      }
      pMVar1 = default_instance_;
      if (*(long *)(param_1 + 0x30) != 0) {
        pMVar1 = param_1;
      }
      Texture::MergeFrom(this_00,*(Texture **)(pMVar1 + 0x30));
    }
  }
                    // catch() { ... } // from try @ 00438528 with catch @ 00438558
                    // catch() { ... } // from try @ 004384e0 with catch @ 00438564
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::MeshMaterial::~MeshMaterial()

void __thiscall Caver::Proto::MeshMaterial::~MeshMaterial(MeshMaterial *this)

{
                    // catch() { ... } // from try @ 00438588 with catch @ 004385b8
  *(undefined ***)this = &PTR__MeshMaterial_007c9cc0;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x30) + 8))();
    }
  }
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::MeshMaterial::SharedDtor()



// Caver::Proto::MeshMaterial::SharedDtor()
// source: libswordigo_v1.4.12.so.c:294401-294422 (impl)
// address: 0x00270305
void __thiscall Caver::Proto::MeshMaterial::SharedDtor(MeshMaterial *this)

{
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
    if (*(long **)(this + 0x20) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x20) + 8))();
    }
    if (*(long **)(this + 0x30) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x004386dc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x30) + 8))();
      return;
    }
  }
  return;
}


// Caver::Proto::MeshMaterial::default_instance()
// source: libswordigo_v1.4.12.so.c:294451-294458 (impl)
// address: 0x00270371
long Caver::Proto::MeshMaterial::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::MeshMaterial::Clear()
// source: libswordigo_v1.4.12.so.c:294485-294513 (impl)
// address: 0x002703c9
void __thiscall Caver::Proto::MeshMaterial::Clear(MeshMaterial *this)

{
  MeshMaterial MVar1;
  uint uVar2;
  
  MVar1 = this[0x38];
  uVar2 = (uint)(byte)MVar1;
  if (MVar1 != (MeshMaterial)0x0) {
    if ((((byte)MVar1 & 1) != 0) && (*(FloatColor **)(this + 0x10) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x38);
    }
    if (((uVar2 >> 1 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
      uVar2 = *(uint *)(this + 0x38);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x20) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x20));
      uVar2 = *(uint *)(this + 0x38);
    }
    *(undefined4 *)(this + 0x28) = 0;
    if (((uVar2 >> 4 & 1) != 0) && (*(Texture **)(this + 0x30) != (Texture *)0x0)) {
      Texture::Clear(*(Texture **)(this + 0x30));
    }
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


// Caver::Proto::MeshMaterial::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:294519-294754 (impl)
// address: 0x00270419
void __thiscall
Caver::Proto::MeshMaterial::MergePartialFromCodedStream
          (MeshMaterial *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  FloatColor *pFVar9;
  Texture *this_00;
  uint local_4c;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
LAB_00438848:
  do {
    pbVar1 = *(byte **)(param_1 + 8);
    if ((*(byte **)(param_1 + 0x10) <= pbVar1) || (bVar3 = *pbVar1, (char)bVar3 < '\0')) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      uVar8 = (ulong)uVar5;
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0) goto LAB_00438888;
LAB_00438cbc:
      uVar7 = 1;
      goto LAB_00438cc0;
    }
    uVar8 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0) goto LAB_00438cbc;
LAB_00438888:
    uVar5 = (uint)uVar8;
    switch((int)(uVar8 >> 3)) {
    case 1:
      if ((uVar5 & 7) == 2) {
        pFVar9 = *(FloatColor **)(this + 0x10);
        *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 1;
        if (pFVar9 == (FloatColor *)0x0) {
          pFVar9 = operator_new(0x20);
          FloatColor::FloatColor(pFVar9);
          *(FloatColor **)(this + 0x10) = pFVar9;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 004388ec to 005388f7 has its CatchHandler @ 00438b1c
          local_4c = (uint)*pbVar1;
                    // try { // try from 004388f8 to 00538993 has its CatchHandler @ 00438650
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
          if ((uVar8 & 1) == 0) goto LAB_00438cb4;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00438cb4;
        iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // try { // try from 00438994 to 0053899f has its CatchHandler @ 00438b6c
        uVar8 = FloatColor::MergePartialFromCodedStream(pFVar9,param_1);
                    // try { // try from 004389a0 to 00538b3f has its CatchHandler @ 00438650
        if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00438cb4;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar2 = *(char **)(param_1 + 8);
        if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
          *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_004389e8:
          pFVar9 = *(FloatColor **)(this + 0x18);
          *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 2;
          if (pFVar9 == (FloatColor *)0x0) {
            pFVar9 = operator_new(0x20);
            FloatColor::FloatColor(pFVar9);
            *(FloatColor **)(this + 0x18) = pFVar9;
          }
          pbVar1 = *(byte **)(param_1 + 8);
          if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
            local_4c = (uint)*pbVar1;
            *(byte **)(param_1 + 8) = pbVar1 + 1;
          }
          else {
            uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_4c);
            if ((uVar8 & 1) == 0) goto LAB_00438cb4;
          }
          iVar6 = *(int *)(param_1 + 0x38);
          *(int *)(param_1 + 0x38) = iVar6 + 1;
          if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00438cb4;
          iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
          uVar8 = FloatColor::MergePartialFromCodedStream(pFVar9,param_1);
          if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00438cb4;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar2 = *(char **)(param_1 + 8);
          if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
            *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_00438ac0:
            pFVar9 = *(FloatColor **)(this + 0x20);
            *(uint *)(this + 0x38) = *(uint *)(this + 0x38) | 4;
            if (pFVar9 == (FloatColor *)0x0) {
              pFVar9 = operator_new(0x20);
              FloatColor::FloatColor(pFVar9);
              *(FloatColor **)(this + 0x20) = pFVar9;
            }
            pbVar1 = *(byte **)(param_1 + 8);
            if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
              local_4c = (uint)*pbVar1;
              *(byte **)(param_1 + 8) = pbVar1 + 1;
            }
            else {
              uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                (param_1,&local_4c);
                    // catch() { ... } // from try @ 004388ec with catch @ 00438b1c
              if ((uVar8 & 1) == 0) goto LAB_00438cb4;
            }
            iVar6 = *(int *)(param_1 + 0x38);
            *(int *)(param_1 + 0x38) = iVar6 + 1;
            if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00438cb4;
            iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // try { // try from 00438b40 to 00538bb7 has its CatchHandler @ 00438bc0
            uVar8 = FloatColor::MergePartialFromCodedStream(pFVar9,param_1);
            if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_00438cb4;
            google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                    // catch() { ... } // from try @ 00438994 with catch @ 00438b6c
            if (0 < *(int *)(param_1 + 0x38)) {
              *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
            }
            pcVar2 = *(char **)(param_1 + 8);
            if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '%')) {
              *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_00438b98:
              uVar8 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                (param_1,&local_4c);
              if ((uVar8 & 1) == 0) goto LAB_00438cb4;
              *(uint *)(this + 0x28) = local_4c;
              uVar5 = *(uint *)(this + 0x38) | 8;
                    // try { // try from 00438bb8 to 00538bc3 has its CatchHandler @ 00438650
              *(uint *)(this + 0x38) = uVar5;
              pcVar2 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 00438b40 with catch @ 00438bc0
              if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '*')) {
                    // try { // try from 00438bd4 to 00538c27 has its CatchHandler @ 00438bd4
                    // catch() { ... } // from try @ 00438bd4 with catch @ 00438bd4
                    // catch() { ... } // from try @ 00438c34 with catch @ 00438bd4
                    // catch() { ... } // from try @ 00438c64 with catch @ 00438bd4
                    // catch() { ... } // from try @ 00438d70 with catch @ 00438bd4
                *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_00438bdc:
                this_00 = *(Texture **)(this + 0x30);
                *(uint *)(this + 0x38) = uVar5 | 0x10;
                if (this_00 == (Texture *)0x0) {
                  this_00 = operator_new(0x70);
                  Texture::Texture(this_00);
                  *(Texture **)(this + 0x30) = this_00;
                }
                pbVar1 = *(byte **)(param_1 + 8);
                if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                  local_4c = (uint)*pbVar1;
                  *(byte **)(param_1 + 8) = pbVar1 + 1;
                }
                else {
                    // try { // try from 00438c28 to 00538c33 has its CatchHandler @ 00438d24
                  uVar8 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback
                                    (param_1,&local_4c);
                    // try { // try from 00438c34 to 00538c57 has its CatchHandler @ 00438bd4
                  if ((uVar8 & 1) == 0) goto LAB_00438cb4;
                }
                iVar6 = *(int *)(param_1 + 0x38);
                *(int *)(param_1 + 0x38) = iVar6 + 1;
                if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_00438cb4;
                iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_4c);
                    // try { // try from 00438c58 to 00538c63 has its CatchHandler @ 00438cd4
                    // try { // try from 00438c64 to 00538cf7 has its CatchHandler @ 00438bd4
                uVar8 = Texture::MergePartialFromCodedStream(this_00,param_1);
                if (((uVar8 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0))
                goto LAB_00438cb4;
                google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
                if (0 < *(int *)(param_1 + 0x38)) {
                  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
                }
                if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) &&
                   (*(int *)(param_1 + 0x2c) != 0)) {
                  uVar7 = 1;
                  *(undefined4 *)(param_1 + 0x20) = 0;
                  param_1[0x24] = (CodedInputStream)0x1;
                  goto LAB_00438cc0;
                }
              }
            }
          }
        }
        goto LAB_00438848;
      }
      break;
    case 2:
      if ((uVar5 & 7) == 2) goto LAB_004389e8;
      break;
    case 3:
      if ((uVar5 & 7) == 2) goto LAB_00438ac0;
      break;
    case 4:
      if ((uVar5 & 7) == 5) goto LAB_00438b98;
      break;
    case 5:
      if ((uVar5 & 7) == 2) {
        uVar5 = *(uint *)(this + 0x38);
        goto LAB_00438bdc;
      }
    }
    if ((uVar5 & 7) == 4) goto LAB_00438cbc;
    uVar8 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
    if ((uVar8 & 1) == 0) {
LAB_00438cb4:
      uVar7 = 0;
LAB_00438cc0:
      if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
        __stack_chk_fail(uVar7);
      }
                    // catch() { ... } // from try @ 00438c58 with catch @ 00438cd4
      return;
    }
  } while( true );
}



// Caver::Proto::MeshMaterial::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::MeshMaterial::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:294755-294910 (impl)
// const

void __thiscall
Caver::Proto::MeshMaterial::SerializeWithCachedSizes(MeshMaterial *this,CodedOutputStream *param_1)

{
  MeshMaterial *pMVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(this + 0x38);
                    // catch() { ... } // from try @ 00438c28 with catch @ 00438d24
  if ((uVar2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (1,*(MessageLite **)(pMVar1 + 0x10),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
                    // try { // try from 00438d70 to 00538d7b has its CatchHandler @ 00438bd4
  if ((uVar2 >> 1 & 1) != 0) {
                    // catch() { ... } // from try @ 00438cf8 with catch @ 00438d78
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pMVar1 + 0x18),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (3,*(MessageLite **)(pMVar1 + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x28),param_1);
    uVar2 = *(uint *)(this + 0x38);
  }
  if ((uVar2 >> 4 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pMVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (5,*(MessageLite **)(pMVar1 + 0x30),param_1);
    return;
  }
  return;
}



// Caver::Proto::MeshMaterial::ByteSize() const

int __thiscall Caver::Proto::MeshMaterial::ByteSize(MeshMaterial *this)

{
  MeshMaterial *pMVar1;
  MeshMaterial MVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  MVar2 = this[0x38];
  uVar6 = (uint)(byte)MVar2;
  if (MVar2 == (MeshMaterial)0x0) {
    iVar3 = 0;
    goto LAB_00438f90;
  }
  if (((byte)MVar2 & 1) == 0) {
    iVar3 = 0;
    if (((byte)MVar2 >> 1 & 1) != 0) {
LAB_00438e9c:
      pMVar1 = default_instance_;
      if (*(long *)(this + 0x18) != 0) {
        pMVar1 = this;
      }
      uVar4 = FloatColor::ByteSize(*(FloatColor **)(pMVar1 + 0x18));
      if (uVar4 < 0x80) {
        iVar5 = 1;
      }
      else {
        iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
      }
      uVar6 = *(uint *)(this + 0x38);
      iVar3 = iVar3 + uVar4 + iVar5 + 1;
    }
  }
  else {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x10) != 0) {
      pMVar1 = this;
    }
    uVar4 = FloatColor::ByteSize(*(FloatColor **)(pMVar1 + 0x10));
    if (uVar4 < 0x80) {
      iVar3 = 1;
    }
    else {
      iVar3 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    }
    uVar6 = *(uint *)(this + 0x38);
    iVar3 = uVar4 + iVar3 + 1;
    if ((uVar6 >> 1 & 1) != 0) goto LAB_00438e9c;
  }
  if ((uVar6 >> 2 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x20) != 0) {
      pMVar1 = this;
    }
    uVar4 = FloatColor::ByteSize(*(FloatColor **)(pMVar1 + 0x20));
    if (uVar4 < 0x80) {
      iVar5 = 1;
    }
    else {
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar4);
    }
    uVar6 = *(uint *)(this + 0x38);
    iVar3 = iVar3 + uVar4 + iVar5 + 1;
  }
  if ((uVar6 & 8) != 0) {
    iVar3 = iVar3 + 5;
  }
  if ((uVar6 >> 4 & 1) != 0) {
    pMVar1 = default_instance_;
    if (*(long *)(this + 0x30) != 0) {
      pMVar1 = this;
    }
    uVar6 = Texture::ByteSize(*(Texture **)(pMVar1 + 0x30));
    if (uVar6 < 0x80) {
      iVar5 = 1;
    }
    else {
                    // try { // try from 00438f7c to 005390ab has its CatchHandler @ 00438f7c
                    // catch() { ... } // from try @ 00438f7c with catch @ 00438f7c
                    // catch() { ... } // from try @ 004390b4 with catch @ 00438f7c
                    // catch() { ... } // from try @ 004393f8 with catch @ 00438f7c
      iVar5 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    }
    iVar3 = iVar3 + uVar6 + iVar5 + 1;
  }
LAB_00438f90:
  *(int *)(this + 8) = iVar3;
  return iVar3;
}



// Caver::Proto::MeshMaterial::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::MeshMaterial::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:294911-294918 (impl)
// address: 0x0027095d
void Caver::Proto::MeshMaterial::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  MeshMaterial *in_x1;
  
  MergeFrom((MeshMaterial *)param_1,in_x1);
  return;
}


// Caver::Proto::MeshMaterial::CopyFrom(Caver::Proto::MeshMaterial const&)
// source: libswordigo_v1.4.12.so.c:294924-294933 (impl)
// address: 0x00270961
void __thiscall Caver::Proto::MeshMaterial::CopyFrom(MeshMaterial *this,MeshMaterial *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::MeshMaterial::Swap(Caver::Proto::MeshMaterial*)
// source: libswordigo_v1.4.12.so.c:294949-294979 (impl)
// address: 0x00270987
void __thiscall Caver::Proto::MeshMaterial::Swap(MeshMaterial *this,MeshMaterial *param_1)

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
    uVar2 = *(undefined8 *)(this + 0x20);
    *(undefined8 *)(this + 0x20) = *(undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar2 = *(undefined8 *)(this + 0x30);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x30) = uVar2;
    uVar1 = *(undefined4 *)(this + 0x38);
    *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::MeshMaterial::LoadFromProtobufMessage(Caver::Proto::MeshMaterial const&)
// source: libswordigo_v1.4.12.so.c:451352-451505 (impl)
// address: 0x002d8019
void __thiscall
Caver::MeshMaterial::LoadFromProtobufMessage(MeshMaterial *this,MeshMaterial *param_1)

{
  MeshMaterial *pMVar1;
  int iVar2;
  long lVar3;
  FloatColor *pFVar4;
  Texture *pTVar5;
  FloatColor *extraout_x1;
  FloatColor *extraout_x1_00;
  uint uVar6;
  long lVar7;
  long *plVar8;
  long *local_48;
  undefined8 uStack_40;
  
  lVar3 = tpidr_el0;
  lVar7 = *(long *)(lVar3 + 0x28);
  uVar6 = *(uint *)(param_1 + 0x38);
  pFVar4 = (FloatColor *)param_1;
  if ((uVar6 & 1) != 0) {
    pMVar1 = Proto::MeshMaterial::default_instance_;
                    // try { // try from 00544040 to 00644067 has its CatchHandler @ 005445e0
    if (*(long *)(param_1 + 0x10) != 0) {
      pMVar1 = param_1;
    }
    FloatColorFromProtobufMessage(*(Caver **)(pMVar1 + 0x10),(FloatColor *)param_1);
    *(undefined8 *)(this + 8) = uStack_40;
    *(long **)this = local_48;
    uVar6 = *(uint *)(param_1 + 0x38);
    pFVar4 = extraout_x1;
  }
  if ((uVar6 >> 1 & 1) != 0) {
    pMVar1 = Proto::MeshMaterial::default_instance_;
    if (*(long *)(param_1 + 0x18) != 0) {
      pMVar1 = param_1;
    }
    FloatColorFromProtobufMessage(*(Caver **)(pMVar1 + 0x18),pFVar4);
                    // try { // try from 00544088 to 006440af has its CatchHandler @ 00544994
    *(undefined8 *)(this + 0x18) = uStack_40;
    *(long **)(this + 0x10) = local_48;
    uVar6 = *(uint *)(param_1 + 0x38);
    pFVar4 = extraout_x1_00;
  }
  if ((uVar6 >> 2 & 1) != 0) {
                    // try { // try from 00543f4c to 00643f73 has its CatchHandler @ 00544a04
    pMVar1 = Proto::MeshMaterial::default_instance_;
    if (*(long *)(param_1 + 0x20) != 0) {
      pMVar1 = param_1;
    }
    FloatColorFromProtobufMessage(*(Caver **)(pMVar1 + 0x20),pFVar4);
    *(undefined8 *)(this + 0x28) = uStack_40;
    *(long **)(this + 0x20) = local_48;
    uVar6 = *(uint *)(param_1 + 0x38);
  }
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x28);
                    // try { // try from 00543f78 to 00643f83 has its CatchHandler @ 00544994
  if ((uVar6 >> 4 & 1) != 0) {
    pTVar5 = (Texture *)TextureLibrary::sharedLibrary();
                    // try { // try from 00543f84 to 00643f8b has its CatchHandler @ 0054483c
                    // try { // try from 00543f8c to 00643f97 has its CatchHandler @ 00544994
    pMVar1 = Proto::MeshMaterial::default_instance_;
    if (*(long *)(param_1 + 0x30) != 0) {
      pMVar1 = param_1;
    }
    TextureLibrary::TextureFromProtobufMessage(pTVar5,SUB81(*(undefined8 *)(pMVar1 + 0x30),0));
    if (local_48 != (long *)0x0) {
                    // try { // try from 00543fb8 to 00643fbf has its CatchHandler @ 005447a4
      *(int *)(local_48 + 1) = (int)local_48[1] + 1;
    }
    plVar8 = *(long **)(this + 0x38);
    *(long **)(this + 0x38) = local_48;
    if ((plVar8 != (long *)0x0) &&
       (iVar2 = (int)plVar8[1] + -1, *(int *)(plVar8 + 1) = iVar2, iVar2 == 0)) {
                    // try { // try from 00543fe0 to 00644007 has its CatchHandler @ 005445e4
      (**(code **)(*plVar8 + 8))(plVar8);
    }
    if ((local_48 != (long *)0x0) &&
       (iVar2 = (int)local_48[1] + -1, *(int *)(local_48 + 1) = iVar2, iVar2 == 0)) {
      (**(code **)(*local_48 + 8))();
    }
  }
  if (*(long *)(lVar3 + 0x28) == lVar7) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::MeshMaterial::SaveToProtobufMessage(Caver::Proto::MeshMaterial*) const

void __thiscall Caver::MeshMaterial::SaveToProtobufMessage(MeshMaterial *this,MeshMaterial *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  Texture *this_00;
  FloatColor *pFVar3;
  Texture *this_01;
  
  pFVar3 = *(FloatColor **)(param_1 + 0x10);
                    // try { // try from 005440fc to 00644103 has its CatchHandler @ 00544704
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 1;
  if (pFVar3 == (FloatColor *)0x0) {
    pFVar3 = operator_new(0x20);
    Proto::FloatColor::FloatColor(pFVar3);
    *(FloatColor **)(param_1 + 0x10) = pFVar3;
  }
  FloatColorToProtobufMessage((FloatColor *)this,pFVar3);
                    // try { // try from 00544124 to 0064414b has its CatchHandler @ 00544514
  pFVar3 = *(FloatColor **)(param_1 + 0x18);
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 2;
  if (pFVar3 == (FloatColor *)0x0) {
    pFVar3 = operator_new(0x20);
    Proto::FloatColor::FloatColor(pFVar3);
    *(FloatColor **)(param_1 + 0x18) = pFVar3;
  }
  FloatColorToProtobufMessage((FloatColor *)(this + 0x10),pFVar3);
  pFVar3 = *(FloatColor **)(param_1 + 0x20);
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | 4;
  if (pFVar3 == (FloatColor *)0x0) {
    pFVar3 = operator_new(0x20);
    Proto::FloatColor::FloatColor(pFVar3);
    *(FloatColor **)(param_1 + 0x20) = pFVar3;
  }
                    // try { // try from 00544184 to 006441ab has its CatchHandler @ 00544510
  FloatColorToProtobufMessage((FloatColor *)(this + 0x20),pFVar3);
  uVar1 = *(uint *)(param_1 + 0x38);
  uVar2 = *(undefined4 *)(this + 0x30);
  *(uint *)(param_1 + 0x38) = uVar1 | 8;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  this_00 = *(Texture **)(this + 0x38);
  if (this_00 != (Texture *)0x0) {
    this_01 = *(Texture **)(param_1 + 0x30);
    *(uint *)(param_1 + 0x38) = uVar1 | 0x18;
    if (this_01 == (Texture *)0x0) {
      this_01 = operator_new(0x70);
      Proto::Texture::Texture(this_01);
      *(Texture **)(param_1 + 0x30) = this_01;
    }
                    // try { // try from 005441cc to 006441f3 has its CatchHandler @ 005448b4
    Texture::SaveToProtobufMessage(this_00,this_01);
    return;
  }
  return;
}



// Caver::Mesh::LoadFromProtobufMessage(Caver::Proto::Mesh const&)



