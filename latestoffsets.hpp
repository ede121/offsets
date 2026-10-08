#pragma once

/*
  Zela Dumper 
   Made by king_okr, vws6c & pibbly
   rbx WindowsPlayer
   Time taken 28.44s
   Offsets found 154
   Date 2026-10-08 18:13:38

*/

#include <cstdint>
#include <Windows.h>

struct lua_State;
struct YieldState;
struct YieldingLuaThread;
struct DataModel;
struct TaskScheduler;

#define REBASE(Address) (Address + reinterpret_cast<uintptr_t>(GetModuleHandleA(nullptr)))

namespace Offsets
{
    const uintptr_t Print = REBASE(0x1C65A30);
    const uintptr_t ScriptContextResume = REBASE(0x423C6F0);
    const uintptr_t GetLuaStateForInstance = REBASE(0x41921C0);
    const uintptr_t GetLuaState = REBASE(0x4974B80);
    const uintptr_t GetTLSPointer = REBASE(0x6BB0);

    namespace Luau
    {
        const uintptr_t Luau_Execute = REBASE(0x25CB0D0);
        const uintptr_t LuaO_NilObject = REBASE(0x6504708);
        const uintptr_t LuaH_DummyNode = REBASE(0x6500E48);
        // luaT_Eventnames Not found
        const uintptr_t luaf_newproto = REBASE(0x25C4A40);
        const uintptr_t freeobj = REBASE(0x25AED80);
        const uintptr_t luaF_freeproto = REBASE(0x25C5110);
        const uintptr_t PushInstance = REBASE(0x417A040);
        // loadsafe Not found
        const uintptr_t ConnectionDisconnect = REBASE(0x41547C0);
        // luaM_toobig Not found
        const uintptr_t luaL_typerrorL = REBASE(0x2587960);
        const uintptr_t luaL_argerrorL = REBASE(0x25C2B50);
    }

    namespace RemoteEvent (credits ravage)
    {
        const uintptr_t FireClient = REBASE(0x3449880);
        const uintptr_t FireServer = REBASE(0x34496E0);
        const uintptr_t InvokeServer = REBASE(0x351D600);
        const uintptr_t InvokeClient = REBASE(0x351D6D0);
        const uintptr_t FireAllClients = REBASE(0x3449BBF);
    }

    namespace Raycast
    {
        const uintptr_t RaycastBoundDesc = REBASE(0x8364BB0);
    }

    namespace LuaLib
    {
        const uintptr_t print = REBASE(0x25E7350);
        const uintptr_t assert = REBASE(0x25EE450);
        const uintptr_t error = REBASE(0x25E77B0);
        const uintptr_t gcinfo = REBASE(0x25ECD90);
        const uintptr_t getfenv = REBASE(0x25E8DA0);
        const uintptr_t getmetatable = REBASE(0x25E81F0);
        const uintptr_t next = REBASE(0x25ED9A0);
        const uintptr_t newproxy = REBASE(0x25EF370);
        const uintptr_t rawequal = REBASE(0x25E9090);
        const uintptr_t rawget = REBASE(0x25E91A0);
        const uintptr_t rawset = REBASE(0x25E9BC0);
        const uintptr_t rawlen = REBASE(0x25ECCF0);
        const uintptr_t select = REBASE(0x25EE500);
        const uintptr_t setfenv = REBASE(0x25E8E60);
        const uintptr_t setmetatable = REBASE(0x25E8380);
        const uintptr_t tonumber = REBASE(0x25E7420);
        const uintptr_t tostring = REBASE(0x25EF310);
        const uintptr_t type = REBASE(0x25ECDB0);
        const uintptr_t typeof = REBASE(0x25ED3B0);
        // pcall Not found
    }

    namespace StringLib
    {
        const uintptr_t byte = REBASE(0x57734D0);
        const uintptr_t find = REBASE(0x5775390);
        const uintptr_t format = REBASE(0x5777360);
        const uintptr_t gmatch = REBASE(0x5775780);
        const uintptr_t gsub = REBASE(0x5776D50);
        const uintptr_t len = REBASE(0x5771FB0);
        const uintptr_t lower = REBASE(0x5772C30);
        const uintptr_t match = REBASE(0x57753A0);
        const uintptr_t pack = REBASE(0x577AB00);
        const uintptr_t packsize = REBASE(0x577B470);
        const uintptr_t rep = REBASE(0x5772ED0);
        const uintptr_t reverse = REBASE(0x5772AE0);
        const uintptr_t split = REBASE(0x5777990);
        const uintptr_t sub = REBASE(0x5772060);
        const uintptr_t unpack = REBASE(0x577B7E0);
        const uintptr_t upper = REBASE(0x5772D80);
        const uintptr_t char_ = REBASE(0x5773760);
    }

    namespace TableLib
    {
        const uintptr_t clear = REBASE(0x576A290);
        const uintptr_t clone = REBASE(0x576A530);
        const uintptr_t concat = REBASE(0x5767290);
        const uintptr_t create = REBASE(0x5769610);
        const uintptr_t foreach = REBASE(0x57622E0);
        const uintptr_t foreachi = REBASE(0x5761580);
        const uintptr_t freeze = REBASE(0x576A2E0);
        const uintptr_t getn = REBASE(0x5763710);
        const uintptr_t insert = REBASE(0x5764810);
        const uintptr_t isfrozen = REBASE(0x576A460);
        const uintptr_t maxn = REBASE(0x5763450);
        const uintptr_t move = REBASE(0x5764D80);
        const uintptr_t remove = REBASE(0x5764A10);
        const uintptr_t sort = REBASE(0x5769490);
        const uintptr_t pack = REBASE(0x57675B0);
        const uintptr_t unpack = REBASE(0x5767E10);
        const uintptr_t find = REBASE(0x5769DF0);
    }

    namespace Bit32Lib
    {
        const uintptr_t arshift = REBASE(0x578FF30);
        const uintptr_t band = REBASE(0x578F9A0);
        const uintptr_t bnot = REBASE(0x578FC50);
        const uintptr_t bor = REBASE(0x578FA50);
        const uintptr_t btest = REBASE(0x578F9D0);
        const uintptr_t bxor = REBASE(0x578FB50);
        const uintptr_t byteswap = REBASE(0x5790790);
        const uintptr_t countlz = REBASE(0x57904F0);
        const uintptr_t countrz = REBASE(0x5790640);
        const uintptr_t extract = REBASE(0x57902F0);
        const uintptr_t lrotate = REBASE(0x5790120);
        const uintptr_t lshift = REBASE(0x578FCE0);
        const uintptr_t replace = REBASE(0x57903B0);
        const uintptr_t rrotate = REBASE(0x57901A0);
        const uintptr_t rshift = REBASE(0x578FE00);
    }

    namespace Utf8Lib
    {
        const uintptr_t codepoint = REBASE(0x576DF00);
        const uintptr_t codes = REBASE(0x576EF80);
        const uintptr_t offset = REBASE(0x576EA30);
        const uintptr_t char_ = REBASE(0x576E2A0);
        const uintptr_t len = REBASE(0x576DC20);
    }

    namespace CoroutineLib
    {
        const uintptr_t close_ = REBASE(0x578BBE0);
        const uintptr_t isyieldable = REBASE(0x578BB50);
        const uintptr_t running = REBASE(0x578BAE0);
        const uintptr_t status = REBASE(0x57897D0);
        const uintptr_t wrap = REBASE(0x578B810);
        const uintptr_t yield = REBASE(0x578BA80);
        const uintptr_t create = REBASE(0x578B250);
        // resume Not found
    }

    namespace BufferLib
    {
        const uintptr_t fromstring = REBASE(0x5784DB0);
        const uintptr_t readbits = REBASE(0x57865C0);
        const uintptr_t readf32 = REBASE(0x5787380);
        const uintptr_t readf64 = REBASE(0x57874F0);
        const uintptr_t readi16 = REBASE(0x5786E00);
        const uintptr_t readi32 = REBASE(0x57870C0);
        const uintptr_t readi8 = REBASE(0x5786B40);
        const uintptr_t readinteger = REBASE(0x5785400);
        const uintptr_t readstring = REBASE(0x5785650);
        const uintptr_t readu16 = REBASE(0x5786F60);
        const uintptr_t readu32 = REBASE(0x5787220);
        const uintptr_t readu8 = REBASE(0x5786CA0);
        const uintptr_t writebits = REBASE(0x5786800);
        const uintptr_t writef32 = REBASE(0x5787AD0);
        const uintptr_t writef64 = REBASE(0x5787C60);
        const uintptr_t writei16 = REBASE(0x57877D0);
        const uintptr_t writei32 = REBASE(0x5787950);
        const uintptr_t writei8 = REBASE(0x5787650);
        const uintptr_t writeinteger = REBASE(0x5785510);
        const uintptr_t writestring = REBASE(0x5785D30);
        const uintptr_t writeu16 = REBASE(0x57877D0);
        const uintptr_t writeu32 = REBASE(0x5787950);
        const uintptr_t writeu8 = REBASE(0x5787650);
        const uintptr_t copy = REBASE(0x5786080);
        const uintptr_t fill = REBASE(0x5786370);
        const uintptr_t len = REBASE(0x5785FD0);
        const uintptr_t tostring = REBASE(0x5784E80);
        const uintptr_t create = REBASE(0x5784D00);
    }

    namespace Task
    {
        const uintptr_t spawn = REBASE(0x4305880);
        const uintptr_t defer = REBASE(0x4305390);
        const uintptr_t delay = REBASE(0x4305C20);
        const uintptr_t wait = REBASE(0x4305F30);
        const uintptr_t cancel = REBASE(0x4306140);
        const uintptr_t synchronize = REBASE(0x43042E0);
        const uintptr_t desynchronize = REBASE(0x4304750);
    }

    namespace ExtraSpace
    {
        const uintptr_t RequireBypass = REBASE(0x975);
        const uintptr_t IsCoreScript = REBASE(0x158);
        const uintptr_t LockViolationInstanceCrash = REBASE(0x8749848);
    }

    namespace Globals
    {
        const uintptr_t IdentityPtr = REBASE(0x835AD38);
    }

    namespace TaskScheduler
    {
        const uintptr_t TaskSchedulerTargetFps = REBASE(0x83E7808);
        const uintptr_t TaskSchedulerPointer = REBASE(0x8B79120);
        const uintptr_t JobStart = 0xC8;
        const uintptr_t JobName = 0x18;
    }

    namespace Raknet
    {
        const uintptr_t RaknetSend = REBASE(0x27B05B0);
        const uintptr_t RaknetReceive = REBASE(0x27B0B70);
        const uintptr_t DeallocatePacket = REBASE(0x27B1210);
        const uintptr_t vtable = REBASE(0x6D03FC8);
    }

}

namespace Roblox
{
    inline auto Print = (uintptr_t(*)(int, const char*, ...))Offsets::Print;
    inline auto Luau_Execute = (void(__fastcall*)(lua_State*))Offsets::Luau::Luau_Execute;
    inline auto GetLuaStateForInstance = (lua_State*(__fastcall*)(uint64_t, uint64_t*, uint64_t*))Offsets::GetLuaStateForInstance;
    inline auto ScriptContextResume = (uint64_t(__fastcall*)(uint64_t, YieldState*, YieldingLuaThread**, uint32_t, uint8_t, uint64_t))Offsets::ScriptContextResume;
}
