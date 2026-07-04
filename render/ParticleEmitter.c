// Caver::ParticleEmitter::TitleForType(Caver::ParticleEmitter::Type)
// source: libswordigo_v1.4.12.so.c:166724-166847 (impl)
void __thiscall Caver::ParticleEmitter::TitleForType(undefined8 param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  int *piVar5;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  long local_78 [4];
  long local_58;
  long local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  FUN_00666bb8(local_78,&DAT_00683aec,auStack_80);
  FUN_00666bb8(local_78 + 1,"blast",auStack_88);
  FUN_00666bb8(local_78 + 2,"spark",auStack_90);
  FUN_00666bb8(local_78 + 3,&LAB_0068a100,auStack_98);
  FUN_00666bb8(&local_58,"whoosh",auStack_a0);
  FUN_00666bb8(&local_50,"fountain",auStack_a8);
  FUN_0066a528(param_1,local_78 + param_2);
  if ((undefined8 *)(local_50 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_50 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_50 + -0x18));
    }
  }
  if ((undefined8 *)(local_58 + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_58 + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_58 + -0x18));
    }
  }
  if ((undefined8 *)(local_78[3] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_78[3] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[3] + -0x18));
    }
  }
  if ((undefined8 *)(local_78[2] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_78[2] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[2] + -0x18));
    }
  }
  if ((undefined8 *)(local_78[1] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_78[1] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[1] + -0x18));
    }
  }
  if ((undefined8 *)(local_78[0] + -0x18) != &DAT_007fd2e0) {
    piVar5 = (int *)(local_78[0] + -8);
    do {
      iVar1 = *piVar5;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar5,0x10);
      if (bVar3) {
        *piVar5 = iVar1 + -1;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    if (iVar1 < 1) {
      operator_delete((undefined8 *)(local_78[0] + -0x18));
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::ParticleEmitter::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:231018-231028 (impl)
// address: 0x0024a329
void __thiscall Caver::Proto::ParticleEmitter::InitAsDefaultInstance(ParticleEmitter *this)

{
  undefined8 uVar1;
  
  uVar1 = Vector3::default_instance();
  *(undefined8 *)(this + 0x10) = uVar1;
  uVar1 = FloatColor::default_instance();
  *(undefined8 *)(this + 0x18) = uVar1;
  return;
}


// Caver::Proto::ParticleEmitter::ParticleEmitter()
// source: libswordigo_v1.4.12.so.c:265573-265586 (impl)
// address: 0x0025f31d
void __thiscall Caver::Proto::ParticleEmitter::ParticleEmitter(ParticleEmitter *this)

{
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ParticleEmitter **)(this + 0x30) = this + 0x40;
  *(undefined ***)this = &PTR__ParticleEmitter_007c8730;
  *(undefined8 *)(this + 0x38) = 0x400000000;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::ParticleEmitter::SharedCtor()
// source: libswordigo_v1.4.12.so.c:265592-265603 (impl)
// address: 0x0025f351
void __thiscall Caver::Proto::ParticleEmitter::SharedCtor(ParticleEmitter *this)

{
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x28) = 0;
                    // catch() { ... } // from try @ 0041ca8c with catch @ 0041cba4
  return;
}


// Caver::Proto::ParticleEmitter::ParticleEmitter(Caver::Proto::ParticleEmitter const&)
// source: libswordigo_v1.4.12.so.c:265609-265624 (impl)
// address: 0x0025f365
void __thiscall
Caver::Proto::ParticleEmitter::ParticleEmitter(ParticleEmitter *this,ParticleEmitter *param_1)

{
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(ParticleEmitter **)(this + 0x30) = this + 0x40;
  *(undefined ***)this = &PTR__ParticleEmitter_007c8730;
  *(undefined8 *)(this + 0x38) = 0x400000000;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::ParticleEmitter::MergeFrom(Caver::Proto::ParticleEmitter const&)
// source: libswordigo_v1.4.12.so.c:265630-265800 (impl)
// address: 0x0025f3c9
void __thiscall
Caver::Proto::ParticleEmitter::MergeFrom(ParticleEmitter *this,ParticleEmitter *param_1)

{
  undefined4 uVar1;
  ParticleEmitter PVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  long lVar5;
  LogMessage *pLVar6;
  void *__dest;
  uint uVar7;
  ulong uVar8;
  ParticleEmitter *pPVar9;
  Vector3 *this_00;
  FloatColor *this_01;
  int iVar10;
  ulong uVar11;
  LogFinisher aLStack_80 [8];
  LogMessage aLStack_78 [32];
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_78,3,"./../../../../Source/Caver/Content/Proto/Scene.pb.cc",0x3932);
    pLVar6 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_78,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_80,pLVar6);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_78);
  }
  uVar11 = (ulong)*(uint *)(param_1 + 0x38);
  iVar10 = *(int *)(this + 0x38);
  uVar7 = *(uint *)(param_1 + 0x38) + iVar10;
  if (*(int *)(this + 0x3c) < (int)uVar7) {
    uVar3 = *(int *)(this + 0x3c) * 2;
                    // try { // try from 0041ccb8 to 0051ccef has its CatchHandler @ 0041ccb8
                    // catch() { ... } // from try @ 0041ccb8 with catch @ 0041ccb8
                    // catch() { ... } // from try @ 0041cd04 with catch @ 0041ccb8
    if ((int)uVar7 <= (int)uVar3) {
      uVar7 = uVar3;
    }
    pPVar9 = *(ParticleEmitter **)(this + 0x30);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)(int)uVar7;
    *(uint *)(this + 0x3c) = uVar7;
    uVar8 = -(ulong)(uVar7 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar7 << 2;
    if (SUB168(auVar4 * ZEXT816(4),8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    __dest = operator_new__(uVar8);
                    // try { // try from 0041ccf0 to 0051cd03 has its CatchHandler @ 0041cda4
    *(void **)(this + 0x30) = __dest;
    memcpy(__dest,pPVar9,(long)iVar10 << 2);
                    // try { // try from 0041cd04 to 0051cdb7 has its CatchHandler @ 0041ccb8
    if ((pPVar9 != this + 0x40) && (pPVar9 != (ParticleEmitter *)0x0)) {
      operator_delete__(pPVar9);
      iVar10 = *(int *)(this + 0x38);
      uVar11 = (ulong)*(uint *)(param_1 + 0x38);
    }
  }
  memcpy((void *)(*(long *)(this + 0x30) + (long)iVar10 * 4),*(void **)(param_1 + 0x30),
         -(uVar11 >> 0x1f) & 0xfffffffc00000000 | uVar11 << 2);
  *(int *)(this + 0x38) = *(int *)(this + 0x38) + *(int *)(param_1 + 0x38);
  PVar2 = param_1[0x50];
  uVar7 = (uint)(byte)PVar2;
  if (PVar2 != (ParticleEmitter)0x0) {
    if (((byte)PVar2 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xc);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
      *(undefined4 *)(this + 0xc) = uVar1;
      uVar7 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar7 >> 1 & 1) != 0) {
      this_00 = *(Vector3 **)(this + 0x10);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 2;
      if (this_00 == (Vector3 *)0x0) {
        this_00 = operator_new(0x20);
        Vector3::Vector3(this_00);
        *(Vector3 **)(this + 0x10) = this_00;
      }
      pPVar9 = default_instance_;
                    // catch() { ... } // from try @ 0041ccf0 with catch @ 0041cda4
      if (*(long *)(param_1 + 0x10) != 0) {
        pPVar9 = param_1;
      }
      Vector3::MergeFrom(this_00,*(Vector3 **)(pPVar9 + 0x10));
      uVar7 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar7 >> 2 & 1) != 0) {
                    // try { // try from 0041cdb8 to 0051ce7f has its CatchHandler @ 0041cdb8
                    // catch() { ... } // from try @ 0041cdb8 with catch @ 0041cdb8
                    // catch() { ... } // from try @ 0041ce90 with catch @ 0041cdb8
                    // catch() { ... } // from try @ 0041cec8 with catch @ 0041cdb8
                    // catch() { ... } // from try @ 0041cf78 with catch @ 0041cdb8
      this_01 = *(FloatColor **)(this + 0x18);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 4;
      if (this_01 == (FloatColor *)0x0) {
        this_01 = operator_new(0x20);
        FloatColor::FloatColor(this_01);
        *(FloatColor **)(this + 0x18) = this_01;
      }
      pPVar9 = default_instance_;
      if (*(long *)(param_1 + 0x18) != 0) {
        pPVar9 = param_1;
      }
      FloatColor::MergeFrom(this_01,*(FloatColor **)(pPVar9 + 0x18));
      uVar7 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar7 >> 3 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x20);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 8;
      *(undefined4 *)(this + 0x20) = uVar1;
      uVar7 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar7 >> 4 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x24);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 0x10;
                    // try { // try from 0041ce80 to 0051ce8f has its CatchHandler @ 0041cf4c
      *(undefined4 *)(this + 0x24) = uVar1;
      uVar7 = *(uint *)(param_1 + 0x50);
    }
    if ((uVar7 >> 5 & 1) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x28);
      *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 0x20;
      *(undefined4 *)(this + 0x28) = uVar1;
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_58) {
                    // WARNING: Subroutine does not return
                    // try { // try from 0041ce90 to 0051ceb3 has its CatchHandler @ 0041cdb8
    __stack_chk_fail();
  }
  return;
}



// Caver::Proto::ParticleEmitter::~ParticleEmitter()

void __thiscall Caver::Proto::ParticleEmitter::~ParticleEmitter(ParticleEmitter *this)

{
  ParticleEmitter *pPVar1;
  
                    // try { // try from 0041cec8 to 0051cf3f has its CatchHandler @ 0041cdb8
  *(undefined ***)this = &PTR__ParticleEmitter_007c8730;
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // catch() { ... } // from try @ 0041ceb4 with catch @ 0041cf1c
      (**(code **)(**(long **)(this + 0x18) + 8))();
    }
  }
  pPVar1 = *(ParticleEmitter **)(this + 0x30);
  if ((pPVar1 != this + 0x40) && (pPVar1 != (ParticleEmitter *)0x0)) {
    operator_delete__(pPVar1);
  }
                    // try { // try from 0041cf40 to 0051cf77 has its CatchHandler @ 0041cf80
  google::protobuf::MessageLite::~MessageLite((MessageLite *)this);
  return;
}



// Caver::Proto::ParticleEmitter::SharedDtor()



// Caver::Proto::ParticleEmitter::SharedDtor()
// source: libswordigo_v1.4.12.so.c:265801-265849 (impl)
// address: 0x0025f5a1
void __thiscall Caver::Proto::ParticleEmitter::SharedDtor(ParticleEmitter *this)

{
                    // catch() { ... } // from try @ 0041cf40 with catch @ 0041cf80
                    // try { // try from 0041cf84 to 0051d003 has its CatchHandler @ 0041cf84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041cf84 with catch @ 0041cf84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d010 with catch @ 0041cf84
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d078 with catch @ 0041cf84
  if (default_instance_ != this) {
    if (*(long **)(this + 0x10) != (long *)0x0) {
      (**(code **)(**(long **)(this + 0x10) + 8))();
    }
    if (*(long **)(this + 0x18) != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0041cfcc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(long **)(this + 0x18) + 8))();
      return;
    }
  }
  return;
}



// Caver::Proto::ParticleEmitter::~ParticleEmitter()

void __thiscall Caver::Proto::ParticleEmitter::~ParticleEmitter(ParticleEmitter *this)

{
  ~ParticleEmitter(this);
  operator_delete(this);
  return;
}



// Caver::Proto::ParticleEmitter::SetCachedSize(int) const

void __thiscall Caver::Proto::ParticleEmitter::SetCachedSize(ParticleEmitter *this,int param_1)

{
  *(int *)(this + 8) = param_1;
  return;
}



// Caver::Proto::ParticleEmitter::default_instance()



// Caver::Proto::ParticleEmitter::default_instance()
// source: libswordigo_v1.4.12.so.c:265850-265857 (impl)
// address: 0x0025f5f9
long Caver::Proto::ParticleEmitter::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Scene_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::ParticleEmitter::Clear()
// source: libswordigo_v1.4.12.so.c:265891-265920 (impl)
// address: 0x0025f65d
void __thiscall Caver::Proto::ParticleEmitter::Clear(ParticleEmitter *this)

{
  ParticleEmitter PVar1;
  uint uVar2;
  
  PVar1 = this[0x50];
  uVar2 = (uint)(byte)PVar1;
  if (PVar1 != (ParticleEmitter)0x0) {
    *(undefined4 *)(this + 0xc) = 0;
    if ((((byte)PVar1 >> 1 & 1) != 0) && (*(Vector3 **)(this + 0x10) != (Vector3 *)0x0)) {
      Vector3::Clear(*(Vector3 **)(this + 0x10));
      uVar2 = *(uint *)(this + 0x50);
    }
    if (((uVar2 >> 2 & 1) != 0) && (*(FloatColor **)(this + 0x18) != (FloatColor *)0x0)) {
      FloatColor::Clear(*(FloatColor **)(this + 0x18));
    }
                    // try { // try from 0041d0d8 to 0051d0db has its CatchHandler @ 0041d190
    *(undefined8 *)(this + 0x20) = 0;
    *(undefined4 *)(this + 0x28) = 0;
  }
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  return;
}



// Caver::Proto::ParticleEmitter::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)



// Caver::Proto::ParticleEmitter::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:265921-266325 (impl)
// address: 0x0025f699
void __thiscall
Caver::Proto::ParticleEmitter::MergePartialFromCodedStream
          (ParticleEmitter *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  long lVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  void *__dest;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  FloatColor *this_00;
  ParticleEmitter *__src;
  Vector3 *this_01;
  uint local_6c;
  long local_68;
  
                    // try { // try from 0041d0fc to 0051d0ff has its CatchHandler @ 0041d188
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
                    // try { // try from 0041d130 to 0051d133 has its CatchHandler @ 0041d180
LAB_0041d140:
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar3 = *pbVar1, -1 < (char)bVar3)) {
    uVar12 = (ulong)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
                    // try { // try from 0041d164 to 0051d167 has its CatchHandler @ 0041d178
    if (bVar3 == 0) goto LAB_0041d690;
LAB_0041d180:
                    // catch() { ... } // from try @ 0041d130 with catch @ 0041d180
                    // catch() { ... } // from try @ 0041d0fc with catch @ 0041d188
    uVar9 = (uint)uVar12;
                    // catch() { ... } // from try @ 0041d0d8 with catch @ 0041d190
    switch((int)(uVar12 >> 3)) {
    case 1:
      if ((uVar12 & 7) == 0) {
        pbVar1 = *(byte **)(param_1 + 8);
                    // try { // try from 0041d1b4 to 0051d22b has its CatchHandler @ 0041d234
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_6c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar12 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar12 & 1) == 0) goto LAB_0041d688;
        }
        if (local_6c < 6) {
          *(uint *)(this + 0xc) = local_6c;
          *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 1;
        }
        pcVar13 = *(char **)(param_1 + 8);
        if ((*(char **)(param_1 + 0x10) <= pcVar13) || (*pcVar13 != '\x12')) goto LAB_0041d140;
        *(char **)(param_1 + 8) = pcVar13 + 1;
LAB_0041d248:
                    // try { // try from 0041d248 to 0051d24b has its CatchHandler @ 0041d25c
                    // try { // try from 0041d24c to 0051d26f has its CatchHandler @ 0041d238
        this_00 = *(FloatColor **)(this + 0x18);
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 4;
        if (this_00 == (FloatColor *)0x0) {
                    // catch() { ... } // from try @ 0041d248 with catch @ 0041d25c
          this_00 = operator_new(0x20);
          FloatColor::FloatColor(this_00);
          *(FloatColor **)(this + 0x18) = this_00;
        }
                    // try { // try from 0041d270 to 0051d28b has its CatchHandler @ 0041d270
                    // catch() { ... } // from try @ 0041d270 with catch @ 0041d270
                    // catch() { ... } // from try @ 0041d290 with catch @ 0041d270
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
                    // try { // try from 0041d28c to 0051d28f has its CatchHandler @ 0041d2cc
          local_6c = (uint)*pbVar1;
                    // try { // try from 0041d290 to 0051d2df has its CatchHandler @ 0041d270
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar12 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar12 & 1) == 0) goto LAB_0041d688;
        }
        iVar10 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar10 + 1;
        if (iVar10 < *(int *)(param_1 + 0x3c)) {
          iVar10 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
          uVar12 = FloatColor::MergePartialFromCodedStream(this_00,param_1);
          if (((uVar12 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041d688;
          google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar10);
          if (0 < *(int *)(param_1 + 0x38)) {
            *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
          }
          pcVar13 = *(char **)(param_1 + 8);
                    // catch() { ... } // from try @ 0041d398 with catch @ 0041d368
          if ((pcVar13 < *(char **)(param_1 + 0x10)) && (*pcVar13 == '\x1d')) {
            do {
              *(char **)(param_1 + 8) = pcVar13 + 1;
LAB_0041d390:
                    // try { // try from 0041d398 to 0051d3bf has its CatchHandler @ 0041d368
              uVar12 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                                 (param_1,&local_6c);
              uVar9 = local_6c;
              if ((uVar12 & 1) == 0) goto LAB_0041d688;
              iVar10 = *(int *)(this + 0x38);
              if (iVar10 == *(int *)(this + 0x3c)) {
                uVar4 = iVar10 * 2;
                    // catch() { ... } // from try @ 0041d384 with catch @ 0041d3bc
                if ((int)uVar4 < iVar10 + 1) {
                  uVar4 = iVar10 + 1;
                }
                __src = *(ParticleEmitter **)(this + 0x30);
                auVar6._8_8_ = 0;
                auVar6._0_8_ = (long)(int)uVar4;
                *(uint *)(this + 0x3c) = uVar4;
                uVar12 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
                if (SUB168(auVar6 * ZEXT816(4),8) != 0) {
                  uVar12 = 0xffffffffffffffff;
                }
                __dest = operator_new__(uVar12);
                *(void **)(this + 0x30) = __dest;
                memcpy(__dest,__src,(long)iVar10 << 2);
                if ((__src != this + 0x40) && (__src != (ParticleEmitter *)0x0)) {
                  operator_delete__(__src);
                  iVar10 = *(int *)(this + 0x38);
                }
              }
              lVar15 = *(long *)(this + 0x30);
              iVar16 = (int)((long)iVar10 + 1);
              *(int *)(this + 0x38) = iVar16;
              *(uint *)(lVar15 + (long)iVar10 * 4) = uVar9;
              pcVar13 = *(char **)(param_1 + 8);
              uVar9 = *(int *)(param_1 + 0x10) - (int)pcVar13;
              if (0 < (int)uVar9) {
                uVar5 = *(int *)(this + 0x3c) - iVar16;
                uVar4 = uVar9 / 5;
                if ((int)uVar5 <= (int)(uVar9 / 5)) {
                  uVar4 = uVar5;
                }
                if (0 < (int)uVar4) {
                  lVar14 = 0;
                  do {
                    if (*pcVar13 != '\x1d') break;
                    uVar2 = *(undefined4 *)(pcVar13 + 1);
                    *(int *)(this + 0x38) = iVar10 + 2 + (int)lVar14;
                    pcVar13 = pcVar13 + 5;
                    *(undefined4 *)(lVar15 + ((long)iVar10 + 1) * 4 + lVar14 * 4) = uVar2;
                    lVar14 = lVar14 + 1;
                  } while ((int)lVar14 < (int)uVar4);
                  if (0 < (int)lVar14) {
                    // catch() { ... } // from try @ 0041d5d4 with catch @ 0041d4a8
                    // catch() { ... } // from try @ 0041d650 with catch @ 0041d4a8
                    google::protobuf::io::CodedInputStream::Skip(param_1,(int)lVar14 * 5);
                  }
                }
              }
LAB_0041d4ac:
              pcVar13 = *(char **)(param_1 + 8);
              if (*(char **)(param_1 + 0x10) <= pcVar13) goto LAB_0041d140;
            } while (*pcVar13 == '\x1d');
            if (*pcVar13 == '%') {
              *(char **)(param_1 + 8) = pcVar13 + 1;
              goto LAB_0041d4e4;
            }
          }
          goto LAB_0041d140;
        }
        goto LAB_0041d688;
      }
      break;
    case 2:
      if ((uVar9 & 7) == 2) goto LAB_0041d248;
      break;
    case 3:
      if ((uVar9 & 7) == 2) {
        bVar8 = google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
                          (param_1,(RepeatedField *)(this + 0x30));
        if (bVar8) goto LAB_0041d4ac;
        goto LAB_0041d688;
      }
      if ((uVar9 & 7) == 5) goto LAB_0041d390;
      break;
    case 4:
                    // try { // try from 0041d22c to 0051d237 has its CatchHandler @ 0041d084
                    // catch() { ... } // from try @ 0041d1b4 with catch @ 0041d234
      if ((uVar9 & 7) == 5) {
LAB_0041d4e4:
        uVar12 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar12 & 1) == 0) goto LAB_0041d688;
        *(uint *)(this + 0x20) = local_6c;
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 8;
        pcVar13 = *(char **)(param_1 + 8);
        if ((pcVar13 < *(char **)(param_1 + 0x10)) && (*pcVar13 == '-')) {
          *(char **)(param_1 + 8) = pcVar13 + 1;
          goto LAB_0041d528;
        }
        goto LAB_0041d140;
      }
      break;
    case 5:
      if ((uVar9 & 7) == 5) {
LAB_0041d528:
                    // try { // try from 0041d52c to 0051d5d3 has its CatchHandler @ 0041d5fc
        uVar12 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar12 & 1) == 0) goto LAB_0041d688;
        *(uint *)(this + 0x24) = local_6c;
        *(uint *)(this + 0x50) = *(uint *)(this + 0x50) | 0x10;
        pcVar13 = *(char **)(param_1 + 8);
        if ((pcVar13 < *(char **)(param_1 + 0x10)) && (*pcVar13 == '5')) {
          *(char **)(param_1 + 8) = pcVar13 + 1;
          goto LAB_0041d56c;
        }
        goto LAB_0041d140;
      }
      break;
    case 6:
      if ((uVar9 & 7) == 5) {
LAB_0041d56c:
        uVar12 = google::protobuf::io::CodedInputStream::ReadLittleEndian32Fallback
                           (param_1,&local_6c);
        if ((uVar12 & 1) == 0) goto LAB_0041d688;
        *(uint *)(this + 0x28) = local_6c;
        uVar9 = *(uint *)(this + 0x50) | 0x20;
        *(uint *)(this + 0x50) = uVar9;
        pcVar13 = *(char **)(param_1 + 8);
        if ((pcVar13 < *(char **)(param_1 + 0x10)) && (*pcVar13 == ':')) {
          *(char **)(param_1 + 8) = pcVar13 + 1;
          goto LAB_0041d5b0;
        }
        goto LAB_0041d140;
      }
      break;
    case 7:
      if ((uVar9 & 7) != 2) break;
      uVar9 = *(uint *)(this + 0x50);
LAB_0041d5b0:
      this_01 = *(Vector3 **)(this + 0x10);
      *(uint *)(this + 0x50) = uVar9 | 2;
      if (this_01 == (Vector3 *)0x0) {
        this_01 = operator_new(0x20);
        Vector3::Vector3(this_01);
        *(Vector3 **)(this + 0x10) = this_01;
      }
                    // try { // try from 0041d5d4 to 0051d61f has its CatchHandler @ 0041d4a8
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
        local_6c = (uint)*pbVar1;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
                    // catch() { ... } // from try @ 0041d52c with catch @ 0041d5fc
        uVar12 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
        if ((uVar12 & 1) == 0) goto LAB_0041d688;
      }
      iVar10 = *(int *)(param_1 + 0x38);
      *(int *)(param_1 + 0x38) = iVar10 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar10) goto LAB_0041d688;
                    // try { // try from 0041d620 to 0051d64f has its CatchHandler @ 0041d658
      iVar10 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
      uVar12 = Vector3::MergePartialFromCodedStream(this_01,param_1);
      if (((uVar12 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_0041d688;
                    // try { // try from 0041d650 to 0051d65b has its CatchHandler @ 0041d4a8
      google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar10);
                    // catch() { ... } // from try @ 0041d620 with catch @ 0041d658
      if (0 < *(int *)(param_1 + 0x38)) {
        *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
      }
      if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0))
      {
        uVar11 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_0041d694:
        if (*(long *)(lVar7 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar11);
        }
        return;
      }
      goto LAB_0041d140;
    }
    if ((uVar9 & 7) != 4) {
                    // catch() { ... } // from try @ 0041d28c with catch @ 0041d2cc
      uVar12 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar9);
      if ((uVar12 & 1) != 0) goto LAB_0041d140;
LAB_0041d688:
      uVar11 = 0;
      goto LAB_0041d694;
    }
  }
  else {
    uVar9 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
    uVar12 = (ulong)uVar9;
                    // catch() { ... } // from try @ 0041d164 with catch @ 0041d178
    *(uint *)(param_1 + 0x20) = uVar9;
    if (uVar9 != 0) goto LAB_0041d180;
  }
LAB_0041d690:
  uVar11 = 1;
  goto LAB_0041d694;
}



// bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<float,
// (google::protobuf::internal::WireFormatLite::FieldType)2>(google::protobuf::io::CodedInputStream*,
// google::protobuf::RepeatedField<float>*)

bool google::protobuf::internal::WireFormatLite::ReadPackedPrimitiveNoInline<>
               (CodedInputStream *param_1,RepeatedField *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  void *__dest;
  RepeatedField *__src;
  uint local_70;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_1 + 8);
  if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
    local_70 = (uint)*pbVar1;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
  }
  else {
    uVar9 = io::CodedInputStream::ReadVarint32Fallback(param_1,&local_70);
    if ((uVar9 & 1) == 0) {
LAB_0041d824:
      bVar6 = false;
      goto LAB_0041d828;
    }
  }
  iVar7 = io::CodedInputStream::PushLimit(param_1,local_70);
  iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
  if (0 < iVar8) {
    do {
                    // try { // try from 0041d77c to 0051d7e7 has its CatchHandler @ 0041d77c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d77c with catch @ 0041d77c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d7f8 with catch @ 0041d77c
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d870 with catch @ 0041d77c
      uVar9 = io::CodedInputStream::ReadLittleEndian32Fallback(param_1,&local_6c);
      uVar5 = local_6c;
      if ((uVar9 & 1) == 0) goto LAB_0041d824;
      iVar8 = *(int *)(param_2 + 8);
      if (iVar8 == *(int *)(param_2 + 0xc)) {
        uVar2 = iVar8 * 2;
        if ((int)uVar2 < iVar8 + 1) {
          uVar2 = iVar8 + 1;
        }
        __src = *(RepeatedField **)param_2;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = (long)(int)uVar2;
        *(uint *)(param_2 + 0xc) = uVar2;
        uVar9 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar2 << 2;
        if (SUB168(auVar3 * ZEXT816(4),8) != 0) {
          uVar9 = 0xffffffffffffffff;
        }
        __dest = operator_new__(uVar9);
        *(void **)param_2 = __dest;
        memcpy(__dest,__src,(long)iVar8 << 2);
        if ((__src != param_2 + 0x10) && (__src != (RepeatedField *)0x0)) {
                    // try { // try from 0041d7e8 to 0051d7f7 has its CatchHandler @ 0041d844
          operator_delete__(__src);
          iVar8 = *(int *)(param_2 + 8);
        }
      }
                    // try { // try from 0041d7f8 to 0051d867 has its CatchHandler @ 0041d77c
      *(int *)(param_2 + 8) = iVar8 + 1;
      *(uint *)(*(long *)param_2 + (long)iVar8 * 4) = uVar5;
      iVar8 = io::CodedInputStream::BytesUntilLimit(param_1);
    } while (0 < iVar8);
  }
  io::CodedInputStream::PopLimit(param_1,iVar7);
  bVar6 = true;
LAB_0041d828:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d7e8 with catch @ 0041d844
  return bVar6;
}



// Caver::Proto::ParticleEmitter::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)


// Caver::Proto::ParticleEmitter::SerializeWithCachedSizes(google::protobuf::io::CodedOutputStream*)
// source: libswordigo_v1.4.12.so.c:266326-266478 (impl)
// const

void __thiscall
Caver::Proto::ParticleEmitter::SerializeWithCachedSizes
          (ParticleEmitter *this,CodedOutputStream *param_1)

{
  ParticleEmitter *pPVar1;
  uint uVar2;
  long lVar3;
  
                    // try { // try from 0041d868 to 0051d86f has its CatchHandler @ 0041d878
                    // try { // try from 0041d870 to 0051d87b has its CatchHandler @ 0041d77c
  uVar2 = *(uint *)(this + 0x50);
                    // catch(type#1 @ 00000000) { ... } // from try @ 0041d868 with catch @ 0041d878
  if ((uVar2 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteEnum(1,*(int *)(this + 0xc),param_1);
    uVar2 = *(uint *)(this + 0x50);
  }
  if ((uVar2 >> 2 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    google::protobuf::internal::WireFormatLite::WriteMessage
              (2,*(MessageLite **)(pPVar1 + 0x18),param_1);
  }
  if (0 < *(int *)(this + 0x38)) {
    lVar3 = 0;
    do {
      google::protobuf::internal::WireFormatLite::WriteFloat
                (3,*(float *)(*(long *)(this + 0x30) + lVar3 * 4),param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(this + 0x38));
  }
  uVar2 = *(uint *)(this + 0x50);
  if ((uVar2 >> 3 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(4,*(float *)(this + 0x20),param_1);
    uVar2 = *(uint *)(this + 0x50);
  }
  if ((uVar2 >> 4 & 1) != 0) {
                    // catch() { ... } // from try @ 0041d9e0 with catch @ 0041d92c
    google::protobuf::internal::WireFormatLite::WriteFloat(5,*(float *)(this + 0x24),param_1);
    uVar2 = *(uint *)(this + 0x50);
  }
  if ((uVar2 >> 5 & 1) != 0) {
    google::protobuf::internal::WireFormatLite::WriteFloat(6,*(float *)(this + 0x28),param_1);
                    // try { // try from 0041d954 to 0051d967 has its CatchHandler @ 0041db8c
    uVar2 = *(uint *)(this + 0x50);
  }
  if ((uVar2 >> 1 & 1) == 0) {
    return;
  }
  pPVar1 = default_instance_;
                    // try { // try from 0041d974 to 0051d97f has its CatchHandler @ 0041db20
  if (*(long *)(this + 0x10) != 0) {
    pPVar1 = this;
  }
  google::protobuf::internal::WireFormatLite::WriteMessage
            (7,*(MessageLite **)(pPVar1 + 0x10),param_1);
  return;
}



// Caver::Proto::ParticleEmitter::ByteSize() const

void __thiscall Caver::Proto::ParticleEmitter::ByteSize(ParticleEmitter *this)

{
  ParticleEmitter *pPVar1;
  ParticleEmitter PVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
                    // try { // try from 0041d9a4 to 0051d9df has its CatchHandler @ 0041dabc
  PVar2 = this[0x50];
  uVar5 = (uint)(byte)PVar2;
  uVar6 = uVar5;
  if (PVar2 == (ParticleEmitter)0x0) goto LAB_0041dab4;
  if (((byte)PVar2 & 1) == 0) {
    uVar6 = 0;
joined_r0x0041d9dc:
    if (((byte)PVar2 >> 1 & 1) != 0) {
LAB_0041d9f4:
      pPVar1 = default_instance_;
      if (*(long *)(this + 0x10) != 0) {
        pPVar1 = this;
      }
      uVar3 = Vector3::ByteSize(*(Vector3 **)(pPVar1 + 0x10));
      if (uVar3 < 0x80) {
        iVar4 = 1;
      }
      else {
        iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
      }
      uVar5 = *(uint *)(this + 0x50);
      uVar6 = uVar6 + uVar3 + iVar4 + 1;
    }
  }
  else {
    uVar6 = *(uint *)(this + 0xc);
    if ((int)uVar6 < 0) {
      uVar6 = 0xb;
      goto joined_r0x0041d9dc;
    }
    if (uVar6 < 0x80) {
      uVar6 = 2;
      if (((byte)PVar2 >> 1 & 1) == 0) goto LAB_0041da40;
      goto LAB_0041d9f4;
    }
    iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar6);
    uVar5 = *(uint *)(this + 0x50);
    uVar6 = iVar4 + 1;
    if ((uVar5 >> 1 & 1) != 0) goto LAB_0041d9f4;
  }
LAB_0041da40:
  if ((uVar5 >> 2 & 1) != 0) {
    pPVar1 = default_instance_;
    if (*(long *)(this + 0x18) != 0) {
      pPVar1 = this;
    }
    uVar3 = FloatColor::ByteSize(*(FloatColor **)(pPVar1 + 0x18));
    if (uVar3 < 0x80) {
      iVar4 = 1;
    }
    else {
      iVar4 = google::protobuf::io::CodedOutputStream::VarintSize32Fallback(uVar3);
    }
    uVar5 = *(uint *)(this + 0x50);
    uVar6 = uVar6 + uVar3 + iVar4 + 1;
  }
  if ((uVar5 & 8) != 0) {
    uVar6 = uVar6 + 5;
  }
  if ((uVar5 & 0x10) != 0) {
    uVar6 = uVar6 + 5;
  }
  if ((uVar5 & 0x20) != 0) {
    uVar6 = uVar6 + 5;
  }
LAB_0041dab4:
                    // catch() { ... } // from try @ 0041d9a4 with catch @ 0041dabc
  *(uint *)(this + 8) = *(int *)(this + 0x38) * 5 + uVar6;
  return;
}



// Caver::Proto::ParticleEmitter::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)



// Caver::Proto::ParticleEmitter::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:266479-266486 (impl)
// address: 0x0025fcd9
void Caver::Proto::ParticleEmitter::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  ParticleEmitter *in_x1;
  
  MergeFrom((ParticleEmitter *)param_1,in_x1);
  return;
}


// Caver::Proto::ParticleEmitter::CopyFrom(Caver::Proto::ParticleEmitter const&)
// source: libswordigo_v1.4.12.so.c:266492-266503 (impl)
// address: 0x0025fcdd
void __thiscall
Caver::Proto::ParticleEmitter::CopyFrom(ParticleEmitter *this,ParticleEmitter *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
                    // catch() { ... } // from try @ 0041d974 with catch @ 0041db20
  return;
}


// Caver::Proto::ParticleEmitter::Swap(Caver::Proto::ParticleEmitter*)
// source: libswordigo_v1.4.12.so.c:266519-266618 (impl)
// address: 0x0025fd03
void __thiscall Caver::Proto::ParticleEmitter::Swap(ParticleEmitter *this,ParticleEmitter *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  ParticleEmitter *pPVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  if (param_1 != this) {
    uVar1 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = uVar1;
    uVar5 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    uVar5 = *(undefined8 *)(this + 0x18);
    *(undefined8 *)(this + 0x18) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    uVar1 = *(undefined4 *)(this + 0x20);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = uVar1;
                    // catch() { ... } // from try @ 0041d954 with catch @ 0041db8c
    uVar1 = *(undefined4 *)(this + 0x24);
                    // try { // try from 0041db94 to 0051dbeb has its CatchHandler @ 0041db94
                    // catch() { ... } // from try @ 0041db94 with catch @ 0041db94
                    // catch() { ... } // from try @ 0041dc10 with catch @ 0041db94
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = uVar1;
    uVar1 = *(undefined4 *)(this + 0x28);
    *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    uVar8 = *(undefined8 *)(this + 0x48);
    uVar6 = *(undefined8 *)(this + 0x40);
    pPVar4 = *(ParticleEmitter **)(this + 0x30);
    uVar5 = *(undefined8 *)(this + 0x38);
    *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 0x30);
    *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x38);
    uVar7 = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(this + 0x48) = *(undefined8 *)(param_1 + 0x48);
    *(undefined8 *)(this + 0x40) = uVar7;
    *(ParticleEmitter **)(param_1 + 0x30) = pPVar4;
    *(undefined8 *)(param_1 + 0x38) = uVar5;
    *(undefined8 *)(param_1 + 0x48) = uVar8;
    *(undefined8 *)(param_1 + 0x40) = uVar6;
                    // try { // try from 0041dbec to 0051dbff has its CatchHandler @ 0041dc94
    if (*(ParticleEmitter **)(this + 0x30) == param_1 + 0x40) {
      *(ParticleEmitter **)(this + 0x30) = this + 0x40;
      pPVar4 = *(ParticleEmitter **)(param_1 + 0x30);
    }
    if (pPVar4 == this + 0x40) {
      *(ParticleEmitter **)(param_1 + 0x30) = param_1 + 0x40;
    }
    uVar1 = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this + 0x50) = *(undefined4 *)(param_1 + 0x50);
                    // try { // try from 0041dc04 to 0051dc0f has its CatchHandler @ 0041dc98
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
                    // try { // try from 0041dc10 to 0051dd07 has its CatchHandler @ 0041db94
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::ParticleEmitter::GetTypeName() const

void __thiscall Caver::Proto::ParticleEmitter::GetTypeName(ParticleEmitter *this)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 0041dbec with catch @ 0041dc94
                    // catch() { ... } // from try @ 0041dc04 with catch @ 0041dc98
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::Proto::ParticleEmitterComponent::ParticleEmitterComponent()



// Caver::ParticleEmitter::ParticleEmitter()
// source: libswordigo_v1.4.12.so.c:396196-396312 (impl)
void __thiscall Caver::ParticleEmitter::ParticleEmitter(ParticleEmitter *this)

{
  long lVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
                    // try { // try from 004dc7ec to 005dc7f3 has its CatchHandler @ 004dc7fc
  lVar1 = tpidr_el0;
                    // try { // try from 004dc7f4 to 005dc803 has its CatchHandler @ 004dc700
  local_38 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 004dc7ec with catch @ 004dc7fc
                    // catch() { ... } // from try @ 004dc7c0 with catch @ 004dc800
                    // try { // try from 004dc804 to 005dc84b has its CatchHandler @ 004dc804
                    // catch() { ... } // from try @ 004dc804 with catch @ 004dc804
                    // catch() { ... } // from try @ 004dc868 with catch @ 004dc804
                    // catch() { ... } // from try @ 004dc8b0 with catch @ 004dc804
                    // catch() { ... } // from try @ 004dcaec with catch @ 004dc804
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (ParticleEmitter)0x0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x60) = 0x3f800000;
  *(undefined2 *)(this + 100) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
                    // try { // try from 004dc84c to 005dc867 has its CatchHandler @ 004dcae0
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0x3f800000;
  uStack_48 = 0x3f800000;
  local_50 = 0x3f8000003f800000;
  FloatColor::GetHSLComponents((FloatColor *)&local_50,(float *)(this + 0xa8));
  *(undefined4 *)(this + 0xb4) = uStack_48._4_4_;
                    // try { // try from 004dc868 to 005dc8ab has its CatchHandler @ 004dc804
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleEmitter::~ParticleEmitter()

void __thiscall Caver::ParticleEmitter::~ParticleEmitter(ParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  if (*(void **)(this + 200) != (void *)0x0) {
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004dc9a4. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*plVar2 + 0x18))(plVar2);
      return;
    }
  }
  return;
}



// Caver::ParticleEmitter::~ParticleEmitter()

void __thiscall Caver::ParticleEmitter::~ParticleEmitter(ParticleEmitter *this)

{
  long lVar1;
  long *plVar2;
  
  *(undefined ***)this = &PTR__ParticleEmitter_007d0138;
  if (*(void **)(this + 200) != (void *)0x0) {
    operator_delete__(*(void **)(this + 200));
  }
  if (*(void **)(this + 0x20) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x20));
  }
  plVar2 = *(long **)(this + 0x10);
  if ((plVar2 != (long *)0x0) && (lVar1 = plVar2[1], plVar2[1] = lVar1 + -1, lVar1 + -1 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar1 = plVar2[2];
    plVar2[2] = lVar1 + -1;
    if (lVar1 + -1 == 0) {
      (**(code **)(*plVar2 + 0x18))(plVar2);
    }
  }
  operator_delete(this);
  return;
}



// Caver::ParticleEmitter::type()



// Caver::ParticleEmitter::type()
// source: libswordigo_v1.4.12.so.c:396313-396317 (impl)
undefined8 Caver::ParticleEmitter::type(void)

{
  return 0;
}


// Caver::ParticleEmitter::NumParameters()
// source: libswordigo_v1.4.12.so.c:396323-396327 (impl)
undefined8 Caver::ParticleEmitter::NumParameters(void)

{
  return 0;
}


// Caver::ParticleEmitter::DefaultValueForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:396333-396337 (impl)
uint Caver::ParticleEmitter::DefaultValueForParameter(uint param_1)

{
  return param_1;
}


// Caver::ParticleEmitter::TitleForParameter(unsigned int)
// source: libswordigo_v1.4.12.so.c:396343-396357 (impl)
void Caver::ParticleEmitter::TitleForParameter(uint param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  FUN_00666bb8();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::ParticleEmitter::Update(float)
// source: libswordigo_v1.4.12.so.c:396363-396367 (impl)
void Caver::ParticleEmitter::Update(float param_1)

{
  return;
}


// Caver::ParticleEmitter::Clone()
// source: libswordigo_v1.4.12.so.c:464434-464459 (impl)
// address: 0x002dff4d
void __thiscall Caver::ParticleEmitter::Clone(ParticleEmitter *this)

{
  long lVar1;
  ParticleEmitter aPStack_90 [88];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  Proto::ParticleEmitter::ParticleEmitter(aPStack_90);
  SaveToProtobufMessage(this,aPStack_90);
                    // try { // try from 00552d3c to 00652d63 has its CatchHandler @ 00552ee4
  LoadFromProtobufMessage(aPStack_90);
  Proto::ParticleEmitter::~ParticleEmitter(aPStack_90);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    // try { // try from 00552d64 to 00652f13 has its CatchHandler @ 00552b64
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// Caver::ParticleEmitter::SaveToProtobufMessage(Caver::Proto::ParticleEmitter*)



// Caver::ParticleEmitter::CreateFromType(Caver::ParticleEmitter::Type)
// source: libswordigo_v1.4.12.so.c:464733-464806 (impl)
// address: 0x002e02c1
void __thiscall Caver::ParticleEmitter::CreateFromType(undefined8 *param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  FountainParticleEmitter *this;
  TrailParticleEmitter *this_00;
  ParticleEmitter *pPVar3;
  WhooshParticleEmitter *this_01;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  switch(param_2) {
  case 1:
    pPVar3 = operator_new(0xd8);
                    // try { // try from 00553398 to 0065339f has its CatchHandler @ 00553cf4
                    // try { // try from 005533a0 to 006533ab has its CatchHandler @ 00553cbc
    memset(pPVar3,0,0xd8);
    ParticleEmitter(pPVar3);
    *(undefined ***)pPVar3 = &PTR__ParticleEmitter_007d4300;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(BlastParticleEmitter *)pPVar3);
    break;
  case 2:
    pPVar3 = operator_new(0xd8);
    memset(pPVar3,0,0xd8);
    ParticleEmitter(pPVar3);
    *(undefined ***)pPVar3 = &PTR__ParticleEmitter_007d4520;
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,(SparkParticleEmitter *)pPVar3);
    break;
  case 3:
    this_00 = operator_new(0xe0);
    TrailParticleEmitter::TrailParticleEmitter(this_00);
                    // try { // try from 00553404 to 0065340b has its CatchHandler @ 00553c10
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_00);
    break;
  case 4:
                    // try { // try from 0055345c to 00653463 has its CatchHandler @ 00553c0c
    this_01 = operator_new(0xe0);
                    // try { // try from 00553464 to 00653473 has its CatchHandler @ 00553bd4
    WhooshParticleEmitter::WhooshParticleEmitter(this_01);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this_01);
    break;
  case 5:
    this = operator_new(0xe0);
                    // try { // try from 005533d8 to 006533eb has its CatchHandler @ 00553f24
    FountainParticleEmitter::FountainParticleEmitter(this);
    boost::shared_ptr<>::shared_ptr<>((shared_ptr<> *)&local_48,this);
    break;
  default:
    goto switchD_00553384_default;
  }
  uVar2 = local_48;
  local_48 = 0;
  *param_1 = uVar2;
  param_1[1] = uStack_40;
switchD_00553384_default:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
                    // try { // try from 00553498 to 0065349f has its CatchHandler @ 00553bc4
                    // try { // try from 005534a0 to 006534b3 has its CatchHandler @ 00553b58
  return;
}



// Caver::ParticleEmitter::ConvertLocalParticleToWorld(Caver::Particle*)



// Caver::ParticleEmitter::ConvertLocalParticleToWorld(Caver::Particle*)
// source: libswordigo_v1.4.12.so.c:464807-464893 (impl)
// address: 0x002e05b9
void __thiscall
Caver::ParticleEmitter::ConvertLocalParticleToWorld(ParticleEmitter *this,Particle *param_1)

{
  ParticleEmitter PVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 local_68;
  float local_60;
  undefined4 local_5c;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    // try { // try from 005534f8 to 006537c3 has its CatchHandler @ 00553c6c
  if (this[0x65] == (ParticleEmitter)0x0) {
    local_58 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x38) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20),
                        (float)*(undefined8 *)(this + 0x38) + (float)*(undefined8 *)(param_1 + 4));
    local_50 = *(float *)(this + 0x40) + *(float *)(param_1 + 0xc);
    Vector2::Vector2((Vector2 *)&local_48,(Vector3 *)&local_58);
    local_68 = local_48;
    Vector2::RotateWithSinCos((Vector2 *)&local_68,*(float *)(this + 0xd0),*(float *)(this + 0xd4));
    fVar4 = *(float *)(this + 0x60);
    fVar3 = (float)local_68 * fVar4;
    if (this[100] != (ParticleEmitter)0x0) {
      fVar3 = -((float)local_68 * fVar4);
    }
    uVar5 = *(undefined8 *)(this + 0x44);
    *(float *)(param_1 + 0xc) = local_50 * fVar4 + *(float *)(this + 0x4c);
    *(ulong *)(param_1 + 4) =
         CONCAT44((float)((ulong)uVar5 >> 0x20) + local_68._4_4_ * fVar4,(float)uVar5 + fVar3);
    Vector2::Vector2((Vector2 *)&local_68,(Vector3 *)(param_1 + 0x10));
    local_58 = local_68;
    Vector2::RotateWithSinCos((Vector2 *)&local_58,*(float *)(this + 0xd0),*(float *)(this + 0xd4));
    fVar4 = *(float *)(this + 0x60);
    PVar1 = this[100];
    fVar3 = (float)local_58 * fVar4;
    if (PVar1 != (ParticleEmitter)0x0) {
      fVar3 = -((float)local_58 * fVar4);
    }
    *(float *)(param_1 + 0x10) = fVar3;
    *(float *)(param_1 + 0x14) = local_58._4_4_ * fVar4;
    *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) * fVar4;
  }
  else {
    local_68 = CONCAT44((float)((ulong)*(undefined8 *)(this + 0x38) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20),
                        (float)*(undefined8 *)(this + 0x38) + (float)*(undefined8 *)(param_1 + 4));
    local_60 = *(float *)(this + 0x40) + *(float *)(param_1 + 0xc);
    local_5c = 0x3f800000;
    C_Matrix4Vector4Mul((float *)(this + 0x68),(float *)&local_68,(float *)&local_58);
    Vector3::Vector3((Vector3 *)&local_48,(Vector4 *)&local_58);
    local_68 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 4) = local_48;
    *(undefined4 *)(param_1 + 0xc) = local_40;
    local_60 = *(float *)(param_1 + 0x18);
    local_5c = 0;
    C_Matrix4Vector4Mul((float *)(this + 0x68),(float *)&local_68,(float *)&local_58);
    Vector3::Vector3((Vector3 *)&local_48,(Vector4 *)&local_58);
    *(undefined8 *)(param_1 + 0x10) = local_48;
    *(undefined4 *)(param_1 + 0x18) = local_40;
    PVar1 = this[100];
  }
  fVar3 = *(float *)(this + 0x5c) + *(float *)(param_1 + 0x20);
  if (PVar1 != (ParticleEmitter)0x0) {
    fVar3 = 3.1415927 - fVar3;
  }
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x2c) = *(float *)(this + 0x60) * *(float *)(param_1 + 0x2c);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}



// boost::shared_ptr<Caver::ParticleEmitter>::shared_ptr<Caver::BlastParticleEmitter>(Caver::BlastParticleEmitter*)



