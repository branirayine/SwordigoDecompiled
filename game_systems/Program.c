// Caver::Proto::Program::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:194809-194813 (impl)
// address: 0x0022d975
void Caver::Proto::Program::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Program::Program()
// source: libswordigo_v1.4.12.so.c:202390-202400 (impl)
// address: 0x002328ed
void __thiscall Caver::Proto::Program::Program(Program *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x20) = &_default_bytes_;
  *(undefined ***)this = &PTR__Program_007c5fa8;
  *(undefined8 **)(this + 0x18) = &_default_string_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::Program::SharedCtor()
// source: libswordigo_v1.4.12.so.c:202406-202415 (impl)
// address: 0x00232931
void __thiscall Caver::Proto::Program::SharedCtor(Program *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x18) = &_default_string_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined8 **)(this + 0x20) = &_default_bytes_;
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::Program::Program(Caver::Proto::Program const&)
// source: libswordigo_v1.4.12.so.c:202421-202432 (impl)
// address: 0x00232969
void __thiscall Caver::Proto::Program::Program(Program *this,Program *param_1)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined8 **)(this + 0x20) = &_default_bytes_;
  *(undefined ***)this = &PTR__Program_007c5fa8;
  *(undefined8 **)(this + 0x18) = &_default_string_;
  *(undefined8 **)(this + 0x10) = &_default_name_;
  *(undefined4 *)(this + 0x28) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Program::MergeFrom(Caver::Proto::Program const&)
// source: libswordigo_v1.4.12.so.c:202438-202510 (impl)
// address: 0x002329c9
void __thiscall Caver::Proto::Program::MergeFrom(Program *this,Program *param_1)

{
  Program PVar1;
  long lVar2;
  LogMessage *pLVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/Common.pb.cc",0xdff);
    pLVar3 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar3);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  PVar1 = param_1[0x28];
  uVar5 = (uint)(byte)PVar1;
  if (PVar1 == (Program)0x0) goto LAB_003d57e8;
  if (((byte)PVar1 & 1) == 0) {
    if (((byte)PVar1 >> 1 & 1) != 0) {
LAB_003d5750:
      puVar4 = *(undefined8 **)(this + 0x18);
      uVar6 = *(undefined8 *)(param_1 + 0x18);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
      if (puVar4 == &_default_string_) {
        puVar4 = operator_new(8);
        *puVar4 = &DAT_007fd2f8;
        *(undefined8 **)(this + 0x18) = puVar4;
      }
      FUN_0066a6a8(puVar4,uVar6);
      uVar5 = *(uint *)(param_1 + 0x28);
    }
  }
  else {
    puVar4 = *(undefined8 **)(this + 0x10);
    uVar6 = *(undefined8 *)(param_1 + 0x10);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
    if (puVar4 == &_default_name_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x10) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
    uVar5 = *(uint *)(param_1 + 0x28);
    if ((uVar5 >> 1 & 1) != 0) goto LAB_003d5750;
  }
  if ((uVar5 >> 2 & 1) != 0) {
    puVar4 = *(undefined8 **)(this + 0x20);
    uVar6 = *(undefined8 *)(param_1 + 0x20);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
    if (puVar4 == &_default_bytes_) {
      puVar4 = operator_new(8);
      *puVar4 = &DAT_007fd2f8;
      *(undefined8 **)(this + 0x20) = puVar4;
    }
    FUN_0066a6a8(puVar4,uVar6);
  }
LAB_003d57e8:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}


// Caver::Proto::Program::SharedDtor()
// source: libswordigo_v1.4.12.so.c:202532-202611 (impl)
// address: 0x00232b39
void __thiscall Caver::Proto::Program::SharedDtor(Program *this)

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
  if ((plVar5 != &_default_string_) && (plVar5 != (long *)0x0)) {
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
  plVar5 = *(long **)(this + 0x20);
  if ((plVar5 != &_default_bytes_) && (plVar5 != (long *)0x0)) {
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


// Caver::Proto::Program::default_instance()
// source: libswordigo_v1.4.12.so.c:202642-202649 (impl)
// address: 0x00232be1
long Caver::Proto::Program::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_Common_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Program::Clear()
// source: libswordigo_v1.4.12.so.c:202674-202699 (impl)
// address: 0x00232c5d
void __thiscall Caver::Proto::Program::Clear(Program *this)

{
  Program PVar1;
  long *plVar2;
  uint uVar3;
  
  PVar1 = this[0x28];
  uVar3 = (uint)(byte)PVar1;
  if (PVar1 != (Program)0x0) {
    if ((((byte)PVar1 & 1) != 0) && (plVar2 = *(long **)(this + 0x10), plVar2 != &_default_name_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x28);
    }
    if (((uVar3 >> 1 & 1) != 0) && (plVar2 = *(long **)(this + 0x18), plVar2 != &_default_string_))
    {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
      uVar3 = *(uint *)(this + 0x28);
    }
    if (((uVar3 >> 2 & 1) != 0) && (plVar2 = *(long **)(this + 0x20), plVar2 != &_default_bytes_)) {
      FUN_00668cb8(plVar2,0,*(undefined8 *)(*plVar2 + -0x18),0);
    }
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}


// Caver::Proto::Program::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:202705-202803 (impl)
// address: 0x00232cd9
undefined8 __thiscall
Caver::Proto::Program::MergePartialFromCodedStream(Program *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  string *psVar8;
  
  do {
    while( true ) {
      pbVar1 = *(byte **)(param_1 + 8);
      if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (bVar3 = *pbVar1, -1 < (char)bVar3)) {
        uVar7 = (ulong)bVar3;
        uVar6 = (uint)bVar3;
        *(uint *)(param_1 + 0x20) = uVar6;
        *(byte **)(param_1 + 8) = pbVar1 + 1;
      }
      else {
        uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
        uVar7 = uVar5 & 0xffffffff;
        uVar6 = (uint)uVar5;
        *(uint *)(param_1 + 0x20) = uVar6;
      }
      if (uVar6 == 0) {
        return 1;
      }
      iVar4 = (int)(uVar7 >> 3);
      uVar6 = (uint)uVar7;
      if (iVar4 == 1) break;
      if (iVar4 == 2) {
        if ((uVar6 & 7) == 2) goto LAB_003d5d08;
      }
      else if ((iVar4 == 3) && ((uVar6 & 7) == 2)) goto LAB_003d5d64;
LAB_003d5dbc:
      if ((uVar6 & 7) == 4) {
        return 1;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar6);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
    }
    if ((uVar6 & 7) != 2) goto LAB_003d5dbc;
    psVar8 = *(string **)(this + 0x18);
    *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 2;
    if (psVar8 == (string *)&_default_string_) {
      psVar8 = operator_new(8);
      *(undefined1 **)psVar8 = &DAT_007fd2f8;
      *(string **)(this + 0x18) = psVar8;
    }
    uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
    if ((uVar7 & 1) == 0) {
      return 0;
    }
    pcVar2 = *(char **)(param_1 + 8);
    if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x12')) {
      *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d5d08:
      psVar8 = *(string **)(this + 0x20);
      *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 4;
      if (psVar8 == (string *)&_default_bytes_) {
        psVar8 = operator_new(8);
        *(undefined1 **)psVar8 = &DAT_007fd2f8;
        *(string **)(this + 0x20) = psVar8;
      }
      uVar7 = google::protobuf::internal::WireFormatLite::ReadBytes(param_1,psVar8);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
      pcVar2 = *(char **)(param_1 + 8);
      if ((pcVar2 < *(char **)(param_1 + 0x10)) && (*pcVar2 == '\x1a')) {
        *(char **)(param_1 + 8) = pcVar2 + 1;
LAB_003d5d64:
        psVar8 = *(string **)(this + 0x10);
        *(uint *)(this + 0x28) = *(uint *)(this + 0x28) | 1;
        if (psVar8 == (string *)&_default_name_) {
          psVar8 = operator_new(8);
          *(undefined1 **)psVar8 = &DAT_007fd2f8;
          *(string **)(this + 0x10) = psVar8;
        }
        uVar7 = google::protobuf::internal::WireFormatLite::ReadString(param_1,psVar8);
        if ((uVar7 & 1) == 0) {
          return 0;
        }
        if ((*(long *)(param_1 + 8) == *(long *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)
           ) {
          *(undefined4 *)(param_1 + 0x20) = 0;
          param_1[0x24] = (CodedInputStream)0x1;
          return 1;
        }
      }
    }
  } while( true );
}


// Caver::Proto::Program::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:202903-202910 (impl)
// address: 0x00232f31
void Caver::Proto::Program::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Program *in_x1;
  
  MergeFrom((Program *)param_1,in_x1);
  return;
}


// Caver::Proto::Program::CopyFrom(Caver::Proto::Program const&)
// source: libswordigo_v1.4.12.so.c:202916-202925 (impl)
// address: 0x00232f35
void __thiscall Caver::Proto::Program::CopyFrom(Program *this,Program *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Program::Swap(Caver::Proto::Program*)
// source: libswordigo_v1.4.12.so.c:202941-202965 (impl)
// address: 0x00232f5b
void __thiscall Caver::Proto::Program::Swap(Program *this,Program *param_1)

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
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Program::Program(std::string const&)
// source: libswordigo_v1.4.12.so.c:505162-505183 (impl)
void __thiscall Caver::Program::Program(Program *this,string *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
                    // catch() { ... } // from try @ 00587878 with catch @ 0058853c
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined1 **)this = &DAT_007fd2f8;
  InitWithString(this,param_1,(string *)0x0);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    // catch() { ... } // from try @ 00587810 with catch @ 00588574
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Program::InitWithString(std::string const&, std::string*)
// source: libswordigo_v1.4.12.so.c:551202-551438 (impl)
undefined4 __thiscall Caver::Program::InitWithString(Program *this,string *param_1,string *param_2)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  string *psVar5;
  lua_State *plVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined4 uVar10;
  long *plVar11;
  undefined1 *local_68;
  string *local_60;
  long *local_58 [2];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar11 = *(long **)(this + 0x10);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
                    // catch() { ... } // from try @ 005c00a4 with catch @ 005c072c
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  plVar11 = *(long **)(this + 0x20);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    lVar8 = plVar11[2];
    plVar11[2] = lVar8 + -1;
    if (lVar8 + -1 == 0) {
                    // catch() { ... } // from try @ 005c0090 with catch @ 005c078c
      (**(code **)(*plVar11 + 0x18))(plVar11);
    }
  }
  if (*(long *)(*(long *)param_1 + -0x18) == 0) {
    uVar10 = 1;
  }
  else {
    psVar5 = operator_new(8);
    FUN_0066a528(psVar5,param_1);
    local_60 = psVar5;
    boost::detail::shared_count::shared_count<>((shared_count *)local_58,psVar5);
    boost::detail::sp_enable_shared_from_this(&local_60,psVar5,psVar5);
    psVar5 = *(string **)(this + 8);
    plVar11 = *(long **)(this + 0x10);
    *(string **)(this + 8) = local_60;
    *(long **)(this + 0x10) = local_58[0];
                    // catch() { ... } // from try @ 005c007c with catch @ 005c07f4
    local_60 = psVar5;
    local_58[0] = plVar11;
                    // catch() { ... } // from try @ 005c0194 with catch @ 005c07fc
                    // catch() { ... } // from try @ 005c03a4 with catch @ 005c07fc
                    // catch() { ... } // from try @ 005c00f8 with catch @ 005c0804
                    // catch() { ... } // from try @ 005c0118 with catch @ 005c0804
                    // catch() { ... } // from try @ 005c03dc with catch @ 005c0804
    if ((plVar11 != (long *)0x0) && (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0))
    {
                    // catch() { ... } // from try @ 005c019c with catch @ 005c080c
                    // catch() { ... } // from try @ 005c0218 with catch @ 005c080c
                    // catch() { ... } // from try @ 005c0324 with catch @ 005c080c
                    // try { // try from 005c0810 to 006c08a7 has its CatchHandler @ 005c08c8
      (**(code **)(*plVar11 + 0x10))(plVar11);
      lVar8 = plVar11[2];
      plVar11[2] = lVar8 + -1;
      if (lVar8 + -1 == 0) {
        (**(code **)(*plVar11 + 0x18))(plVar11);
      }
    }
    plVar6 = (lua_State *)luaL_newstate();
    iVar4 = luaL_loadstring(plVar6,*(char **)param_1);
    if (iVar4 == 0) {
                    // try { // try from 005c08a8 to 006c08cb has its CatchHandler @ 005c0044
      local_68 = &DAT_007fd2f8;
                    // catch() { ... } // from try @ 005c0810 with catch @ 005c08c8
      iVar4 = lua_dump(plVar6,FUN_005c0c50,&local_68);
                    // try { // try from 005c08cc to 006c08fb has its CatchHandler @ 005c08cc
                    // catch() { ... } // from try @ 005c08cc with catch @ 005c08cc
                    // catch() { ... } // from try @ 005c0988 with catch @ 005c08cc
                    // catch() { ... } // from try @ 005c0a20 with catch @ 005c08cc
      if (iVar4 == 0) {
        psVar5 = operator_new(8);
        FUN_0066a528(psVar5,&local_68);
        local_60 = psVar5;
                    // try { // try from 005c08fc to 006c0903 has its CatchHandler @ 005c0a0c
        boost::detail::shared_count::shared_count<>((shared_count *)local_58,psVar5);
                    // try { // try from 005c0904 to 006c097f has its CatchHandler @ 005c0a14
        boost::detail::sp_enable_shared_from_this(&local_60,psVar5,psVar5);
        psVar5 = *(string **)(this + 0x18);
        plVar11 = *(long **)(this + 0x20);
        *(string **)(this + 0x18) = local_60;
        *(long **)(this + 0x20) = local_58[0];
        local_60 = psVar5;
        local_58[0] = plVar11;
        if ((plVar11 != (long *)0x0) &&
           (lVar8 = plVar11[1], plVar11[1] = lVar8 + -1, lVar8 + -1 == 0)) {
          (**(code **)(*plVar11 + 0x10))(plVar11);
          lVar8 = plVar11[2];
          plVar11[2] = lVar8 + -1;
          if (lVar8 + -1 == 0) {
            (**(code **)(*plVar11 + 0x18))(plVar11);
          }
        }
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
                    // try { // try from 005c0980 to 006c0987 has its CatchHandler @ 005c0a0c
      if ((undefined8 *)(local_68 + -0x18) != &DAT_007fd2e0) {
        piVar9 = (int *)(local_68 + -8);
        do {
          iVar4 = *piVar9;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar2) {
            *piVar9 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
        if (iVar4 < 1) {
          operator_delete(local_68 + -0x18);
        }
      }
    }
    else {
      uVar7 = lua_tolstring(plVar6,1,(ulong *)0x0);
      FUN_00666bb8(&local_60,uVar7,&local_68);
      if (param_2 != (string *)0x0) {
        FUN_0066a6a8(param_2,&local_60);
      }
      if (local_60 + -0x18 != (string *)&DAT_007fd2e0) {
        psVar5 = local_60 + -8;
        do {
          iVar4 = *(int *)psVar5;
          cVar1 = '\x01';
          bVar2 = (bool)ExclusiveMonitorPass(psVar5,0x10);
          if (bVar2) {
            *(int *)psVar5 = iVar4 + -1;
            cVar1 = ExclusiveMonitorsStatus();
          }
        } while (cVar1 != '\0');
                    // catch() { ... } // from try @ 005c08fc with catch @ 005c0a0c
                    // catch() { ... } // from try @ 005c0980 with catch @ 005c0a0c
        if (iVar4 < 1) {
                    // catch() { ... } // from try @ 005c0904 with catch @ 005c0a14
                    // try { // try from 005c0a18 to 006c0a1f has its CatchHandler @ 005c0a88
          operator_delete(local_60 + -0x18);
        }
      }
      uVar10 = 0;
    }
                    // try { // try from 005c0988 to 006c0a17 has its CatchHandler @ 005c08cc
    lua_close(plVar6);
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return uVar10;
}



// Caver::Program::SaveToProtobufMessage(Caver::Proto::Program*) const

void __thiscall Caver::Program::SaveToProtobufMessage(Program *this,Program *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
                    // catch() { ... } // from try @ 005c0ab4 with catch @ 005c0b40
  if (*(long *)(*(long *)this + -0x18) != 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x10);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 1;
    if (puVar1 == &Proto::Program::_default_name_) {
      puVar1 = operator_new(8);
      *puVar1 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x10) = puVar1;
    }
    FUN_0066a6a8(puVar1,this);
  }
  lVar2 = *(long *)(this + 8);
  if (lVar2 != 0) {
                    // try { // try from 005c0bb0 to 006c0bd7 has its CatchHandler @ 005c0bb0
                    // catch() { ... } // from try @ 005c0bb0 with catch @ 005c0bb0
                    // catch() { ... } // from try @ 005c0bec with catch @ 005c0bb0
    puVar1 = *(undefined8 **)(param_1 + 0x18);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 2;
    if (puVar1 == &Proto::Program::_default_string_) {
      puVar1 = operator_new(8);
                    // try { // try from 005c0bd8 to 006c0beb has its CatchHandler @ 005c0c70
      *puVar1 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x18) = puVar1;
    }
                    // try { // try from 005c0bec to 006c0cdf has its CatchHandler @ 005c0bb0
    FUN_0066a6a8(puVar1,lVar2);
  }
  lVar2 = *(long *)(this + 0x18);
  if (lVar2 != 0) {
    puVar1 = *(undefined8 **)(param_1 + 0x20);
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 4;
    if (puVar1 == &Proto::Program::_default_bytes_) {
      puVar1 = operator_new(8);
      *puVar1 = &DAT_007fd2f8;
      *(undefined8 **)(param_1 + 0x20) = puVar1;
    }
    FUN_0066a6a8(puVar1,lVar2);
  }
  return;
}



undefined8 FUN_005c0c50(void)

{
  undefined8 in_x3;
  
  FUN_006677d4(in_x3);
  return 0;
}



// WARNING: Removing unreachable block (ram,0x005c0d38)


