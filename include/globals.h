#ifndef GLOBALS_H
#define GLOBALS_H

#include "types.h"

// Globals from .bss/.data, one declaration per address. Placeholder names: D_<address>
// for the variable, G_<address> for its type, f_<offset> for fields we have no name for.
// Every source file uses these declarations instead of its own `extern`. Add new globals
// here (tools/mkstruct.py builds the padded structs); tools/globals.py --check verifies.

typedef struct { s32 a; s32 b; } Pair;

extern u8 D_003E8000[];
extern u8 D_0881BE20[];
extern u8 D_08890E14[];
extern u8 D_088D0000[];
extern u8 D_088D5A0C[];
extern u8 D_088DCB78[];
extern u8 D_08920148[];
extern u8 D_08968F98[];
extern u8 D_08969080[];
extern u8 D_08973D4C[];
extern u8 D_089D47F4[];
extern u8 D_08A04010[];
extern u8 D_08A049E0[];
extern u8 D_08A04B20[];
extern u8 D_08A29BE0[];
extern u8 D_08A8B0A4[];
extern u8 D_08A8C540[];
extern u8 D_08A9D41C[];
extern u8 D_08ADD5AC[];
extern u8 D_08B0E2F4[];
extern u8 D_08B19AD8[];
extern u8 D_08B19D94[];
extern u8 D_08B1A9D8[];
extern u8 D_08B1C2F0[];
extern u8 D_08B1C88C[];
extern u8 D_08B1CD74[];
extern u8 D_08B1D370[];
extern u8 D_08B1D378[];
extern u8 D_08B1D600[];
extern u8 D_08B1E088[];
extern u8 D_08B1ED50[];
extern u8 D_08B1EFD8[];
extern u8 D_08B1F4EC[];
extern u8 D_08B1F514[];
extern u8 D_08B209DC[];
extern u8 D_08B218DC[];
extern u8 D_08B21A3C[];
extern u8 D_08B21B20[];
extern u8 D_08B21FEC[];
extern u8 D_08B2240C[];
extern u8 D_08B24468[];
extern u8 D_08B25AA8[];
extern u8 D_08B26774[];
extern u8 D_08B2677C[];
extern u8 D_08B287E4[];
extern u8 D_08B28FD4[];
extern u8 D_08B2FBCC[];
extern u8 D_08B31F88[];
extern u8 D_08B360D8[];
extern u8 D_08B361A8[];
extern u8 D_08B36228[];
extern u8 D_08B36270[];
extern u8 D_08B3A5D0[];
extern u8 D_08B3B890[];
extern u8 D_08B3C490[];
extern u8 D_08B3CF08[];
extern s8 D_08B3D7D0[];
extern s8 D_08B3D7D7[];
extern u8 D_08B3D7DE[];
extern u8 D_08B3D812[];
extern u8 D_08B3D8A0[];
extern u8 D_08B3D8D0[];
extern u8 D_08B3D900[];
extern u8 D_08B3D968[];
extern u8 D_08B3D970[];
extern u8 D_08B3E260[];
extern u8 D_08B3E558[];
extern u8 D_08B3E568[];
extern u8 D_08B3E570[];
extern u8 D_08B3E578[];
extern u8 D_08B3E6B8[];
extern u8 D_08B3E718[];
extern u8 D_08B3E720[];
extern u8 D_08B3E728[];
extern u8 D_08B3E800[];
extern u8 D_08B3E808[];
extern u8 D_08B3E850[];
extern u8 D_08B3E8A8[];
extern u8 D_08B3EB08[];
extern u8 D_08B3EBB8[];
extern long long D_08B3ED98;
extern u8 D_08B3F560[];
extern u8 D_08B3F570[];
extern u8 D_08B3F640[];
extern u8 D_08B3F658[];
extern u8 D_08B3F7C8[];
extern u8 D_08B3F978[];
extern u8 D_08B3FA08[];
extern u8 D_08B3FD48[];
extern s32 D_08B3FDCC[];
extern u8 D_08B3FE94[];
extern u8 D_08B40118[];
extern u8 D_08B40428[];
extern u8 D_08B40438[];
extern u8 D_08B40458[];
extern u8 D_08B405C0[];
extern u8 D_08B40678[];
extern u8 D_08B40730[];
extern u8 D_08B40744[];
extern u8 D_08B40788[];
extern u8 D_08B407E0[];
extern u8 D_08B40CCC[];
extern u8 D_08B40CD0[];
extern u8 D_08B40CE4[];
extern u8 D_08B40D28[];
extern u8 D_08B40D34[];
extern u8 D_08B41950[];
extern u8 D_08B42590[];
extern u8 D_08B42724[];
extern u8 D_08B4274C[];
extern u8 D_08B42818[];
extern u8 D_08B42940[];
extern u8 D_08B42FF0[];
extern u8 D_08B43184[];
extern u8 D_08B431D8[];
extern u8 D_08B433A8[];
extern u8 D_08B435F0[];
extern u8 D_08B43640[];
extern u8 D_08B43708[];
extern u8 D_08B43738[];
extern u8 D_08B43B9C[];
extern u8 D_08B43E10[];
extern s32 D_08B44918[];
extern u8 D_08B44958[];
extern u8 D_08B44988[];
extern u8 D_08B449C0[];
extern u8 D_08B44AC0[];
extern u8 D_08B44AE0[];
extern u8 D_08B44B10[];
extern u8 D_08B45D78[];
extern u8 D_08B45F18[];
extern u8 D_08B46130[];
extern u64 D_08B46268;
extern u64 D_08B46270;
extern u8 D_08B46558[];
extern u8 D_08B46768[];
extern u8 D_08B46780[];
extern u8 D_08B467D0[];
extern u8 D_08B47754[];
extern u8 D_08B477AC[];
extern u8 D_08B477F4[];
extern u8 D_08B47818[];
extern u8 D_08B47FB8[];
extern u8 D_08B47FC0[];
extern u8 D_08B47FD0[];
extern u8 D_08B47FE0[];
extern u8 D_08B47FF0[];
extern u8 D_08B48138[];
extern u8 D_08B48140[];
extern u8 D_08B499E0[];
extern u8 D_08B49C88[];
extern u8 D_08B49D48[];
extern u8 D_08B49D70[];
extern u8 D_08B4ABE0[];
extern u8 D_08B4AD40[];
extern u8 D_08B4ADD0[];
extern u8 D_08B4ADE0[];
extern u8 D_08B4AE48[];
extern s32 D_08B4B238;
extern u8 D_08B4B248[];
extern u8 D_08B4BD38[];
extern u8 D_08B4C730[];
extern u8 D_08B4C890[];
extern u8 D_08B4CFC0[];
extern Pair D_08B4D038;
extern Pair D_08B4D050;
extern u8 D_08B4D378[];
extern u8 D_08B4DB78[];
extern s8 D_08B517E8[];
extern u8 D_08B518F8[];
extern u8 D_08B525D0[];
extern u32 D_08B52788;
extern u32 D_08B5278C;
extern u8 D_08B52794[];
extern u8 D_08B527A0[];
extern u8 D_08B527B0[];
extern u8 D_08B52810;
extern u8 D_08B52818[];
extern s32 D_08B52908;
extern u8 D_08B53758[];
extern u8 * D_08B53768;
extern u8 D_08B5376D;
extern u8 D_08B542C8[];
extern u8 D_08B542D8;
extern u8 D_08B542F0[];
extern s32 D_08B54300;
extern void* D_08B5430C;
extern s32 D_08B5431C;
extern u8 D_08B54390;
extern u8 D_08B54468;
extern u8 D_08B54470[];
extern s32 D_08B544C8[];
extern u8 D_08B54568[];
extern u8 D_08B54578;
extern u8 D_08B54579;
extern u8 D_08B545B0;
extern s16 D_08B545B2;
extern u8 D_08B545B4;
extern u8 D_08B545B5;
extern u8 D_08B545B8[];
extern u8 D_08B545D8[];
extern u8 D_08B545E4[];
extern s32 D_08B545F0[];
extern u8 D_08B545FC[];
extern u16 D_08B54608;
extern u32 D_08B54610;
extern u32 D_08B54618;
extern s32 D_08B54620;
extern s32 D_08B54624;
extern s32 D_08B54628;
extern s32 D_08B5462C;
extern s32 D_08B54630;
extern s32 D_08B54634;
extern s32 D_08B54638;
extern u8 D_08B54648[];
extern u8 D_08B54650[];
extern u8 D_08B571F8;
extern u8 D_08B58830[];
extern u8 D_08B58840;
extern void* D_08B58898;
extern u8 D_08B588A0[];
extern u8 D_08B588B8[];
extern u8 D_08B58E74;
// 0x08B58F20
typedef struct {
    void* f_0;              // 0x0
    void* f_4;              // 0x4
    void* f_8;              // 0x8
} G_08B58F20;
extern G_08B58F20 D_08B58F20;

extern s32 D_08B58F38;
extern u32 D_08B58F88;
extern u8 D_08B58F94;
extern u8 D_08B58F95[];
extern u8 D_08B58FA6;
extern s32 D_08B58FB4;
// 0x08B58FBC
typedef struct {
    void* f_0;              // 0x0
    void* f_4;              // 0x4
} G_08B58FBC;
extern G_08B58FBC D_08B58FBC;

extern u32 D_08B58FD4;
extern u32 D_08B58FE8;
extern u8 D_08B59018;
extern u32 D_08B59084;
extern u32 D_08B59088;
extern u32 D_08B5908C;
extern u32 D_08B59090;
extern u32 D_08B59094;
extern u32 D_08B59098;
extern u32 D_08B5909C;
extern u32 D_08B590A0;
extern u32 D_08B590A4;
extern u8 D_08B590A8;
extern u8 D_08B590B0[];
extern u8 D_08B59110[];
extern u8 D_08B59348;
extern u8 D_08B5935C[];
extern u8 D_08B593F8[];
extern u8 D_08B59418[];
extern s32 D_08B59500;
extern u8 D_08B59518[];
extern u8 D_08B5955C[];
extern u8 D_08B59574[];
extern u8 D_08B59580[];
extern u32 D_08B595A0;
extern u8 D_08B595F0[];
extern u8 D_08B59610[];
extern u8 D_08B59AB4[];
extern u32 D_08B59AC0;
extern s32 D_08B5A530;
extern u8 D_08B5A654;
extern u8 D_08B5A678;
extern u8 D_08B5A6E8[];
extern u8 D_08B5A6F8[];
extern u8 D_08B5A708[];
extern u8 D_08B5A718[];
extern u8 D_08B5A728[];
extern u8 D_08B5A738[];
extern u8 D_08B5A748[];
extern u8 D_08B5A758[];
extern u8 D_08B5A768[];
extern u8 D_08B5A778[];
extern u8 D_08B5A788[];
extern u8 D_08B5A798[];
extern u8 D_08B5A7A8[];
extern u8 D_08B5A7B8[];
extern u8 D_08B5A7C8[];
extern u8 D_08B5A7D8[];
extern u8 D_08B5A7F8[];
extern u8 D_08B5A808[];
extern u8 D_08B5A818[];
extern u8 D_08B5A828[];
extern u8 D_08B5A838[];
extern u8 D_08B5A848[];
extern u8 D_08B5A868[];
extern u8 D_08B5A878[];
extern u8 D_08B5A888[];
extern u8 D_08B5A898[];
extern u8 D_08B5A8A8[];
extern u8 D_08B5A8B8[];
extern u8 D_08B5A8C8[];
extern u8 D_08B5A8D8[];
extern u8 D_08B5A8E8[];
extern u8 D_08B5A8F8[];
extern u8 D_08B5A908[];
extern u8 D_08B5A918[];
extern u8 D_08B5A928[];
extern u8 D_08B5A958[];
extern u8 D_08B5A968[];
extern u8 D_08B5A988[];
extern u8 D_08B5A998[];
extern u8 D_08B5A9A8[];
extern u8 D_08B5A9B8[];
extern u8 D_08B5A9C8[];
extern u8 D_08B5A9D8[];
extern u8 D_08B5A9E8[];
extern u8 D_08B5A9F8[];
extern u8 D_08B5AA08[];
extern u8 D_08B5AA18[];
extern u8 D_08B5AA28[];
extern u8 D_08B5AA38[];
extern u8 D_08B5AA48[];
extern u8 D_08B5AA58[];
extern u8 D_08B5AA68[];
extern u8 D_08B5AA78[];
extern u8 D_08B5AA88[];
extern u8 D_08B5AA98[];
extern u8 D_08B5AAA8[];
extern u8 D_08B5AAB8[];
extern u8 D_08B5AAC8[];
extern u8 D_08B5ABDA;
extern u8 D_08B5B1D8[];
extern s8 D_08B5B1E8;
extern s32 D_08B5B238;
extern u8 D_08B5B3C0[];
extern u8 D_08B5B3F0[];
extern u8 D_08B5B4E8[];
extern u8 D_08B5B52C[];
extern u16 D_08B5B53C;
extern u8 D_08B5B540[];
extern u8 D_08B5B550[];
extern void* D_08B5B56C;
extern u8 D_08B5B57C[];
extern u8 D_08B5B588[];
extern u8 D_08B5B630[];
extern u8 D_08B5B654[];
extern u8 D_08B5B680[];
extern u8 D_08B5B6A4[];
extern u8 D_08B5B980[];
extern u8 D_08B5B990[];
extern u8 D_08B5B9A0[];
extern u8 D_08B5B9B0[];
extern u8 D_08B5B9D0[];
extern u8 D_08B5BA98[];
extern u8 D_08B5BAB8[];
extern u8 D_08B5BAD8[];
extern void* D_08B5BAE8;
extern s32 D_08B5BAF8;
// 0x08B5BB00
typedef struct { u16 id; u8 p[10]; } G_08B5BB00;
extern G_08B5BB00 D_08B5BB00[];

extern u8 D_08B5BBF8[];
extern u8 D_08B5BC18[];
extern u8 D_08B5BC28[];
extern u8 D_08B5C230[];
extern s32 D_08B5C250;
extern s32 D_08B5C254;
extern s32 D_08B5C270;
extern u8 D_08B5C275;
extern u32 D_08B5C278;
extern s32 D_08B5C27C;
extern s32 D_08B5C280;
extern s32 D_08B5C288;
extern s32 D_08B5C290;
extern u8 D_08B5C294;
extern s32 D_08B5C2AC;
extern u8 D_08B5C2B0;
extern u32 D_08B5C2D8;
extern s32 D_08B5C2E8;
extern s32 D_08B5C30C;
extern s32 D_08B5C310;
extern u8 D_08B5C31C;
extern u8 D_08B5C31D;
extern u8 D_08B5C324;
extern s32 D_08B5C328;
extern void* D_08B655AC;
extern void* D_08B655B4;
extern u32 D_08B655B8;
extern void* D_08B655EC;
extern u8 D_08B655F4;
extern s32 D_08B655F8;
extern s32 D_08B655FC;
extern u8 D_08B656F0;
extern u8 D_08B656F1[];
extern u8 D_08B65710[];
// 0x08B65720
typedef struct {

} G_08B65720;
extern G_08B65720 D_08B65720;

extern u8 D_08B66C36;
extern u8 D_08B66C37;
extern u8 D_08B66C58[];
extern s32 D_08B66C80[];
extern u8 D_08B66CF0[];
extern u8 D_08B66D22[];
extern u8 D_08B67214[];
extern s32 D_08B67228;
extern u8 D_08B6722C[];
extern void* D_08B6B1E4;
extern u8 D_08B6BAB8[];
extern u8 D_08B6BDC0[];
extern u8 D_08B6C1F8[];
extern u8 D_08B6C2C0[];
extern u8 D_08B6C3F0[];
extern u8 D_08B6C528[];
extern u8 D_08B6C678[];
extern u8 D_08B6C720[];
extern void* D_08B6C990[];
extern u8 D_08B6CE28[];
extern u8 D_08B6D2F8[];
extern u8 D_08B6D348[];
extern u8 D_08B6D420[];
extern u8 D_08B6E778[];
extern u8 D_08B6EC40[];
extern u8 D_08B6F108[];
extern u8 D_08B6FA00[];
extern u8 D_08B6FEE0[];
extern u8 D_08B701B0[];
extern u8 D_08B70580[];
extern u8 D_08B707D8[];
extern u8 D_08B70E08[];
extern u8 D_08B714D8[];
extern u8 D_08B72650[];
extern u8 D_08B73AC8[];
extern u8 D_08B73EE0[];
extern u8 D_08B743A8[];
extern u8 D_08B747E0[];
extern u8 D_08B74B40[];
extern u8 D_08B74CD8[];
extern u8 D_08B74D80[];
extern u8 D_08B74E28[];
extern u8 D_08B74ED0[];
extern u8 D_08B75240[];
extern u8 D_08B759D0[];
extern u8 D_08B760B4[];
extern u8 D_08B76434[];
extern u8 D_08B7657C[];
extern u8 D_08B766C4[];
extern u8 D_08B768B4[];
extern u8 D_08B7698C[];
extern u8 D_08B76A04[];
extern u8 D_08B76AC4[];
extern u8 D_08B76BBC[];
extern u8 D_08B76BCC[];
extern u8 D_08B76C74[];
extern u8 D_08B76CEC[];
extern u8 D_08B76DEC[];
extern u8 D_08B76E24[];
extern u8 D_08B76E54[];
extern u8 D_08B77164[];
extern u8 D_08B7726C[];
extern u8 D_08B773FC[];
extern u8 D_08B775DC[];
extern u8 D_08B7762C[];
extern u8 D_08B777BC[];
extern u8 D_08B77AAC[];
extern u8 D_08B77C2C[];
extern u8 D_08B77CA4[];
extern u8 D_08B77D5C[];
extern u8 D_08B77E1C[];
extern u8 D_08B780E4[];
extern u8 D_08B7818C[];
extern u8 D_08B781B4[];
extern u8 D_08B781CC[];
extern u8 D_08B79214[];
extern u8 D_08B7974C[];
extern u8 D_08B7D5C4[];
extern u8 D_08B7D9A4[];
extern u8 D_08B7E084[];
extern u8 D_08B7E454[];
extern u8 D_08B7ECC4[];
extern u8 D_08B7FBCC[];
extern u8 D_08B7FE4C[];
extern u8 D_08B800CC[];
extern u8 D_08B8034C[];
extern u8 D_08B805CC[];
extern u8 D_08B80ACC[];
extern u8 D_08B8108C[];
extern u8 D_08B811DC[];
extern u8 D_08B81394[];
extern u8 D_08B81F54[];
extern u8 D_08B82564[];
extern u8 D_08B826B4[];
extern u8 D_08B826DC[];
extern u8 D_08B8271C[];
extern u8 D_08B82734[];
extern u8 D_08B82C5C[];
extern u8 D_08B82CA4[];
extern u8 D_08B831BC[];
extern u8 D_08B8346C[];
extern u8 D_08B8351C[];
extern u8 D_08B8378C[];
extern u8 D_08B838AC[];
extern u8 D_08B838BC[];
extern u8 D_08B83BC4[];
extern u8 D_08B83D5C[];
extern u8 D_08B83E4C[];
extern u8 D_08B84114[];
extern u8 D_08B842DC[];
extern u8 D_08B8534C[];
extern u8 D_08B853E4[];
extern u8 D_08B8542C[];
extern u8 D_08B85474[];
extern u8 D_08B854BC[];
extern u8 D_08B855AC[];
extern u8 D_08B859E4[];
extern u8 D_08B85A74[];
extern u8 D_08B85AD4[];
extern u8 D_08B85DAC[];
extern u8 D_08B85FA4[];
extern u8 D_08B86464[];
extern u8 D_08B864FC[];
extern u8 D_08B8655C[];
extern u8 D_08B865AC[];
extern u8 D_08B86BFC[];
extern u8 D_08B86C94[];
extern u8 D_08B87314[];
extern u8 D_08B8733C[];
extern u8 D_08B8738C[];
extern u8 D_08B873AC[];
extern u8 D_08BC80B0[];
extern u8 D_08BC80B1[];
extern u8 D_08BC80B2[];
extern u8 D_08BC80B4[];
extern void* D_08BC80C4;
extern void* D_08BC80D8;
extern s16 D_08BC8108;
extern s32 D_08BC8128;
extern s32 D_08BC812C;
extern s32 D_08BC8130;
extern void* D_08BC8138;
extern u8 D_08BC8140[];
extern u8 D_08BC814C[];
extern s32 D_08BC8150;
extern u32 D_08BC8164;
extern u8 D_08BC8168[];
extern u8 D_08BC8169[];
extern u8 D_08BC816A[];
extern u8 D_08BC816C[];
extern u8 D_08BC816D[];
extern u8 D_08BC8170[];
extern u8 D_08BC8174[];
extern u8 D_08BC817C[];
extern u8 D_08BC817D[];
extern u8 D_08BC8188[];
extern u8 D_08BC818A[];
extern u8 D_08BC818D[];
extern u8 D_08BC818E[];
extern void* D_08BC8194;
extern u8 D_08BC8198[];
extern u8 D_08BC8199;
extern u8 D_08BC819A;
extern u8 D_08BC819B[];
extern u8 D_08BC819C[];
extern u8 D_08BC819E[];
extern u8 D_08BC819F[];
extern u32 D_08BC81A8;
extern u8 D_08BC81B3[];
extern u8 D_08BC81B4[];
extern u8 D_08BC81B5[];
extern s32 D_08BC81B8;
extern u8 D_08BC81BC[];
extern u8 D_08BC81C0[];
extern u8 D_08BC81C1[];
extern u8 D_08BC81C2[];
extern u8 D_08BC81CD[];
extern u16 D_08BC81CE;
extern u8 D_08BC81D1[];
extern u8 D_08BC81D9[];
extern u8 D_08BC81DA[];
extern u8 D_08BC81DB[];
extern u8 D_08BC81E4[];
extern u8 D_08BC81E9[];
extern u8 D_08BC81F0;
extern s8 D_08BC81F2[];
extern s32 D_08BC81F8;
extern void* D_08BC8200;
extern u8 D_08BC8204[];
extern u8 D_08BC8206[];
extern u32 D_08BC8208;
extern u8 D_08BC8218[];
extern u8 D_08BC8219[];
extern u8 D_08BC821A[];
extern u32 D_08BC821C;
extern u8* D_08BC8220;
extern u32 D_08BC8224;
extern u32 D_08BC8228;
extern u32 D_08BC822C;
extern void* D_08BC8234;
extern void* D_08BC8240;
extern void* D_08BC8244;
extern u8* D_08BC8248;
extern void* D_08BC824C;
extern s32 D_08BC825C;
extern u8 D_08BC8260[];
extern s16 D_08BC8262;
extern u8 D_08BC8268[];
extern u8 D_08BC8269[];
extern u8 D_08BC826A[];
extern s32 D_08BC826C;
extern s32 D_08BC8270;
extern s32 D_08BC8274;
extern s32 D_08BC8278;
extern s32 D_08BC827C;
extern s32 D_08BC8280;
extern void* D_08BC8288;
extern u8 D_08BC8294[];
extern u8 D_08BC8295[];
extern u8 D_08BC82A0[];
extern u8 D_08BC82A1[];
extern u8 D_08BC82A2[];
extern u8 D_08BC82A3[];
extern u8 D_08BC82AA[];
extern s32 D_08BC82C8;
extern u8 D_08BD8B20[];
extern u8 D_08BDA660[];
extern u8 D_08BDB754[];
extern u8 D_08BDB778[];
extern u8 D_08BDB86C[];
// 0x08BEE260
typedef struct {
    u64 seed;               // 0x0
    u64 f_8;                // 0x8
    u64 f_10;               // 0x10
} G_08BEE260;
extern G_08BEE260 D_08BEE260;

// 0x08BEE278
typedef struct {
    u64 seed;               // 0x0
    u64 f_8;                // 0x8
    u64 f_10;               // 0x10
} G_08BEE278;
extern G_08BEE278 D_08BEE278;

// 0x08BEE290
typedef struct {
    u32 f_0;                // 0x0
    u32 f_4;                // 0x4
    u32 f_8;                // 0x8
} G_08BEE290;
extern G_08BEE290 D_08BEE290;

// 0x08BEE29C
typedef struct {
    u32 f_0;                // 0x0
    u32 f_4;                // 0x4
    u32 f_8;                // 0x8
} G_08BEE29C;
extern G_08BEE29C D_08BEE29C;

extern u8 D_08BEE2A8[];
extern s32 D_08BEE2E0;
extern s32 D_08BEE2E4;
// 0x08BF0170
typedef struct {

} G_08BF0170;
extern G_08BF0170 D_08BF0170;

// 0x08BF0AD0
typedef struct {

} G_08BF0AD0;
extern G_08BF0AD0 D_08BF0AD0;

extern Pair D_08BF18E0;
extern s8 D_08BF1DF8[];
extern s32 D_08BF2044;
extern Pair D_08BF2048;
extern s32 D_08BF26CC;
extern s32 D_08BF26D0;
extern u8 D_08BF4840[];
extern u8 D_08BF4868[];
// 0x08BF4888
typedef struct {
    u8 pad0[0xC];
    u8 f_C;                 // 0xC
    u8 pad1[0x13];
    s32 f_20;               // 0x20
} G_08BF4888;
extern G_08BF4888 D_08BF4888;

extern u8 D_08BF48D8[];
// 0x08BF4940
typedef struct {
    u8 f_0;                 // 0x0
    u8 pad0[0x6C];
    u8 f_6D;                // 0x6D
    u8 pad1[0x87E];
    u8 f_8EC;               // 0x8EC
} G_08BF4940;
extern G_08BF4940 D_08BF4940;

// 0x08BF5260
typedef struct {
    u8 pad0[0xC];
    u8 f_C;                 // 0xC
} G_08BF5260;
extern G_08BF5260 D_08BF5260;

extern u8 D_08BF5590[];
extern u8 D_08BF5598[];
extern u8 D_08BF5610[];
extern Pair D_08BF5640;
extern u8 D_08BF5648[];
extern u8 D_08BF5660[];
extern u8 D_08BF5678[];
extern u8 D_08BF5C80[];
extern u8 D_08C09CC0[];
// 0x08C0C060
typedef struct {
    u8 pad0[0x1048];
    s32 mode;               // 0x1048
} G_08C0C060;
extern G_08C0C060 D_08C0C060;

extern s32 D_08C0D160[];
extern u8 D_08C0D168[];
// 0x08C0D938
typedef struct {
    u8 pad0[0x2BB0];
    u8 f_2BB0;              // 0x2BB0
    u8 pad1[0x1A1];
    u8 f_2D52;              // 0x2D52
    u8 pad2[0x5];
    s32 count;              // 0x2D58
    u8 pad3[0x8C];
    s32 f_2DE8;             // 0x2DE8
    u8 pad4[0x8C];
    s32 f_2E78;             // 0x2E78
    u8 pad5[0x4];
    s32 f_2E80;             // 0x2E80
    u8 pad6[0x175];
    u8 f_2FF9;              // 0x2FF9
    u8 f_2FFA;              // 0x2FFA
    u8 pad7[0x8];
    u8 f_3003;              // 0x3003
    u8 f_3004;              // 0x3004
} G_08C0D938;
extern G_08C0D938 D_08C0D938;

// 0x08C10948
typedef struct {
    u8 pad0[0x14];
    u32 f_14;               // 0x14
} G_08C10948;
extern G_08C10948 D_08C10948;

// 0x08C10960
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C10960;
extern G_08C10960 D_08C10960;

extern u8 D_08C10978[];
extern u8 D_08C109B8[];
extern u8 D_08C109E0[];
extern u8 D_08C10AE0[];
// 0x08C10C48
typedef struct {
    u8 pad0[0x4];
    u8 f_4;                 // 0x4
} G_08C10C48;
extern G_08C10C48 D_08C10C48;

extern u8 D_08C10C58[];
extern u8 D_08C10D60[];
extern u8 D_08C10E10[];
extern Pair D_08C10E30;
extern u8 D_08C10E78[];
// 0x08C11058
typedef struct {
    u8 pad0[0xC];
    u32 f_C;                // 0xC
    u32 f_10;               // 0x10
} G_08C11058;
extern G_08C11058 D_08C11058;

extern u8 D_08C110E0[];
// 0x08C110F8
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C110F8;
extern G_08C110F8 D_08C110F8;

extern u8 D_08C11110[];
extern u8 D_08C11138[];
extern Pair D_08C11248;
extern Pair D_08C11250;
// 0x08C11258
typedef struct {
    u8 pad0[0x8];
    u8 f_8;                 // 0x8
    u8 pad1[0xA55];
    u8 f_A5E;               // 0xA5E
    u8 pad2[0x9];
    u32 f_A68;              // 0xA68
    u8 pad3[0x38];
    void* f_AA4;            // 0xAA4
    s32 f_AA8;              // 0xAA8
    u32 f_AAC;              // 0xAAC
    u8 f_AB0;               // 0xAB0
    u8 pad4[0x1];
    u16 f_AB2;              // 0xAB2
    u8 pad5[0x8];
    s32 f_ABC;              // 0xABC
    s32 f_AC0;              // 0xAC0
    u8 pad6[0x40];
    u8 f_B04;               // 0xB04
    u8 f_B05;               // 0xB05
    u8 f_B06;               // 0xB06
    u8 f_B07;               // 0xB07
    u8 f_B08;               // 0xB08
    u8 pad7[0xB7];
    u32 f_BC0;              // 0xBC0
    u8 pad8[0x7];
    u8 f_BCB;               // 0xBCB
    u8 f_BCC;               // 0xBCC
    u8 pad9[0x9];
    u8 f_BD6;               // 0xBD6
    u8 f_BD7;               // 0xBD7
    u8 pad10[0x1];
    u8 f_BD9;               // 0xBD9
} G_08C11258;
extern G_08C11258 D_08C11258;

// 0x08C11EA8
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C11EA8;
extern G_08C11EA8 D_08C11EA8;

// 0x08C11EC0
typedef struct {
    u32* p;                 // 0x0
} G_08C11EC0;
extern G_08C11EC0 D_08C11EC0;

extern u8 D_08C11EE0[];
extern u8 D_08C12000[];
// 0x08C16478
typedef struct {
    u8 pad0[0x8E];
    u8 f_8E;                // 0x8E
    u8 pad1[0x1];
    u8 f_90;                // 0x90
    u8 pad2[0x7B7];
    u8 f_848;               // 0x848
    u8 pad3[0x3];
    u32 f_84C;              // 0x84C
    s32 f_850;              // 0x850
    s32 f_854;              // 0x854
    s32 c;                  // 0x858
} G_08C16478;
extern G_08C16478 D_08C16478;

extern u8 D_08C16DB0[];
// 0x08C16E00
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C16E00;
extern G_08C16E00 D_08C16E00;

extern Pair D_08C16E18;
extern u8 D_08C16E40[];
extern Pair D_08C16E50;
// 0x08C16E58
typedef struct {
    u8 pad0[0x8];
    u16 v;                  // 0x8
} G_08C16E58;
extern G_08C16E58 D_08C16E58;

// 0x08C16E88
typedef struct {
    s32 f_0;                // 0x0
    s32 f_4;                // 0x4
    s16 c;                  // 0x8
    u8 pad0[0x2];
    s32 d;                  // 0xC
    s32 e;                  // 0x10
    s16 f_14;               // 0x14
} G_08C16E88;
extern G_08C16E88 D_08C16E88;

extern u8 D_08C16EA8[];
extern u8 D_08C17298[];
extern u8 D_08C172C8[];
// 0x08C18008
typedef struct {
    u8 pad0[0xF8];
    s32 f_F8;               // 0xF8
} G_08C18008;
extern G_08C18008 D_08C18008;

extern u8 D_08C18108[];
extern void* D_08C181B0;
extern u8 D_08C181C8[];
// 0x08C19298
typedef struct {
    u8 pad0[0x2B00];
    u32 f_2B00;             // 0x2B00
    s32 f_2B04;             // 0x2B04
    u8 pad1[0x8];
    u32 f_2B10;             // 0x2B10
    u8 pad2[0xC];
    s32 f_2B20;             // 0x2B20
    u8 pad3[0x30];
    u8 f_2B54;              // 0x2B54
} G_08C19298;
extern G_08C19298 D_08C19298;

// 0x08C1BDF0
typedef struct {
    u8 pad0[0xD80];
    u8 f_D80;               // 0xD80
} G_08C1BDF0;
extern G_08C1BDF0 D_08C1BDF0;

// 0x08C1CB88
typedef struct {
    u8 pad0[0x1C];
    s32 f_1C;               // 0x1C
} G_08C1CB88;
extern G_08C1CB88 D_08C1CB88;

extern u8 D_08C1CC38[];
extern Pair D_08C1CC70;
extern u8 D_08C1CC78[];
extern u8 D_08C1CCA0[];
extern u8 D_08C1CDD0[];
extern u8 D_08C1DCD0[];
extern u8 D_08C1F610[];
extern u8 D_08C1F890[];
extern u8 D_08C1F8A8[];
extern u8 D_08C1F8D0[];
extern u8 D_08C1F970[];
// 0x08C1F980
typedef struct {
    u8 pad0[0x14];
    u8 f_14;                // 0x14
    u8 pad1[0x7];
    u8 f_1C;                // 0x1C
    u8 pad2[0x7];
    u32 f_24;               // 0x24
} G_08C1F980;
extern G_08C1F980 D_08C1F980;

extern u8 D_08C1F9C8[];
extern u8 D_08C1F9E0[];
extern u8 D_08C1FA38[];
extern u8 D_08C1FA68[];
extern Pair D_08C1FCA0;
extern Pair D_08C1FCA8;
extern Pair D_08C1FCB0;
extern Pair D_08C1FCB8;
extern Pair D_08C1FCC0;
extern u8 D_08C1FCC8[];
extern Pair D_08C1FCE0;
// 0x08C1FCE8
typedef struct {
    u8 pad0[0xD4];
    s32 f_D4;               // 0xD4
} G_08C1FCE8;
extern G_08C1FCE8 D_08C1FCE8;

// 0x08C1FDC0
typedef struct {
    u8 pad0[0xD4];
    s32 f_D4;               // 0xD4
} G_08C1FDC0;
extern G_08C1FDC0 D_08C1FDC0;

extern u8 D_08C1FE98[];
extern Pair D_08C1FEA0;
extern Pair D_08C1FEA8;
extern u8 D_08C1FFC8[];
extern u8 D_08C20100[];
extern Pair D_08C20130;
extern u8 D_08C20170[];
extern Pair D_08C20178;
extern Pair D_08C20180;
extern Pair D_08C20188;
// 0x08C20190
typedef struct {
    s32 f_0;                // 0x0
    s32 f_4;                // 0x4
    s32 c;                  // 0x8
    s32 d;                  // 0xC
} G_08C20190;
extern G_08C20190 D_08C20190;

extern u8 D_08C201A0[];
extern Pair D_08C20380;
extern Pair D_08C20388;
// 0x08C20390
typedef struct {
    u8 f_0;                 // 0x0
    u8 f_1;                 // 0x1
    u8 pad0[0xE];
    u8 f_10;                // 0x10
    u8 pad1[0x8];
    u8 f_19;                // 0x19
} G_08C20390;
extern G_08C20390 D_08C20390;

// 0x08C20570
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C20570;
extern G_08C20570 D_08C20570;

// 0x08C20588
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08C20588;
extern G_08C20588 D_08C20588;

extern u8 D_08C205A0[];
extern u8 D_08C205B8[];
extern u8 D_08C205D0[];
extern u8 D_08C205F8[];
extern u8 D_08C20620[];
extern u8 D_08C20630[];
extern u8 D_08C20650[];
extern u8 D_08C20670[];
extern u8 D_08C206B8[];
extern u8 D_08C206E0[];
// 0x08C20708
typedef struct {
    u8 pad0[0x190];
    u8 f_190;               // 0x190
    u8 f_191;               // 0x191
} G_08C20708;
extern G_08C20708 D_08C20708;

extern u8 D_08C208A0[];
extern u8 D_08C20C60[];
extern u8 D_08C20C68[];
extern u8 D_08C20CB0[];
extern u8 D_08C20CF0[];
// 0x08C20D28
typedef struct {
    u8 pad0[0x30];
    u8 f_30;                // 0x30
} G_08C20D28;
extern G_08C20D28 D_08C20D28;

extern Pair D_08C20D78;
extern Pair D_08C20D80;
extern Pair D_08C20D88;
extern u8 D_08C20D90[];
extern u8 D_08C20D98[];
extern u8 D_08C20DE8[];
extern Pair D_08C20DF0;
extern u8 D_08C20E00[];
extern u8 D_08CB9E00[];
extern u8 D_08D52EC0;
extern u8 D_08D52F00;
extern s8 D_08D52F40;
extern u8 D_08D52F80;
extern u8 D_08D52FC0;
extern u8 D_08D53040;
extern u8 D_08D53080;
// 0x08D53100
typedef struct {
    s32 f_0;                // 0x0
    s32 f_4;                // 0x4
    s32 c;                  // 0x8
} G_08D53100;
extern G_08D53100 D_08D53100;

extern Pair D_08D53110;
extern Pair D_08D53118;
extern Pair D_08D53120;
extern u8 D_08D53128[];
extern Pair D_08D53228;
extern Pair D_08D53230;
// 0x08D53238
typedef struct {
    s32 f_0;                // 0x0
    s32 f_4;                // 0x4
} G_08D53238;
extern G_08D53238 D_08D53238;

extern Pair D_08D53240;
extern Pair D_08D53248;
extern u8 D_08D53E50[];
extern u8 D_08D542E8[];
extern u8 D_08D542F8[];
extern u8 D_08D54328[];
extern u8 D_08D54380[];
extern u8 D_08D54980[];
// 0x08D549A0
typedef struct {
    u8 pad0[0x38];
    u8 f_38;                // 0x38
    u8 pad1[0x1E7];
    u8 f_220;               // 0x220
    u8 pad2[0x2F7];
    u8 f_518;               // 0x518
} G_08D549A0;
extern G_08D549A0 D_08D549A0;

extern u8 D_08D559D8[];
extern Pair D_08D560E8;
extern u8 D_08D560F0[];
extern u8 D_08D57280[];
extern Pair D_08D57500;
extern u8 D_08D57578[];
extern Pair D_08D575E0;
extern Pair D_08D575E8;
extern Pair D_08D575F0;
extern Pair D_08D575F8;
extern Pair D_08D57600;
// 0x08D57608
typedef struct {
    u8 pad0[0x4];
    u16 f_4;                // 0x4
} G_08D57608;
extern G_08D57608 D_08D57608;

// 0x08D57620
typedef struct {
    u8 pad0[0x4];
    u16 f_4;                // 0x4
} G_08D57620;
extern G_08D57620 D_08D57620;

extern u8 D_08D57638[];
extern u8 D_08D57E58[];
extern Pair D_08D57E60;
extern u8 D_08D57E68[];
// 0x08D57E80
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08D57E80;
extern G_08D57E80 D_08D57E80;

// 0x08D57E98
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08D57E98;
extern G_08D57E98 D_08D57E98;

// 0x08D58EE8
typedef struct {
    void* head;             // 0x0
    u16 count;              // 0x4
} G_08D58EE8;
extern G_08D58EE8 D_08D58EE8;

extern Pair D_08D58F00;
extern s32 D_08D58F08[];
extern u8 D_08D58F10[];
extern u8 D_08D58F40[];
extern u8 D_08D58F58[];
extern u8 D_08D58F70[];
extern u8 D_08D58F88[];
extern u8 D_08D58FA0[];
extern u8 D_08D58FB8[];
extern u8 D_08D58FD0[];
extern u8 D_08D58FE8[];
extern u8 D_08D59000[];
extern s32 D_08D59020[];
extern u8 D_08D59028[];
extern u8 D_08D59080[];
extern Pair D_08D590A8;
extern s32 D_08D5A4B0[];
extern s32 D_08D5A8B0[];
extern s32 D_08D5AAB0[];
extern s32 D_08D5ACB0[];
// 0x08D5AEB0
typedef struct {
    s32 f_0;                // 0x0
    s32 f_4;                // 0x4
    s32 f_8;                // 0x8
    s32 f_C;                // 0xC
    s32 f_10;               // 0x10
    s32 f_14;               // 0x14
    s32 f_18;               // 0x18
} G_08D5AEB0;
extern G_08D5AEB0 D_08D5AEB0;

extern u8 D_08D5AF00[];
extern Pair D_08DA35E8;
extern Pair D_08DA35F0;
extern Pair D_08DA35F8;
extern Pair D_08DA3600;
// 0x08DA3608
typedef struct { s32 a; s32 b; u8 f; u8 p[3]; } G_08DA3608;
extern G_08DA3608 D_08DA3608[];

extern Pair D_08DA3678;
extern Pair D_08DA3700;
extern Pair D_08DA3708;
extern Pair D_08DA3710;
extern Pair D_08DA3718;
extern u8 D_08DA3720[];
extern Pair D_08DA3780;
extern Pair D_08DA3788;
extern Pair D_08DA3790;
extern u8 D_1000041B[];

#endif
