// Caver::Proto::protobuf_ShutdownFile_Common_2eproto()
// source: libswordigo_v1.4.12.so.c:194364-194431 (impl)
// address: 0x0022d0d1
void Caver::Proto::protobuf_ShutdownFile_Common_2eproto(void)

{
  if (DateTime::default_instance_ != (long *)0x0) {
    (**(code **)(*DateTime::default_instance_ + 8))();
  }
  if (Vector2::default_instance_ != (long *)0x0) {
    (**(code **)(*Vector2::default_instance_ + 8))();
  }
  if (Vector3::default_instance_ != (long *)0x0) {
    (**(code **)(*Vector3::default_instance_ + 8))();
  }
  if (Rectangle::default_instance_ != (long *)0x0) {
    (**(code **)(*Rectangle::default_instance_ + 8))();
  }
  if (Box::default_instance_ != (long *)0x0) {
    (**(code **)(*Box::default_instance_ + 8))();
  }
  if (Circle::default_instance_ != (long *)0x0) {
    (**(code **)(*Circle::default_instance_ + 8))();
  }
  if (Polygon::default_instance_ != (long *)0x0) {
    (**(code **)(*Polygon::default_instance_ + 8))();
  }
  if (FloatColor::default_instance_ != (long *)0x0) {
    (**(code **)(*FloatColor::default_instance_ + 8))();
  }
  if (Texture::default_instance_ != (long *)0x0) {
    (**(code **)(*Texture::default_instance_ + 8))();
  }
  if (Texture_Subtexture::default_instance_ != (long *)0x0) {
    (**(code **)(*Texture_Subtexture::default_instance_ + 8))();
  }
  if (Texture_ConversionInfo::default_instance_ != (long *)0x0) {
    (**(code **)(*Texture_ConversionInfo::default_instance_ + 8))();
  }
  if (Font::default_instance_ != (long *)0x0) {
    (**(code **)(*Font::default_instance_ + 8))();
  }
  if (Font_Glyph::default_instance_ != (long *)0x0) {
    (**(code **)(*Font_Glyph::default_instance_ + 8))();
  }
  if (Program::default_instance_ != (long *)0x0) {
    (**(code **)(*Program::default_instance_ + 8))();
  }
  if (GUIMargins::default_instance_ != (long *)0x0) {
    (**(code **)(*GUIMargins::default_instance_ + 8))();
  }
  if (GUIViewLayout::default_instance_ != (long *)0x0) {
    (**(code **)(*GUIViewLayout::default_instance_ + 8))();
  }
  if (SoundEffect::default_instance_ != (long *)0x0) {
    (**(code **)(*SoundEffect::default_instance_ + 8))();
  }
  if (SoundLibrary::default_instance_ != (long *)0x0) {
    (**(code **)(*SoundLibrary::default_instance_ + 8))();
  }
  if (MusicTrack::default_instance_ != (long *)0x0) {
    (**(code **)(*MusicTrack::default_instance_ + 8))();
  }
  if (MusicPlaylist::default_instance_ != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003cd4c0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*MusicPlaylist::default_instance_ + 8))();
    return;
  }
  return;
}


// Caver::Proto::protobuf_AddDesc_Common_2eproto()
// source: libswordigo_v1.4.12.so.c:194437-194637 (impl)
// address: 0x0022d26d
void Caver::Proto::protobuf_AddDesc_Common_2eproto(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if ((DAT_007e8cc8 & 1) != 0) {
    return;
  }
  DAT_007e8cc8 = 1;
  google::protobuf::internal::VerifyVersion
            (0x1e9038,0x1e9038,"./../../../../Source/Caver/Content/Proto/Common.pb.cc");
  DateTime::default_instance_ = operator_new(0x20);
  *(undefined4 *)(DateTime::default_instance_ + 1) = 0;
  DateTime::default_instance_[2] = 0;
  *(undefined4 *)(DateTime::default_instance_ + 3) = 0;
  *DateTime::default_instance_ = &PTR__DateTime_007c5990;
  Vector2::default_instance_ = operator_new(0x18);
  Vector2::default_instance_[2] = 0;
  *Vector2::default_instance_ = &PTR__Vector2_007c5a08;
  Vector2::default_instance_[1] = 0;
  Vector3::default_instance_ = operator_new(0x20);
  *(undefined4 *)(Vector3::default_instance_ + 3) = 0;
  Vector3::default_instance_[2] = 0;
  *Vector3::default_instance_ = &PTR__Vector3_007c5a80;
  Vector3::default_instance_[1] = 0;
  Rectangle::default_instance_ = operator_new(0x20);
  Rectangle::default_instance_[2] = 0;
  Rectangle::default_instance_[3] = 0;
  *Rectangle::default_instance_ = &PTR__Rectangle_007c5af8;
  Rectangle::default_instance_[1] = 0;
  Box::default_instance_ = operator_new(0x28);
  Box::default_instance_[3] = 0;
  Box::default_instance_[4] = 0;
  Box::default_instance_[2] = 0;
  *Box::default_instance_ = &PTR__Box_007c5b70;
  Box::default_instance_[1] = 0;
  Circle::default_instance_ = operator_new(0x20);
  *(undefined4 *)(Circle::default_instance_ + 1) = 0;
  Circle::default_instance_[2] = 0;
  Circle::default_instance_[3] = 0;
  *Circle::default_instance_ = &PTR__Circle_007c5be8;
  Polygon::default_instance_ = operator_new(0x50);
  Polygon::default_instance_[2] = Polygon::default_instance_ + 5;
  *(undefined2 *)(Polygon::default_instance_ + 9) = 0x100;
  *(undefined4 *)(Polygon::default_instance_ + 1) = 0;
  *(undefined4 *)((long)Polygon::default_instance_ + 0x4c) = 0;
  *Polygon::default_instance_ = &PTR__Polygon_007c5c60;
  Polygon::default_instance_[3] = 0;
  *(undefined4 *)(Polygon::default_instance_ + 4) = 4;
  FloatColor::default_instance_ = operator_new(0x20);
  FloatColor::default_instance_[2] = 0;
  FloatColor::default_instance_[3] = 0x3f800000;
  *FloatColor::default_instance_ = &PTR__FloatColor_007c5cd8;
  FloatColor::default_instance_[1] = 0;
  Texture::default_instance_ = operator_new(0x70);
  *(undefined4 *)(Texture::default_instance_ + 3) = 1;
  Texture::default_instance_[5] = 0;
  *(undefined4 *)(Texture::default_instance_ + 6) = 4;
  *(undefined4 *)(Texture::default_instance_ + 1) = 0;
  Texture::default_instance_[4] = Texture::default_instance_ + 7;
  *(undefined4 *)(Texture::default_instance_ + 0xb) = 0;
  Texture::default_instance_[0xc] = 0;
  *(undefined4 *)(Texture::default_instance_ + 0xd) = 0;
  Texture::default_instance_[2] = &Texture::_default_name_;
  *Texture::default_instance_ = &PTR__Texture_007c5e40;
  Texture_Subtexture::default_instance_ = operator_new(0x28);
  *(undefined4 *)(Texture_Subtexture::default_instance_ + 1) = 0;
  Texture_Subtexture::default_instance_[4] = 0x3f800000;
  Texture_Subtexture::default_instance_[2] = &Texture_Subtexture::_default_name_;
  Texture_Subtexture::default_instance_[3] = 0;
  *Texture_Subtexture::default_instance_ = &PTR__Texture_Subtexture_007c5d50;
  Texture_ConversionInfo::default_instance_ = operator_new(0x20);
  Texture_ConversionInfo::default_instance_[2] = 0;
  Texture_ConversionInfo::default_instance_[3] = 0;
  *Texture_ConversionInfo::default_instance_ = &PTR__Texture_ConversionInfo_007c5dc8;
  Texture_ConversionInfo::default_instance_[1] = 0;
  Font::default_instance_ = operator_new(0x78);
  Font::default_instance_[5] = 0;
  *(undefined4 *)(Font::default_instance_ + 6) = 4;
  *(undefined4 *)(Font::default_instance_ + 1) = 0;
  Font::default_instance_[4] = Font::default_instance_ + 7;
  Font::default_instance_[0xb] = &Font::_default_kerning_;
  *(undefined4 *)(Font::default_instance_ + 0xc) = 0;
  Font::default_instance_[0xd] = 0;
  *(undefined4 *)(Font::default_instance_ + 0xe) = 0;
  *Font::default_instance_ = &PTR__Font_007c5f30;
  Font::default_instance_[2] = &Font::_default_name_;
  Font::default_instance_[3] = 0;
  Font_Glyph::default_instance_ = operator_new(0x30);
  Font_Glyph::default_instance_[4] = 0;
  *(undefined4 *)(Font_Glyph::default_instance_ + 5) = 0;
  *(undefined4 *)(Font_Glyph::default_instance_ + 3) = 0;
  Font_Glyph::default_instance_[2] = 0;
  *Font_Glyph::default_instance_ = &PTR__Font_Glyph_007c5eb8;
  Font_Glyph::default_instance_[1] = 0;
  Program::default_instance_ = operator_new(0x30);
  *(undefined4 *)(Program::default_instance_ + 1) = 0;
  *(undefined4 *)(Program::default_instance_ + 5) = 0;
  Program::default_instance_[4] = &Program::_default_bytes_;
  *Program::default_instance_ = &PTR__Program_007c5fa8;
  Program::default_instance_[3] = &Program::_default_string_;
  Program::default_instance_[2] = &Program::_default_name_;
  GUIMargins::default_instance_ = operator_new(0x20);
  GUIMargins::default_instance_[2] = 0;
  GUIMargins::default_instance_[3] = 0;
  *GUIMargins::default_instance_ = &PTR__GUIMargins_007c6020;
  GUIMargins::default_instance_[1] = 0;
  GUIViewLayout::default_instance_ = operator_new(0x60);
  GUIViewLayout::default_instance_[4] = 0;
  *(undefined4 *)(GUIViewLayout::default_instance_ + 5) = 4;
  *(undefined4 *)(GUIViewLayout::default_instance_ + 1) = 0;
  GUIViewLayout::default_instance_[10] = 0;
  *(undefined4 *)(GUIViewLayout::default_instance_ + 0xb) = 0;
  GUIViewLayout::default_instance_[2] = &GUIViewLayout::_default_identifier_;
  GUIViewLayout::default_instance_[3] = GUIViewLayout::default_instance_ + 6;
  *GUIViewLayout::default_instance_ = &PTR__GUIViewLayout_007c6098;
  SoundEffect::default_instance_ = operator_new(0x30);
  SoundEffect::default_instance_[3] = &SoundEffect::_default_resource_name_;
  SoundEffect::default_instance_[2] = &SoundEffect::_default_name_;
  *(undefined4 *)(SoundEffect::default_instance_ + 1) = 0;
  *(undefined4 *)(SoundEffect::default_instance_ + 5) = 0;
  *SoundEffect::default_instance_ = &PTR__SoundEffect_007c6110;
  SoundEffect::default_instance_[4] = 0x3dcccccd3f800000;
  SoundLibrary::default_instance_ = operator_new(0x50);
  SoundLibrary::default_instance_[3] = 0;
  *(undefined4 *)(SoundLibrary::default_instance_ + 4) = 4;
  *(undefined4 *)(SoundLibrary::default_instance_ + 1) = 0;
  *(undefined4 *)(SoundLibrary::default_instance_ + 9) = 0;
  SoundLibrary::default_instance_[2] = SoundLibrary::default_instance_ + 5;
  *SoundLibrary::default_instance_ = &PTR__SoundLibrary_007c6188;
  MusicTrack::default_instance_ = operator_new(0x20);
  *(undefined4 *)(MusicTrack::default_instance_ + 1) = 0;
  MusicTrack::default_instance_[2] = &MusicTrack::_default_resource_name_;
  MusicTrack::default_instance_[3] = 0x3f800000;
  *MusicTrack::default_instance_ = &PTR__MusicTrack_007c6200;
  MusicPlaylist::default_instance_ = operator_new(0x58);
  MusicPlaylist::default_instance_[4] = 0;
  *(undefined4 *)(MusicPlaylist::default_instance_ + 5) = 4;
  *(undefined4 *)(MusicPlaylist::default_instance_ + 1) = 0;
  MusicPlaylist::default_instance_[2] = &MusicPlaylist::_default_name_;
  MusicPlaylist::default_instance_[3] = MusicPlaylist::default_instance_ + 6;
  *MusicPlaylist::default_instance_ = &PTR__MusicPlaylist_007c6278;
  *(undefined4 *)(MusicPlaylist::default_instance_ + 10) = 0;
  puVar2 = Circle::default_instance_;
  if (Vector2::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
  }
  puVar2[2] = Vector2::default_instance_;
  puVar2 = Texture::default_instance_;
  if (Texture_ConversionInfo::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
  }
  puVar2[0xc] = Texture_ConversionInfo::default_instance_;
  puVar2 = Texture_Subtexture::default_instance_;
  if (Rectangle::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
  }
  puVar1 = Rectangle::default_instance_;
  puVar2[3] = Rectangle::default_instance_;
  puVar2 = Font::default_instance_;
  if (Texture::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
    puVar1 = Rectangle::default_instance_;
    puVar2[3] = Texture::default_instance_;
    if (puVar1 == (undefined8 *)0x0) goto LAB_003cda40;
LAB_003cda18:
    puVar2[0xd] = puVar1;
    puVar2 = Font_Glyph::default_instance_;
    Font_Glyph::default_instance_[2] = puVar1;
  }
  else {
    Font::default_instance_[3] = Texture::default_instance_;
    if (puVar1 != (undefined8 *)0x0) goto LAB_003cda18;
LAB_003cda40:
    protobuf_AddDesc_Common_2eproto();
    puVar1 = Rectangle::default_instance_;
    puVar2[0xd] = Rectangle::default_instance_;
    puVar2 = Font_Glyph::default_instance_;
    if (puVar1 != (undefined8 *)0x0) {
      Font_Glyph::default_instance_[2] = puVar1;
      goto LAB_003cda74;
    }
    protobuf_AddDesc_Common_2eproto();
    puVar1 = Rectangle::default_instance_;
    puVar2[2] = Rectangle::default_instance_;
  }
  if (puVar1 == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
    puVar1 = Rectangle::default_instance_;
  }
LAB_003cda74:
  puVar2[4] = puVar1;
  puVar2 = GUIViewLayout::default_instance_;
  if (GUIMargins::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_Common_2eproto();
  }
  puVar2[10] = GUIMargins::default_instance_;
  google::protobuf::internal::OnShutdown(protobuf_ShutdownFile_Common_2eproto);
  return;
}


// Caver::Proto::protobuf_ShutdownFile_GameData_2eproto()
// source: libswordigo_v1.4.12.so.c:207794-207837 (impl)
// address: 0x002364b9
void Caver::Proto::protobuf_ShutdownFile_GameData_2eproto(void)

{
  if (MapNode::default_instance_ != (long *)0x0) {
    (**(code **)(*MapNode::default_instance_ + 8))();
  }
  if (MapNode_Portal::default_instance_ != (long *)0x0) {
    (**(code **)(*MapNode_Portal::default_instance_ + 8))();
  }
  if (MapZone::default_instance_ != (long *)0x0) {
    (**(code **)(*MapZone::default_instance_ + 8))();
  }
  if (Map::default_instance_ != (long *)0x0) {
    (**(code **)(*Map::default_instance_ + 8))();
  }
  if (Item::default_instance_ != (long *)0x0) {
    (**(code **)(*Item::default_instance_ + 8))();
  }
  if (Skill::default_instance_ != (long *)0x0) {
    (**(code **)(*Skill::default_instance_ + 8))();
  }
  if (Quest::default_instance_ != (long *)0x0) {
    (**(code **)(*Quest::default_instance_ + 8))();
  }
  if (EntityClass::default_instance_ != (long *)0x0) {
    (**(code **)(*EntityClass::default_instance_ + 8))();
  }
  if (GuideTarget::default_instance_ != (long *)0x0) {
    (**(code **)(*GuideTarget::default_instance_ + 8))();
  }
  if (GuideTarget_LevelObject::default_instance_ != (long *)0x0) {
    (**(code **)(*GuideTarget_LevelObject::default_instance_ + 8))();
  }
  if (GameOptions::default_instance_ != (long *)0x0) {
    (**(code **)(*GameOptions::default_instance_ + 8))();
  }
  if (GameData::default_instance_ != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003db538. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*GameData::default_instance_ + 8))();
    return;
  }
  return;
}


// Caver::Proto::protobuf_AddDesc_GameData_2eproto()
// source: libswordigo_v1.4.12.so.c:207843-207994 (impl)
// address: 0x002365b5
void Caver::Proto::protobuf_AddDesc_GameData_2eproto(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if ((DAT_007e8db8 & 1) != 0) {
    return;
  }
  DAT_007e8db8 = 1;
  google::protobuf::internal::VerifyVersion
            (0x1e9038,0x1e9038,"./../../../../Source/Caver/Content/Proto/GameData.pb.cc");
  protobuf_AddDesc_Common_2eproto();
  MapNode::default_instance_ = operator_new(0x88);
  MapNode::default_instance_[5] = MapNode::default_instance_ + 8;
  *(undefined4 *)(MapNode::default_instance_ + 1) = 0;
  MapNode::default_instance_[2] = 0;
  *MapNode::default_instance_ = &PTR__MapNode_007c6688;
  MapNode::default_instance_[0xe] = &MapNode::_default_music_;
  *(undefined4 *)(MapNode::default_instance_ + 0xc) = 0;
  *(undefined1 *)((long)MapNode::default_instance_ + 100) = 0;
  *(undefined4 *)(MapNode::default_instance_ + 0xd) = 0;
  *(undefined1 *)(MapNode::default_instance_ + 0xf) = 0;
  *(undefined4 *)((long)MapNode::default_instance_ + 0x7c) = 0;
  *(undefined1 *)(MapNode::default_instance_ + 0x10) = 0;
  *(undefined4 *)((long)MapNode::default_instance_ + 0x84) = 0;
  MapNode::default_instance_[6] = 0;
  *(undefined4 *)(MapNode::default_instance_ + 7) = 4;
  MapNode::default_instance_[4] = &MapNode::_default_title_;
  MapNode::default_instance_[3] = &MapNode::_default_level_name_;
  MapNode_Portal::default_instance_ = operator_new(0x28);
  *(undefined4 *)(MapNode_Portal::default_instance_ + 1) = 0;
  *(undefined1 *)(MapNode_Portal::default_instance_ + 4) = 0;
  *(undefined4 *)((long)MapNode_Portal::default_instance_ + 0x24) = 0;
  MapNode_Portal::default_instance_[2] = &MapNode_Portal::_default_destination_name_;
  *MapNode_Portal::default_instance_ = &PTR__MapNode_Portal_007c6610;
  MapNode_Portal::default_instance_[3] = 1;
  MapZone::default_instance_ = operator_new(0x70);
  MapZone::default_instance_[4] = MapZone::default_instance_ + 7;
  MapZone::default_instance_[0xc] = &MapZone::_default_music_;
  MapZone::default_instance_[5] = 0;
  *(undefined4 *)(MapZone::default_instance_ + 6) = 4;
  *(undefined4 *)(MapZone::default_instance_ + 1) = 0;
  *MapZone::default_instance_ = &PTR__MapZone_007c6700;
  *(undefined4 *)(MapZone::default_instance_ + 0xb) = 0;
  *(undefined4 *)(MapZone::default_instance_ + 0xd) = 0;
  MapZone::default_instance_[3] = &MapZone::_default_title_;
  MapZone::default_instance_[2] = &MapZone::_default_name_;
  Map::default_instance_ = operator_new(0x50);
  Map::default_instance_[3] = 0;
  *(undefined4 *)(Map::default_instance_ + 4) = 4;
  *(undefined4 *)(Map::default_instance_ + 1) = 0;
  *(undefined4 *)(Map::default_instance_ + 9) = 0;
  Map::default_instance_[2] = Map::default_instance_ + 5;
  *Map::default_instance_ = &PTR__Map_007c6778;
  Item::default_instance_ = operator_new(0x48);
  Item::default_instance_[3] = &Item::_default_title_;
  Item::default_instance_[2] = &Item::_default_name_;
  Item::default_instance_[5] = &Item::_default_description_;
  Item::default_instance_[4] = &Item::_default_short_description_;
  *(undefined1 *)(Item::default_instance_ + 6) = 0;
  *(undefined8 *)((long)Item::default_instance_ + 0x3c) = 0;
  *(undefined8 *)((long)Item::default_instance_ + 0x34) = 0;
  *Item::default_instance_ = &PTR__Item_007c67f0;
  Item::default_instance_[1] = 0x100000000;
  Skill::default_instance_ = operator_new(0x38);
  *(undefined4 *)(Skill::default_instance_ + 1) = 0;
  *Skill::default_instance_ = &PTR__Skill_007c6868;
  Skill::default_instance_[6] = 0;
  Skill::default_instance_[4] = &Skill::_default_description_;
  Skill::default_instance_[5] = 0;
  Skill::default_instance_[3] = &Skill::_default_title_;
  Skill::default_instance_[2] = &Skill::_default_name_;
  Quest::default_instance_ = operator_new(0x38);
  *(undefined4 *)(Quest::default_instance_ + 1) = 0;
  *Quest::default_instance_ = &PTR__Quest_007c68e0;
  *(undefined4 *)(Quest::default_instance_ + 6) = 0;
  Quest::default_instance_[3] = &Quest::_default_title_;
  Quest::default_instance_[2] = &Quest::_default_name_;
  Quest::default_instance_[5] = &Quest::_default_map_location_;
  Quest::default_instance_[4] = &Quest::_default_follow_up_quest_;
  EntityClass::default_instance_ = operator_new(0x30);
  *(undefined4 *)(EntityClass::default_instance_ + 1) = 0;
  *EntityClass::default_instance_ = &PTR__EntityClass_007c6958;
  EntityClass::default_instance_[5] = 0;
  *(undefined4 *)(EntityClass::default_instance_ + 4) = 0x1010100;
  *(undefined4 *)((long)EntityClass::default_instance_ + 0x24) = 0;
  EntityClass::default_instance_[3] = &EntityClass::_default_title_;
  EntityClass::default_instance_[2] = &EntityClass::_default_name_;
  GuideTarget::default_instance_ = operator_new(0x78);
  GuideTarget::default_instance_[7] = GuideTarget::default_instance_ + 10;
  GuideTarget::default_instance_[8] = 0;
  *(undefined4 *)(GuideTarget::default_instance_ + 9) = 4;
  GuideTarget::default_instance_[1] = 0;
  *GuideTarget::default_instance_ = &PTR__GuideTarget_007c6a48;
  *(undefined1 *)(GuideTarget::default_instance_ + 6) = 0;
  *(undefined4 *)(GuideTarget::default_instance_ + 0xe) = 0;
  GuideTarget::default_instance_[3] = &GuideTarget::_default_level_name_;
  GuideTarget::default_instance_[2] = &GuideTarget::_default_name_;
  GuideTarget::default_instance_[5] = &GuideTarget::_default_carry_object_identifier_;
  GuideTarget::default_instance_[4] = &GuideTarget::_default_object_identifier_;
  GuideTarget_LevelObject::default_instance_ = operator_new(0x28);
  *(undefined4 *)(GuideTarget_LevelObject::default_instance_ + 1) = 0;
  *(undefined4 *)(GuideTarget_LevelObject::default_instance_ + 4) = 0;
  *GuideTarget_LevelObject::default_instance_ = &PTR__GuideTarget_LevelObject_007c69d0;
  GuideTarget_LevelObject::default_instance_[3] =
       &GuideTarget_LevelObject::_default_object_identifier_;
  GuideTarget_LevelObject::default_instance_[2] = &GuideTarget_LevelObject::_default_level_name_;
  GameOptions::default_instance_ = operator_new(0x70);
  GameOptions::default_instance_[2] = GameOptions::default_instance_ + 5;
  *(undefined2 *)(GameOptions::default_instance_ + 9) = 0x101;
  GameOptions::default_instance_[3] = 0;
  *(undefined4 *)(GameOptions::default_instance_ + 4) = 4;
  *(undefined4 *)(GameOptions::default_instance_ + 1) = 0;
  *(undefined4 *)((long)GameOptions::default_instance_ + 0x6c) = 0;
  *(undefined1 *)((long)GameOptions::default_instance_ + 0x6a) = 0;
  *(undefined2 *)(GameOptions::default_instance_ + 0xd) = 0;
  GameOptions::default_instance_[0xb] = 0;
  GameOptions::default_instance_[0xc] = 0;
  *GameOptions::default_instance_ = &PTR__GameOptions_007c6ac0;
  uVar2 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)((long)GameOptions::default_instance_ + 0x4c) = uVar2;
  GameData::default_instance_ = operator_new(0x130);
  GameData::default_instance_[2] = GameData::default_instance_ + 5;
  GameData::default_instance_[9] = GameData::default_instance_ + 0xc;
  GameData::default_instance_[0x10] = GameData::default_instance_ + 0x13;
  GameData::default_instance_[0x17] = GameData::default_instance_ + 0x1a;
  *(undefined4 *)(GameData::default_instance_ + 4) = 4;
  *(undefined4 *)(GameData::default_instance_ + 0xb) = 4;
  *(undefined4 *)(GameData::default_instance_ + 0x12) = 4;
  *(undefined4 *)(GameData::default_instance_ + 0x19) = 4;
  *(undefined4 *)(GameData::default_instance_ + 0x20) = 4;
  GameData::default_instance_[3] = 0;
  GameData::default_instance_[10] = 0;
  GameData::default_instance_[0x11] = 0;
  GameData::default_instance_[0x18] = 0;
  GameData::default_instance_[0x1f] = 0;
  *(undefined4 *)(GameData::default_instance_ + 1) = 0;
  *(undefined4 *)(GameData::default_instance_ + 0x25) = 0;
  GameData::default_instance_[0x1e] = GameData::default_instance_ + 0x21;
  *GameData::default_instance_ = &PTR__GameData_007c6b38;
  puVar1 = MapNode::default_instance_;
  uVar2 = Vector2::default_instance();
  puVar1[2] = uVar2;
  puVar1 = GameOptions::default_instance_;
  uVar2 = GUIViewLayout::default_instance();
  puVar1[0xb] = uVar2;
  uVar2 = GUIViewLayout::default_instance();
  puVar1[0xc] = uVar2;
  google::protobuf::internal::OnShutdown(protobuf_ShutdownFile_GameData_2eproto);
  return;
}


// Caver::Proto::protobuf_ShutdownFile_GameState_2eproto()
// source: libswordigo_v1.4.12.so.c:218567-218601 (impl)
// address: 0x0023e999
void Caver::Proto::protobuf_ShutdownFile_GameState_2eproto(void)

{
  if (PlayerProfile::default_instance_ != (long *)0x0) {
    (**(code **)(*PlayerProfile::default_instance_ + 8))();
  }
  if (PlayerProfile_Counter::default_instance_ != (long *)0x0) {
    (**(code **)(*PlayerProfile_Counter::default_instance_ + 8))();
  }
  if (StateProperties::default_instance_ != (long *)0x0) {
    (**(code **)(*StateProperties::default_instance_ + 8))();
  }
  if (QuestState::default_instance_ != (long *)0x0) {
    (**(code **)(*QuestState::default_instance_ + 8))();
  }
  if (QuestText::default_instance_ != (long *)0x0) {
    (**(code **)(*QuestText::default_instance_ + 8))();
  }
  if (GameState::default_instance_ != (long *)0x0) {
    (**(code **)(*GameState::default_instance_ + 8))();
  }
  if (LevelState::default_instance_ != (long *)0x0) {
    (**(code **)(*LevelState::default_instance_ + 8))();
  }
  if (CharacterState::default_instance_ != (long *)0x0) {
    (**(code **)(*CharacterState::default_instance_ + 8))();
  }
  if (CharacterState_ItemState::default_instance_ != (long *)0x0) {
                    // WARNING: Could not recover jumptable at 0x003e8594. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*CharacterState_ItemState::default_instance_ + 8))();
    return;
  }
  return;
}


// Caver::Proto::protobuf_AddDesc_GameState_2eproto()
// source: libswordigo_v1.4.12.so.c:218607-218753 (impl)
// address: 0x0023ea59
void Caver::Proto::protobuf_AddDesc_GameState_2eproto(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if ((DAT_007e8ed8 & 1) != 0) {
    return;
  }
  DAT_007e8ed8 = 1;
  google::protobuf::internal::VerifyVersion
            (0x1e9038,0x1e9038,"./../../../../Source/Caver/Content/Proto/GameState.pb.cc");
  protobuf_AddDesc_Common_2eproto();
  PlayerProfile::default_instance_ = operator_new(0xb0);
  *(undefined4 *)(PlayerProfile::default_instance_ + 1) = 0;
  PlayerProfile::default_instance_[0xc] = PlayerProfile::default_instance_ + 0xf;
  PlayerProfile::default_instance_[0x14] = &PlayerProfile::_default_identifier_;
  PlayerProfile::default_instance_[6] = 0;
  PlayerProfile::default_instance_[7] = 0;
  *PlayerProfile::default_instance_ = &PTR__PlayerProfile_007c6da8;
  *(undefined1 *)(PlayerProfile::default_instance_ + 0x13) = 0;
  *(undefined4 *)(PlayerProfile::default_instance_ + 0x15) = 0;
  PlayerProfile::default_instance_[0xd] = 0;
  *(undefined4 *)(PlayerProfile::default_instance_ + 0xe) = 4;
  PlayerProfile::default_instance_[2] = &PlayerProfile::_default_name_;
  PlayerProfile::default_instance_[3] = 0;
  PlayerProfile::default_instance_[4] = &PlayerProfile::_default_current_level_title_;
  PlayerProfile::default_instance_[5] = 0;
  PlayerProfile::default_instance_[9] = &PlayerProfile::_default_equipped_armor_name_;
  PlayerProfile::default_instance_[8] = &PlayerProfile::_default_equipped_weapon_name_;
  PlayerProfile::default_instance_[0xb] = &PlayerProfile::_default_armor_trinket_name_;
  PlayerProfile::default_instance_[10] = &PlayerProfile::_default_weapon_trinket_name_;
  PlayerProfile_Counter::default_instance_ = operator_new(0x20);
  *(undefined4 *)(PlayerProfile_Counter::default_instance_ + 1) = 0;
  PlayerProfile_Counter::default_instance_[3] = 0;
  PlayerProfile_Counter::default_instance_[2] = &PlayerProfile_Counter::_default_name_;
  *PlayerProfile_Counter::default_instance_ = &PTR__PlayerProfile_Counter_007c6d30;
  StateProperties::default_instance_ = operator_new(0x50);
  StateProperties::default_instance_[3] = 0;
  *(undefined4 *)(StateProperties::default_instance_ + 4) = 4;
  *(undefined4 *)(StateProperties::default_instance_ + 1) = 0;
  *(undefined4 *)(StateProperties::default_instance_ + 9) = 0;
  StateProperties::default_instance_[2] = StateProperties::default_instance_ + 5;
  *StateProperties::default_instance_ = &PTR__StateProperties_007c6e20;
  QuestState::default_instance_ = operator_new(0x20);
  *(undefined4 *)(QuestState::default_instance_ + 1) = 0;
  *(undefined1 *)(QuestState::default_instance_ + 3) = 0;
  *(undefined4 *)((long)QuestState::default_instance_ + 0x1c) = 0;
  QuestState::default_instance_[2] = &QuestState::_default_quest_name_;
  *QuestState::default_instance_ = &PTR__QuestState_007c6e98;
  QuestText::default_instance_ = operator_new(0x58);
  QuestText::default_instance_[4] = 0;
  *(undefined4 *)(QuestText::default_instance_ + 5) = 4;
  *(undefined4 *)(QuestText::default_instance_ + 1) = 0;
  *(undefined4 *)(QuestText::default_instance_ + 10) = 0;
  QuestText::default_instance_[2] = &QuestText::_default_quest_name_;
  QuestText::default_instance_[3] = QuestText::default_instance_ + 6;
  *QuestText::default_instance_ = &PTR__QuestText_007c6f10;
  GameState::default_instance_ = operator_new(0x120);
  GameState::default_instance_[2] = 0;
  GameState::default_instance_[3] = GameState::default_instance_ + 6;
  GameState::default_instance_[0xf] = &GameState::_default_carried_object_identifier_;
  GameState::default_instance_[0x10] = GameState::default_instance_ + 0x13;
  GameState::default_instance_[0x1c] = GameState::default_instance_ + 0x1f;
  GameState::default_instance_[10] = &GameState::_default_current_level_;
  GameState::default_instance_[0xc] = &GameState::_default_previous_portal_level_;
  GameState::default_instance_[0xb] = &GameState::_default_current_spawn_point_;
  GameState::default_instance_[0x17] = 0;
  GameState::default_instance_[0x18] = &GameState::_default_selected_menu_tab_;
  GameState::default_instance_[0xe] = &GameState::_default_carried_object_template_;
  GameState::default_instance_[0xd] = &GameState::_default_current_map_node_name_;
  GameState::default_instance_[4] = 0;
  *(undefined4 *)(GameState::default_instance_ + 5) = 4;
  GameState::default_instance_[0x11] = 0;
  *(undefined4 *)(GameState::default_instance_ + 0x12) = 4;
  GameState::default_instance_[0x1d] = 0;
  *(undefined4 *)(GameState::default_instance_ + 0x1e) = 4;
  *(undefined4 *)(GameState::default_instance_ + 1) = 0;
  *(undefined2 *)(GameState::default_instance_ + 0x19) = 0;
  *GameState::default_instance_ = &PTR__GameState_007c6f88;
  GameState::default_instance_[0x23] = 0;
  GameState::default_instance_[0x1b] = &GameState::_default_flashing_skill_name_;
  GameState::default_instance_[0x1a] = &GameState::_default_flashing_item_name_;
  LevelState::default_instance_ = operator_new(0x38);
  *(undefined4 *)(LevelState::default_instance_ + 1) = 0;
  *(undefined1 *)(LevelState::default_instance_ + 3) = 0;
  LevelState::default_instance_[4] = 0;
  *(undefined4 *)(LevelState::default_instance_ + 6) = 0;
  LevelState::default_instance_[2] = &LevelState::_default_level_name_;
  LevelState::default_instance_[5] = 0xffffffff;
  *LevelState::default_instance_ = &PTR__LevelState_007c7000;
  CharacterState::default_instance_ = operator_new(0xd0);
  CharacterState::default_instance_[5] = 0;
  *(undefined4 *)(CharacterState::default_instance_ + 6) = 4;
  *(undefined4 *)(CharacterState::default_instance_ + 0xf) = 4;
  CharacterState::default_instance_[0xe] = 0;
  CharacterState::default_instance_[2] = 0;
  CharacterState::default_instance_[3] = 0;
  CharacterState::default_instance_[4] = CharacterState::default_instance_ + 7;
  CharacterState::default_instance_[0xd] = CharacterState::default_instance_ + 0x10;
  CharacterState::default_instance_[0xc] = &CharacterState::_default_equipped_armor_;
  CharacterState::default_instance_[0xb] = &CharacterState::_default_equipped_weapon_;
  CharacterState::default_instance_[0x18] = 0;
  CharacterState::default_instance_[0x19] = 0;
  *CharacterState::default_instance_ = &PTR__CharacterState_007c70f0;
  CharacterState::default_instance_[1] = 0;
  CharacterState::default_instance_[0x15] = &CharacterState::_default_weapon_trinket_;
  CharacterState::default_instance_[0x14] = &CharacterState::_default_current_skill_;
  CharacterState::default_instance_[0x17] = &CharacterState::_default_skill_trinket_;
  CharacterState::default_instance_[0x16] = &CharacterState::_default_armor_trinket_;
  CharacterState_ItemState::default_instance_ = operator_new(0x20);
  *(undefined4 *)(CharacterState_ItemState::default_instance_ + 1) = 0;
  puVar2 = PlayerProfile::default_instance_;
  CharacterState_ItemState::default_instance_[2] = &CharacterState_ItemState::_default_name_;
  *CharacterState_ItemState::default_instance_ = &PTR__CharacterState_ItemState_007c7078;
  CharacterState_ItemState::default_instance_[3] = 1;
  uVar1 = DateTime::default_instance();
  puVar2[3] = uVar1;
  if (GameState::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  puVar3 = GameState::default_instance_;
  puVar2[7] = GameState::default_instance_;
  if (CharacterState::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_GameState_2eproto();
  }
  puVar3[2] = CharacterState::default_instance_;
  puVar2 = StateProperties::default_instance_;
  if (StateProperties::default_instance_ == (undefined8 *)0x0) {
    protobuf_AddDesc_GameState_2eproto();
    puVar2 = StateProperties::default_instance_;
    puVar3[0x17] = StateProperties::default_instance_;
    puVar3 = LevelState::default_instance_;
    if (puVar2 == (undefined8 *)0x0) {
      protobuf_AddDesc_GameState_2eproto();
      puVar2 = StateProperties::default_instance_;
    }
  }
  else {
    puVar3[0x17] = StateProperties::default_instance_;
    puVar3 = LevelState::default_instance_;
  }
  puVar3[4] = puVar2;
  google::protobuf::internal::OnShutdown(protobuf_ShutdownFile_GameState_2eproto);
  return;
}


