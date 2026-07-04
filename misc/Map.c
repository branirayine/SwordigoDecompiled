// Caver::Proto::Map::InitAsDefaultInstance()
// source: libswordigo_v1.4.12.so.c:208034-208038 (impl)
// address: 0x002369bb
void Caver::Proto::Map::InitAsDefaultInstance(void)

{
  return;
}


// Caver::Proto::Map::Map()
// source: libswordigo_v1.4.12.so.c:210901-210911 (impl)
// address: 0x00238a85
void __thiscall Caver::Proto::Map::Map(Map *this)

{
  *(Map **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__Map_007c6778;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::Map::SharedCtor()
// source: libswordigo_v1.4.12.so.c:210917-210923 (impl)
// address: 0x00238aad
void __thiscall Caver::Proto::Map::SharedCtor(Map *this)

{
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::Map::Map(Caver::Proto::Map const&)
// source: libswordigo_v1.4.12.so.c:210929-210940 (impl)
// address: 0x00238ab5
void __thiscall Caver::Proto::Map::Map(Map *this,Map *param_1)

{
  *(Map **)(this + 0x10) = this + 0x28;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x20) = 4;
  *(undefined ***)this = &PTR__Map_007c6778;
  *(undefined4 *)(this + 0x48) = 0;
  MergeFrom(this,param_1);
  return;
}


// Caver::Proto::Map::MergeFrom(Caver::Proto::Map const&)
// source: libswordigo_v1.4.12.so.c:210946-210973 (impl)
// address: 0x00238b0d
void __thiscall Caver::Proto::Map::MergeFrom(Map *this,Map *param_1)

{
  long lVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_60 [8];
  LogMessage aLStack_58 [32];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 == this) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_58,3,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc",0x56a);
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_58,"CHECK failed: (&from) != (this): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_60,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_58);
  }
  google::protobuf::internal::RepeatedPtrFieldBase::MergeFrom<>
            ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
  __stack_chk_fail();
}


// Caver::Proto::Map::SharedDtor()
// source: libswordigo_v1.4.12.so.c:211013-211017 (impl)
// address: 0x00238bcd
void Caver::Proto::Map::SharedDtor(void)

{
  return;
}


// Caver::Proto::Map::default_instance()
// source: libswordigo_v1.4.12.so.c:211046-211053 (impl)
// address: 0x00238bf5
long Caver::Proto::Map::default_instance(void)

{
  if (default_instance_ == 0) {
    protobuf_AddDesc_GameData_2eproto();
  }
  return default_instance_;
}


// Caver::Proto::Map::Clear()
// source: libswordigo_v1.4.12.so.c:211078-211093 (impl)
// address: 0x00238c51
void __thiscall Caver::Proto::Map::Clear(Map *this)

{
  long lVar1;
  
  if (0 < *(int *)(this + 0x18)) {
    lVar1 = 0;
    do {
      (**(code **)(**(long **)(*(long *)(this + 0x10) + lVar1 * 8) + 0x20))();
      lVar1 = lVar1 + 1;
    } while (lVar1 < *(int *)(this + 0x18));
  }
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  return;
}


// Caver::Proto::Map::MergePartialFromCodedStream(google::protobuf::io::CodedInputStream*)
// source: libswordigo_v1.4.12.so.c:211099-211202 (impl)
// address: 0x00238c7d
void __thiscall Caver::Proto::Map::MergePartialFromCodedStream(Map *this,CodedInputStream *param_1)

{
  byte *pbVar1;
  char *pcVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  int iVar9;
  MapZone *this_00;
  uint local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  do {
    while ((pbVar1 = *(byte **)(param_1 + 8), *(byte **)(param_1 + 0x10) <= pbVar1 ||
           (bVar3 = *pbVar1, (char)bVar3 < '\0'))) {
      uVar5 = google::protobuf::io::CodedInputStream::ReadTagFallback(param_1);
      *(uint *)(param_1 + 0x20) = uVar5;
      if (uVar5 != 0x12) goto LAB_003df360;
LAB_003df3a4:
      while( true ) {
        iVar6 = *(int *)(this + 0x18);
        iVar9 = *(int *)(this + 0x1c);
        if (iVar6 < iVar9) {
          *(int *)(this + 0x18) = iVar6 + 1;
          this_00 = *(MapZone **)(*(long *)(this + 0x10) + (long)iVar6 * 8);
        }
        else {
          if (iVar9 == *(int *)(this + 0x20)) {
            google::protobuf::internal::RepeatedPtrFieldBase::Reserve
                      ((RepeatedPtrFieldBase *)(this + 0x10),iVar9 + 1);
            iVar6 = *(int *)(this + 0x18);
            iVar9 = *(int *)(this + 0x1c);
          }
          *(int *)(this + 0x1c) = iVar9 + 1;
          this_00 = operator_new(0x70);
          *(undefined ***)this_00 = &PTR__MapZone_007c6700;
          *(MapZone **)(this_00 + 0x20) = this_00 + 0x38;
          *(undefined8 *)(this_00 + 0x28) = 0;
          *(undefined4 *)(this_00 + 0x30) = 4;
          *(undefined4 *)(this_00 + 8) = 0;
          *(undefined8 **)(this_00 + 0x18) = &MapZone::_default_title_;
          *(undefined8 **)(this_00 + 0x10) = &MapZone::_default_name_;
          *(undefined4 *)(this_00 + 0x58) = 0;
          *(undefined8 **)(this_00 + 0x60) = &MapZone::_default_music_;
          *(undefined4 *)(this_00 + 0x68) = 0;
          *(int *)(this + 0x18) = iVar6 + 1;
          *(MapZone **)(*(long *)(this + 0x10) + (long)iVar6 * 8) = this_00;
        }
        pbVar1 = *(byte **)(param_1 + 8);
        if ((pbVar1 < *(byte **)(param_1 + 0x10)) && (-1 < (char)*pbVar1)) {
          local_6c = (uint)*pbVar1;
          *(byte **)(param_1 + 8) = pbVar1 + 1;
        }
        else {
          uVar7 = google::protobuf::io::CodedInputStream::ReadVarint32Fallback(param_1,&local_6c);
          if ((uVar7 & 1) == 0) goto LAB_003df4f8;
        }
        iVar6 = *(int *)(param_1 + 0x38);
        *(int *)(param_1 + 0x38) = iVar6 + 1;
        if (*(int *)(param_1 + 0x3c) <= iVar6) goto LAB_003df4f8;
        iVar6 = google::protobuf::io::CodedInputStream::PushLimit(param_1,local_6c);
        uVar7 = MapZone::MergePartialFromCodedStream(this_00,param_1);
        if (((uVar7 & 1) == 0) || (param_1[0x24] == (CodedInputStream)0x0)) goto LAB_003df4f8;
        google::protobuf::io::CodedInputStream::PopLimit(param_1,iVar6);
        if (0 < *(int *)(param_1 + 0x38)) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -1;
        }
        pcVar2 = *(char **)(param_1 + 8);
        if ((*(char **)(param_1 + 0x10) <= pcVar2) || (*pcVar2 != '\x12')) break;
        *(char **)(param_1 + 8) = pcVar2 + 1;
      }
      if ((pcVar2 == *(char **)(param_1 + 0x10)) && (*(int *)(param_1 + 0x2c) != 0)) {
        uVar8 = 1;
        *(undefined4 *)(param_1 + 0x20) = 0;
        param_1[0x24] = (CodedInputStream)0x1;
LAB_003df4fc:
        if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
          __stack_chk_fail(uVar8);
        }
        return;
      }
    }
    uVar5 = (uint)bVar3;
    *(uint *)(param_1 + 0x20) = (uint)bVar3;
    *(byte **)(param_1 + 8) = pbVar1 + 1;
    if (bVar3 == 0x12) goto LAB_003df3a4;
LAB_003df360:
    if ((uVar5 == 0) || ((uVar5 & 7) == 4)) {
      uVar8 = 1;
      goto LAB_003df4fc;
    }
    uVar7 = google::protobuf::internal::WireFormatLite::SkipField(param_1,uVar5);
  } while ((uVar7 & 1) != 0);
LAB_003df4f8:
  uVar8 = 0;
  goto LAB_003df4fc;
}


// Caver::Proto::Map::CheckTypeAndMergeFrom(google::protobuf::MessageLite const&)
// source: libswordigo_v1.4.12.so.c:211259-211266 (impl)
// address: 0x00238ea7
void Caver::Proto::Map::CheckTypeAndMergeFrom(MessageLite *param_1)

{
  Map *in_x1;
  
  MergeFrom((Map *)param_1,in_x1);
  return;
}


// Caver::Proto::Map::CopyFrom(Caver::Proto::Map const&)
// source: libswordigo_v1.4.12.so.c:211272-211281 (impl)
// address: 0x00238eab
void __thiscall Caver::Proto::Map::CopyFrom(Map *this,Map *param_1)

{
  if (param_1 != this) {
    (**(code **)(*(long *)this + 0x20))(this);
    MergeFrom(this,param_1);
    return;
  }
  return;
}


// Caver::Proto::Map::Swap(Caver::Proto::Map*)
// source: libswordigo_v1.4.12.so.c:211297-211313 (impl)
// address: 0x00238ed1
void __thiscall Caver::Proto::Map::Swap(Map *this,Map *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != this) {
    google::protobuf::internal::RepeatedPtrFieldBase::Swap
              ((RepeatedPtrFieldBase *)(this + 0x10),(RepeatedPtrFieldBase *)(param_1 + 0x10));
    uVar1 = *(undefined4 *)(this + 0x48);
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = uVar1;
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}


// Caver::Map::Map()
// source: libswordigo_v1.4.12.so.c:375746-375767 (impl)
// address: 0x002a34f1
void __thiscall Caver::Map::Map(Map *this)

{
  Map *pMVar1;
  
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  pMVar1 = this + 0x20;
  *(undefined8 *)pMVar1 = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(Map **)(this + 0x30) = pMVar1;
  *(Map **)(this + 0x38) = pMVar1;
  *(undefined8 *)(this + 0x40) = 0;
  pMVar1 = this + 0x50;
  *(undefined8 *)pMVar1 = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(Map **)(this + 0x60) = pMVar1;
  *(Map **)(this + 0x68) = pMVar1;
  *(undefined8 *)(this + 0x70) = 0;
  return;
}


// Caver::Map::UnflagAllNodes()
// source: libswordigo_v1.4.12.so.c:376437-376475 (impl)
// address: 0x002a3acb
void __thiscall Caver::Map::UnflagAllNodes(Map *this)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  
  plVar3 = *(long **)this;
  plVar2 = *(long **)(this + 8);
  if (plVar3 != plVar2) {
    uVar1 = ((ulong)((long)plVar2 + (-0x10 - (long)plVar3)) >> 4) + 1;
    if (2 < uVar1) {
      uVar4 = uVar1 & 0x1ffffffffffffffe;
      plVar5 = plVar3 + 2;
      uVar6 = uVar4;
      do {
        lVar7 = *plVar5;
        uVar6 = uVar6 - 2;
        *(undefined1 *)(plVar5[-2] + 0x5c) = 0;
        *(undefined1 *)(lVar7 + 0x5c) = 0;
        plVar5 = plVar5 + 4;
      } while (uVar6 != 0);
      plVar3 = plVar3 + uVar4 * 2;
      if (uVar1 == uVar4) {
        return;
      }
    }
    do {
      plVar5 = plVar3 + 2;
      *(undefined1 *)(*plVar3 + 0x5c) = 0;
      plVar3 = plVar5;
    } while (plVar2 != plVar5);
  }
  return;
}


// Caver::Map::RecursivelySetNodePositions(Caver::MapNode*)
// source: libswordigo_v1.4.12.so.c:376481-376562 (impl)
// address: 0x002a3ae5
void __thiscall Caver::Map::RecursivelySetNodePositions(Map *this,MapNode *param_1)

{
  MapNode *pMVar1;
  MapNode *pMVar2;
  long *plVar3;
  uint uVar4;
  long lVar5;
  Vector2 *this_00;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 local_80;
  
                    // try { // try from 004bc04c to 005bc057 has its CatchHandler @ 004bbb48
                    // catch() { ... } // from try @ 004bbfc0 with catch @ 004bc054
  lVar5 = tpidr_el0;
  lVar6 = *(long *)(lVar5 + 0x28);
  lVar10 = *(long *)(param_1 + 0x30);
  if (*(long *)(param_1 + 0x38) != lVar10) {
    lVar8 = 0;
    uVar9 = 0;
    do {
      if (((string *)(lVar10 + lVar8))[0x10] == (string)0x0) {
        this_00 = (Vector2 *)
                  std::map<>::operator[]((map<> *)(this + 0x18),(string *)(lVar10 + lVar8));
        pMVar2 = *(MapNode **)this_00;
        plVar3 = *(long **)(this_00 + 8);
        if ((plVar3 != (long *)0x0) && (plVar3[1] == 0)) {
          this_00 = (Vector2 *)(**(code **)(*plVar3 + 0x10))(plVar3);
          lVar7 = plVar3[2];
          plVar3[2] = lVar7 + -1;
          if (lVar7 + -1 == 0) {
            this_00 = (Vector2 *)(**(code **)(*plVar3 + 0x18))(plVar3);
          }
        }
        if ((pMVar2 != (MapNode *)0x0) && (pMVar2[0x5c] == (MapNode)0x0)) {
          pMVar2[0x5c] = (MapNode)0x1;
          if (pMVar2[0x48] == (MapNode)0x0) {
            fVar11 = 0.0;
            uVar4 = *(int *)(lVar10 + lVar8 + 8) - 2;
            if (uVar4 < 7) {
              fVar11 = *(float *)(&DAT_00691f50 + (long)(int)uVar4 * 4);
            }
            uVar12 = *(undefined8 *)(param_1 + 8);
            Vector2::FromAngle(this_00,fVar11);
            Vector2::Rounded();
            uVar12 = CONCAT44((float)((ulong)uVar12 >> 0x20) + (float)((ulong)local_80 >> 0x20),
                              (float)uVar12 + (float)local_80);
          }
          else {
            pMVar1 = param_1;
            if (*(MapNode **)(param_1 + 0x50) != (MapNode *)0x0) {
              pMVar1 = *(MapNode **)(param_1 + 0x50);
            }
            *(MapNode **)(pMVar2 + 0x50) = pMVar1;
            uVar12 = *(undefined8 *)(param_1 + 8);
          }
          *(undefined8 *)(pMVar2 + 8) = uVar12;
          RecursivelySetNodePositions(this,pMVar2);
        }
      }
      lVar10 = *(long *)(param_1 + 0x30);
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x18;
    } while (uVar9 < (ulong)((*(long *)(param_1 + 0x38) - lVar10 >> 3) * -0x5555555555555555));
  }
  if (*(long *)(lVar5 + 0x28) != lVar6) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
}



// Caver::Map::NodeForName(std::string const&)



// Caver::Map::NodeForName(std::string const&)
// source: libswordigo_v1.4.12.so.c:376563-376579 (impl)
void Caver::Map::NodeForName(string *param_1)

{
  undefined8 *puVar1;
  string *in_x1;
  undefined8 *in_x8;
  long lVar2;
  
  puVar1 = (undefined8 *)std::map<>::operator[]((map<> *)(param_1 + 0x18),in_x1);
  *in_x8 = *puVar1;
  lVar2 = puVar1[1];
  in_x8[1] = lVar2;
  if (lVar2 != 0) {
    *(long *)(lVar2 + 8) = *(long *)(lVar2 + 8) + 1;
  }
  return;
}


// Caver::Map::FindPath(std::string const&, std::string const&)
// source: libswordigo_v1.4.12.so.c:376695-377385 (impl)
void Caver::Map::FindPath(string *param_1,string *param_2)

{
  map<> *this;
  long lVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  MapPath *pMVar9;
  long *plVar10;
  undefined8 uVar11;
  void *pvVar12;
  string *in_x2;
  undefined8 *in_x8;
  long lVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  ulong uVar21;
  vector<> *pvVar22;
  size_t *psVar23;
  void *local_100;
  void *local_f8;
  long local_f0;
  long lStack_e8;
  long *local_e0;
  long *local_d8;
  long *local_d0;
  long local_c8;
  long *local_c0;
  long *local_b8;
  long *local_b0;
  long local_a8;
  map<> amStack_a0 [8];
  undefined8 local_98;
  _Rb_tree_node *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  this = (map<> *)(param_1 + 0x18);
  plVar7 = (long *)std::map<>::operator[](this,param_2);
  lVar15 = *plVar7;
  plVar7 = (long *)plVar7[1];
  if (plVar7 != (long *)0x0) {
    plVar7[1] = plVar7[1] + 1;
  }
  plVar8 = (long *)std::map<>::operator[](this,in_x2);
  lVar1 = *plVar8;
  plVar8 = (long *)plVar8[1];
  if (plVar8 != (long *)0x0) {
    plVar8[1] = plVar8[1] + 1;
  }
  if ((lVar15 == 0) || (lVar1 == 0)) {
    *in_x8 = 0;
    in_x8[1] = 0;
    goto joined_r0x004bc6cc;
  }
  local_88 = &local_98;
  local_98 = 0;
  local_90 = (_Rb_tree_node *)0x0;
  uStack_78 = 0;
  local_80 = local_88;
  memset(&local_f0,0,0x50);
  std::_Deque_base<>::_M_initialize_map((_Deque_base<> *)&local_f0,0);
  plVar16 = *(long **)param_1;
  plVar10 = *(long **)(param_1 + 8);
  if (plVar16 != plVar10) {
                    // try { // try from 004bc640 to 005bc647 has its CatchHandler @ 004bce3c
    uVar21 = ((ulong)((long)plVar10 + (-0x10 - (long)plVar16)) >> 4) + 1;
    if (2 < uVar21) {
      uVar17 = uVar21 & 0x1ffffffffffffffe;
      plVar18 = plVar16 + 2;
      uVar19 = uVar17;
      do {
        lVar20 = *plVar18;
                    // try { // try from 004bc66c to 005bc69f has its CatchHandler @ 004bcec4
        uVar19 = uVar19 - 2;
        *(undefined1 *)(plVar18[-2] + 0x5c) = 0;
        *(undefined1 *)(lVar20 + 0x5c) = 0;
        plVar18 = plVar18 + 4;
      } while (uVar19 != 0);
      plVar16 = plVar16 + uVar17 * 2;
      if (uVar21 == uVar17) goto LAB_004bc694;
    }
    do {
      plVar18 = plVar16 + 2;
      *(undefined1 *)(*plVar16 + 0x5c) = 0;
      plVar16 = plVar18;
    } while (plVar10 != plVar18);
  }
LAB_004bc694:
  if (local_c0 == local_b0 + -2) {
                    // try { // try from 004bc6e4 to 005bc70b has its CatchHandler @ 004bce38
    if ((ulong)(lStack_e8 - (local_a8 - local_f0 >> 3)) < 2) {
      std::deque<>::_M_reallocate_map((deque<> *)&local_f0,1,false);
    }
    pvVar12 = operator_new(0x200);
    *(void **)(local_a8 + 8) = pvVar12;
    *local_c0 = lVar15;
    local_c0[1] = (long)plVar7;
    if (plVar7 != (long *)0x0) {
                    // try { // try from 004bc718 to 005bc71f has its CatchHandler @ 004bcde0
      plVar7[1] = plVar7[1] + 1;
    }
                    // try { // try from 004bc724 to 005bc72f has its CatchHandler @ 004bce34
                    // try { // try from 004bc730 to 005bc73b has its CatchHandler @ 004bcde4
    local_c0 = *(long **)(local_a8 + 8);
    local_b0 = local_c0 + 0x40;
    local_b8 = local_c0;
    local_a8 = local_a8 + 8;
  }
  else {
    *local_c0 = lVar15;
    local_c0[1] = (long)plVar7;
    if (plVar7 != (long *)0x0) {
      plVar7[1] = plVar7[1] + 1;
    }
    local_c0 = local_c0 + 2;
  }
  *(undefined1 *)(lVar15 + 0x5c) = 1;
  if (local_c0 != local_e0) {
                    // try { // try from 004bc75c to 005bc783 has its CatchHandler @ 004bce34
    do {
      lVar20 = *local_e0;
      plVar16 = (long *)local_e0[1];
      if (plVar16 != (long *)0x0) {
                    // try { // try from 004bc7e4 to 005bc7fb has its CatchHandler @ 004bcd50
        plVar16[1] = plVar16[1] + 1;
      }
      if (local_e0 == local_d0 + -2) {
                    // try { // try from 004bc85c to 005bc883 has its CatchHandler @ 004bcd78
        if ((plVar16 != (long *)0x0) &&
           (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar13 = plVar16[2];
          plVar16[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
                    // try { // try from 004bc890 to 005bc897 has its CatchHandler @ 004bcbd4
        operator_delete(local_d8);
                    // try { // try from 004bc89c to 005bc8ab has its CatchHandler @ 004bccf0
        local_e0 = *(long **)(local_c8 + 8);
        local_d0 = local_e0 + 0x40;
                    // try { // try from 004bc8ac to 005bc8b7 has its CatchHandler @ 004bcc00
        local_d8 = local_e0;
        local_c8 = local_c8 + 8;
      }
      else {
                    // try { // try from 004bc7fc to 005bc807 has its CatchHandler @ 004bcc50
        if ((plVar16 != (long *)0x0) &&
           (lVar13 = plVar16[1], plVar16[1] = lVar13 + -1, lVar13 + -1 == 0)) {
          (**(code **)(*plVar16 + 0x10))(plVar16);
          lVar13 = plVar16[2];
                    // try { // try from 004bc828 to 005bc84f has its CatchHandler @ 004bcd50
          plVar16[2] = lVar13 + -1;
          if (lVar13 + -1 == 0) {
            (**(code **)(*plVar16 + 0x18))(plVar16);
          }
        }
        local_e0 = local_e0 + 2;
      }
      if (lVar20 == lVar1) {
                    // try { // try from 004bc8d8 to 005bc8ff has its CatchHandler @ 004bccf0
        pMVar9 = operator_new(0x18);
        *(undefined8 *)(pMVar9 + 8) = 0;
        *(undefined8 *)(pMVar9 + 0x10) = 0;
        *(undefined8 *)pMVar9 = 0;
        *in_x8 = pMVar9;
        boost::detail::shared_count::shared_count<>((shared_count *)(in_x8 + 1),pMVar9);
        boost::detail::sp_enable_shared_from_this();
        FUN_0066a528(&local_f8,lVar1 + 0x10);
        pvVar22 = (vector<> *)*in_x8;
        lVar20 = *(long *)(pvVar22 + 8);
        if (lVar20 == *(long *)(pvVar22 + 0x10)) {
          std::vector<>::_M_insert_aux(pvVar22,lVar20,&local_f8);
          goto LAB_004bcc04;
        }
        FUN_0066a528(lVar20,&local_f8);
                    // try { // try from 004bc938 to 005bc95f has its CatchHandler @ 004bcd78
LAB_004bcbf8:
                    // catch() { ... } // from try @ 004bc7d0 with catch @ 004bcbfc
                    // catch() { ... } // from try @ 004bc8ac with catch @ 004bcc00
        *(long *)(pvVar22 + 8) = *(long *)(pvVar22 + 8) + 8;
LAB_004bcc04:
        FUN_0066a528(&local_100,lVar15 + 0x10);
        pvVar12 = local_100;
        psVar23 = (size_t *)((long)local_100 + -0x18);
                    // try { // try from 004bcc24 to 005bcebb has its CatchHandler @ 004bcec0
        if (*(size_t *)((long)local_f8 + -0x18) == *psVar23) {
          iVar6 = memcmp(local_f8,local_100,*(size_t *)((long)local_f8 + -0x18));
          bVar5 = iVar6 != 0;
        }
        else {
          bVar5 = true;
        }
        if (psVar23 != &DAT_007fd2e0) goto LAB_004bcc9c;
LAB_004bcc50:
                    // catch() { ... } // from try @ 004bc7fc with catch @ 004bcc50
        if (bVar5) goto LAB_004bcc54;
LAB_004bcce4:
                    // catch() { ... } // from try @ 004bc89c with catch @ 004bccf0
                    // catch() { ... } // from try @ 004bc8d8 with catch @ 004bccf0
        if ((undefined8 *)((long)local_f8 + -0x18) == &DAT_007fd2e0) goto LAB_004bcd00;
        piVar14 = (int *)((long)local_f8 + -8);
        do {
          iVar6 = *piVar14;
                    // try { // try from 004bc79c to 005bc7c3 has its CatchHandler @ 004bcddc
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
          if (bVar5) {
            *piVar14 = iVar6 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        if (0 < iVar6) {
LAB_004bcd00:
          bVar5 = true;
          goto joined_r0x004bcd04;
        }
        operator_delete((undefined8 *)((long)local_f8 + -0x18));
        bVar5 = true;
                    // try { // try from 004bc7d0 to 005bc7d7 has its CatchHandler @ 004bcbfc
        goto joined_r0x004bcd04;
      }
      lVar13 = *(long *)(lVar20 + 0x30);
      if (*(long *)(lVar20 + 0x38) == lVar13) {
        bVar5 = false;
      }
      else {
        uVar21 = 0;
        do {
          iVar6 = *(int *)(lVar13 + uVar21 * 0x18 + 0xc);
          if (iVar6 == 2) {
            if (*(char *)(lVar13 + uVar21 * 0x18 + 0x11) != '\0') goto LAB_004bca34;
          }
          else {
                    // try { // try from 004bca1c to 005bca27 has its CatchHandler @ 004bcca0
            if ((iVar6 != 1) || (*(char *)(lVar13 + uVar21 * 0x18 + 0x11) == '\0')) {
LAB_004bca34:
              plVar10 = (long *)std::map<>::operator[](this,(string *)(lVar13 + uVar21 * 0x18));
              lVar13 = *plVar10;
              plVar10 = (long *)plVar10[1];
                    // try { // try from 004bca48 to 005bca6f has its CatchHandler @ 004bcdd8
              if (plVar10 != (long *)0x0) {
                plVar10[1] = plVar10[1] + 1;
              }
              if ((lVar13 == 0) || (*(char *)(lVar13 + 0x5c) != '\0')) {
joined_r0x004bca64:
                if (plVar10 == (long *)0x0) goto LAB_004bcbb0;
              }
              else {
                *(undefined1 *)(lVar13 + 0x5c) = 1;
                FUN_0066a528(&local_f8,lVar20 + 0x10);
                FUN_0066a528(&local_100,lVar13 + 0x10);
                uVar11 = std::map<>::operator[](amStack_a0,(string *)&local_100);
                FUN_0066a6a8(uVar11,&local_f8);
                    // try { // try from 004bcae4 to 005bcb0b has its CatchHandler @ 004bce38
                if ((undefined8 *)((long)local_100 + -0x18) != &DAT_007fd2e0) {
                  piVar14 = (int *)((long)local_100 + -8);
                  do {
                    iVar6 = *piVar14;
                    cVar2 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                    if (bVar5) {
                      *piVar14 = iVar6 + -1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar2 != '\0');
                  if (iVar6 < 1) {
                    operator_delete((undefined8 *)((long)local_100 + -0x18));
                    // try { // try from 004bc9d0 to 005bc9d7 has its CatchHandler @ 004bcde0
                  }
                }
                if ((undefined8 *)((long)local_f8 + -0x18) != &DAT_007fd2e0) {
                  piVar14 = (int *)((long)local_f8 + -8);
                  do {
                    // try { // try from 004bc998 to 005bc9bf has its CatchHandler @ 004bcddc
                    iVar6 = *piVar14;
                    cVar2 = '\x01';
                    bVar5 = (bool)ExclusiveMonitorPass(piVar14,0x10);
                    if (bVar5) {
                      *piVar14 = iVar6 + -1;
                      cVar2 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar2 != '\0');
                  if (iVar6 < 1) {
                    operator_delete((undefined8 *)((long)local_f8 + -0x18));
                    // try { // try from 004bc9f0 to 005bca1b has its CatchHandler @ 004bcdd8
                  }
                }
                    // try { // try from 004bcb0c to 005bcc23 has its CatchHandler @ 004bc4e8
                if (local_c0 == local_b0 + -2) {
                  if ((ulong)(lStack_e8 - (local_a8 - local_f0 >> 3)) < 2) {
                    std::deque<>::_M_reallocate_map((deque<> *)&local_f0,1,false);
                  }
                  pvVar12 = operator_new(0x200);
                  *(void **)(local_a8 + 8) = pvVar12;
                  *local_c0 = lVar13;
                  local_c0[1] = (long)plVar10;
                  if (plVar10 != (long *)0x0) {
                    plVar10[1] = plVar10[1] + 1;
                  }
                  local_c0 = *(long **)(local_a8 + 8);
                  local_b0 = local_c0 + 0x40;
                  local_b8 = local_c0;
                  local_a8 = local_a8 + 8;
                  goto joined_r0x004bca64;
                }
                *local_c0 = lVar13;
                local_c0[1] = (long)plVar10;
                plVar18 = local_c0 + 2;
                local_c0 = local_c0 + 2;
                if (plVar10 == (long *)0x0) goto LAB_004bcbb0;
                plVar10[1] = plVar10[1] + 1;
                local_c0 = plVar18;
              }
              lVar13 = plVar10[1];
              plVar10[1] = lVar13 + -1;
              if (lVar13 + -1 == 0) {
                    // try { // try from 004bca7c to 005bca83 has its CatchHandler @ 004bcde0
                (**(code **)(*plVar10 + 0x10))(plVar10);
                    // try { // try from 004bca88 to 005bcaa3 has its CatchHandler @ 004bce44
                lVar13 = plVar10[2];
                plVar10[2] = lVar13 + -1;
                if (lVar13 + -1 == 0) {
                  (**(code **)(*plVar10 + 0x18))(plVar10);
                }
              }
            }
          }
LAB_004bcbb0:
          lVar13 = *(long *)(lVar20 + 0x30);
          uVar21 = uVar21 + 1;
        } while (uVar21 < (ulong)((*(long *)(lVar20 + 0x38) - lVar13 >> 3) * -0x5555555555555555));
                    // catch() { ... } // from try @ 004bc890 with catch @ 004bcbd4
        bVar5 = false;
      }
joined_r0x004bcd04:
      if ((plVar16 != (long *)0x0) &&
         (lVar20 = plVar16[1], plVar16[1] = lVar20 + -1, lVar20 + -1 == 0)) {
        (**(code **)(*plVar16 + 0x10))(plVar16);
        lVar20 = plVar16[2];
        plVar16[2] = lVar20 + -1;
        if (lVar20 + -1 == 0) {
          (**(code **)(*plVar16 + 0x18))(plVar16);
        }
      }
      if (bVar5) goto LAB_004bcd54;
    } while (local_c0 != local_e0);
  }
                    // catch() { ... } // from try @ 004bc7e4 with catch @ 004bcd50
                    // catch() { ... } // from try @ 004bc828 with catch @ 004bcd50
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_004bcd54:
  std::deque<>::~deque((deque<> *)&local_f0);
  std::_Rb_tree<>::_M_erase((_Rb_tree<> *)amStack_a0,local_90);
joined_r0x004bc6cc:
                    // catch() { ... } // from try @ 004bc85c with catch @ 004bcd78
                    // catch() { ... } // from try @ 004bc938 with catch @ 004bcd78
  if ((plVar8 != (long *)0x0) && (lVar15 = plVar8[1], plVar8[1] = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*plVar8 + 0x10))(plVar8);
    lVar15 = plVar8[2];
    plVar8[2] = lVar15 + -1;
    if (lVar15 + -1 == 0) {
      (**(code **)(*plVar8 + 0x18))(plVar8);
    }
  }
  if ((plVar7 != (long *)0x0) && (lVar15 = plVar7[1], plVar7[1] = lVar15 + -1, lVar15 + -1 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    lVar15 = plVar7[2];
                    // catch() { ... } // from try @ 004bc9f0 with catch @ 004bcdd8
                    // catch() { ... } // from try @ 004bca48 with catch @ 004bcdd8
    plVar7[2] = lVar15 + -1;
                    // catch() { ... } // from try @ 004bc79c with catch @ 004bcddc
                    // catch() { ... } // from try @ 004bc998 with catch @ 004bcddc
    if (lVar15 + -1 == 0) {
                    // catch() { ... } // from try @ 004bc718 with catch @ 004bcde0
                    // catch() { ... } // from try @ 004bc9d0 with catch @ 004bcde0
                    // catch() { ... } // from try @ 004bca7c with catch @ 004bcde0
                    // catch() { ... } // from try @ 004bc730 with catch @ 004bcde4
      (**(code **)(*plVar7 + 0x18))(plVar7);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    // WARNING: Subroutine does not return
    __stack_chk_fail();
  }
  return;
LAB_004bcc9c:
                    // catch() { ... } // from try @ 004bca1c with catch @ 004bcca0
  piVar14 = (int *)((long)pvVar12 + -8);
  do {
    iVar6 = *piVar14;
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar14,0x10);
    if (bVar3) {
      *piVar14 = iVar6 + -1;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  if (0 < iVar6) goto LAB_004bcc50;
  operator_delete(psVar23);
  if (!bVar5) goto LAB_004bcce4;
LAB_004bcc54:
  uVar11 = std::map<>::operator[](amStack_a0,(string *)&local_f8);
  FUN_0066a6a8(&local_f8,uVar11);
  pvVar22 = (vector<> *)*in_x8;
  lVar20 = *(long *)pvVar22;
  if ((*(long *)(pvVar22 + 8) != lVar20) || (*(long *)(pvVar22 + 8) == *(long *)(pvVar22 + 0x10)))
  goto LAB_004bcc88;
  FUN_0066a528(lVar20,&local_f8);
  goto LAB_004bcbf8;
LAB_004bcc88:
  std::vector<>::_M_insert_aux(pvVar22,lVar20,&local_f8);
  goto LAB_004bcc04;
}



// std::deque<boost::shared_ptr<Caver::MapNode>, std::allocator<boost::shared_ptr<Caver::MapNode> >
// >::~deque()

void __thiscall std::deque<>::~deque(deque<> *this)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    // try { // try from 004bd15c to 005bd167 has its CatchHandler @ 004bdd9c
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_50 = *(undefined8 *)(this + 0x18);
  local_58 = *(undefined8 *)(this + 0x10);
  local_48 = *(undefined8 *)(this + 0x20);
  uStack_40 = *(undefined8 *)(this + 0x28);
  uStack_70 = *(undefined8 *)(this + 0x38);
  local_78 = *(undefined8 *)(this + 0x30);
  local_68 = *(undefined8 *)(this + 0x40);
  uStack_60 = *(undefined8 *)(this + 0x48);
                    // try { // try from 004bd188 to 005bd1c3 has its CatchHandler @ 004bdd40
  _M_destroy_data_aux(this,&local_58,&local_78);
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(undefined8 **)(this + 0x48);
    if (*(undefined8 **)(this + 0x28) < puVar3 + 1) {
      puVar4 = *(undefined8 **)(this + 0x28) + -1;
      do {
        puVar4 = puVar4 + 1;
        operator_delete((void *)*puVar4);
      } while (puVar4 < puVar3);
      pvVar2 = *(void **)this;
    }
    operator_delete(pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    // WARNING: Subroutine does not return
                    // try { // try from 004bd1f0 to 005bd203 has its CatchHandler @ 004bdc0c
  __stack_chk_fail();
}



// std::vector<boost::shared_ptr<Caver::MapNode>, std::allocator<boost::shared_ptr<Caver::MapNode> >
// >::_M_insert_aux(__gnu_cxx::__normal_iterator<boost::shared_ptr<Caver::MapNode>*,
// std::vector<boost::shared_ptr<Caver::MapNode>, std::allocator<boost::shared_ptr<Caver::MapNode> >
// > >, boost::shared_ptr<Caver::MapNode> const&)

void __thiscall std::vector<>::_M_insert_aux(vector<> *this,undefined8 *param_2,undefined8 *param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  void *pvVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  
                    // try { // try from 004bd240 to 005bd27b has its CatchHandler @ 004bdb78
  puVar14 = *(undefined8 **)(this + 8);
  if (puVar14 == *(undefined8 **)(this + 0x10)) {
    lVar10 = *(long *)this;
    lVar9 = (long)puVar14 - lVar10;
    uVar5 = lVar9 >> 4;
    uVar2 = uVar5;
                    // try { // try from 004bd3f4 to 005bd407 has its CatchHandler @ 004bdd3c
    if (lVar9 == 0) {
      uVar2 = 1;
    }
                    // try { // try from 004bd418 to 005bd423 has its CatchHandler @ 004bdd04
    uVar1 = 0xfffffffffffffff;
    if (!CARRY8(uVar2,uVar5) && uVar2 + uVar5 >> 0x3c == 0) {
      uVar1 = uVar2 + uVar5;
    }
    if (uVar1 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    // WARNING: Subroutine does not return
        FUN_00665294();
      }
      pvVar4 = operator_new(uVar1 << 4);
    }
                    // try { // try from 004bd444 to 005bd47f has its CatchHandler @ 004bdca8
    puVar14 = (undefined8 *)((long)pvVar4 + ((long)param_2 - lVar10 >> 4) * 0x10);
    *puVar14 = *param_3;
    lVar9 = param_3[1];
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    puVar14 = *(undefined8 **)this;
    pvVar6 = pvVar4;
    if (puVar14 != param_2) {
      lVar9 = 0;
      do {
        puVar15 = (undefined8 *)((long)puVar14 + lVar9);
        *(undefined8 *)((long)pvVar4 + lVar9) = *puVar15;
        lVar10 = puVar15[1];
        ((undefined8 *)((long)pvVar4 + lVar9))[1] = lVar10;
        if (lVar10 != 0) {
                    // try { // try from 004bd4a0 to 005bd4b3 has its CatchHandler @ 004bdca4
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        lVar9 = lVar9 + 0x10;
      } while (puVar15 + 2 != param_2);
                    // try { // try from 004bd4c4 to 005bd4cf has its CatchHandler @ 004bdc6c
      pvVar6 = (void *)((long)pvVar4 +
                       ((long)param_2 + (-0x10 - (long)puVar14) & 0xfffffffffffffff0U) + 0x10);
    }
    puVar16 = *(undefined8 **)(this + 8);
    puVar15 = (undefined8 *)((long)pvVar6 + 0x10);
    puVar8 = puVar15;
    puVar11 = param_2;
    if (puVar16 != param_2) {
      do {
        *puVar8 = *puVar11;
        lVar9 = puVar11[1];
                    // try { // try from 004bd4f0 to 005bd52b has its CatchHandler @ 004bdc10
        puVar8[1] = lVar9;
        if (lVar9 != 0) {
          *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
        }
        puVar11 = puVar11 + 2;
        puVar8 = puVar8 + 2;
      } while (puVar11 != puVar16);
      puVar15 = (undefined8 *)
                ((long)puVar15 +
                ((long)puVar16 + (-0x10 - (long)param_2) & 0xfffffffffffffff0U) + 0x10);
    }
    if (puVar14 != puVar16) {
      do {
                    // try { // try from 004bd52c to 005bdfdb has its CatchHandler @ 004bcee0
        plVar12 = (long *)puVar14[1];
        if ((plVar12 != (long *)0x0) &&
           (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0)) {
          (**(code **)(*plVar12 + 0x10))(plVar12);
          lVar9 = plVar12[2];
          plVar12[2] = lVar9 + -1;
          if (lVar9 + -1 == 0) {
            (**(code **)(*plVar12 + 0x18))(plVar12);
          }
        }
        puVar14 = puVar14 + 2;
      } while (puVar16 != puVar14);
      puVar14 = *(undefined8 **)this;
    }
    if (puVar14 != (undefined8 *)0x0) {
      operator_delete(puVar14);
    }
    *(void **)this = pvVar4;
    *(undefined8 **)(this + 8) = puVar15;
    *(void **)(this + 0x10) = (void *)((long)pvVar4 + uVar1 * 0x10);
  }
  else {
    puVar15 = puVar14 + -2;
    lVar9 = puVar14[-1];
    *puVar14 = *puVar15;
    puVar14[1] = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 8) = *(long *)(lVar9 + 8) + 1;
    }
    *(undefined8 **)(this + 8) = puVar14 + 2;
    uVar3 = *param_3;
    plVar12 = (long *)param_3[1];
    if (plVar12 != (long *)0x0) {
                    // try { // try from 004bd29c to 005bd2af has its CatchHandler @ 004bdb74
      plVar12[1] = plVar12[1] + 1;
    }
    if (0 < (long)puVar15 - (long)param_2) {
      lVar9 = ((ulong)((long)puVar15 - (long)param_2) >> 4) + 1;
      do {
                    // try { // try from 004bd2c0 to 005bd2cb has its CatchHandler @ 004bdb3c
        uVar7 = puVar15[-2];
        lVar10 = puVar15[-1];
        if (lVar10 != 0) {
          *(long *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 1;
        }
        plVar13 = (long *)puVar15[1];
        *puVar15 = uVar7;
        puVar15[1] = lVar10;
                    // try { // try from 004bd2ec to 005bd327 has its CatchHandler @ 004bdae0
        if ((plVar13 != (long *)0x0) &&
           (lVar10 = plVar13[1], plVar13[1] = lVar10 + -1, lVar10 + -1 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
          lVar10 = plVar13[2];
          plVar13[2] = lVar10 + -1;
          if (lVar10 + -1 == 0) {
            (**(code **)(*plVar13 + 0x18))(plVar13);
          }
        }
        lVar9 = lVar9 + -1;
        puVar15 = puVar15 + -2;
      } while (1 < lVar9);
    }
    if (plVar12 != (long *)0x0) {
      plVar12[1] = plVar12[1] + 1;
    }
    plVar13 = (long *)param_2[1];
                    // try { // try from 004bd348 to 005bd35b has its CatchHandler @ 004bdadc
    *param_2 = uVar3;
    param_2[1] = plVar12;
    if ((plVar13 != (long *)0x0) && (lVar9 = plVar13[1], plVar13[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
                    // try { // try from 004bd36c to 005bd377 has its CatchHandler @ 004bdaa4
      (**(code **)(*plVar13 + 0x10))(plVar13);
      lVar9 = plVar13[2];
      plVar13[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
        (**(code **)(*plVar13 + 0x18))(plVar13);
      }
    }
                    // try { // try from 004bd398 to 005bd3d3 has its CatchHandler @ 004bda48
    if ((plVar12 != (long *)0x0) && (lVar9 = plVar12[1], plVar12[1] = lVar9 + -1, lVar9 + -1 == 0))
    {
      (**(code **)(*plVar12 + 0x10))(plVar12);
      lVar9 = plVar12[2];
      plVar12[2] = lVar9 + -1;
      if (lVar9 + -1 == 0) {
                    // WARNING: Could not recover jumptable at 0x004bd3e4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*plVar12 + 0x18))(plVar12);
        return;
      }
    }
  }
  return;
}



// boost::detail::shared_count::shared_count<Caver::MapZone>(Caver::MapZone*)



