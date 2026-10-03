#pragma once

/*
  Zela Dumper 
   Made by king_okr, vws6c & pibbly
   rbx WindowsPlayer
   Time taken 60.90s
   Offsets found 155
   Date 2026-10-03 17:11:59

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
    const uintptr_t Print = REBASE(0x1D2EEB0);
    const uintptr_t ScriptContextResume = REBASE(0x42A7E60);
    const uintptr_t GetLuaStateForInstance = REBASE(0x41FE9B0);
    const uintptr_t GetLuaState = REBASE(0x49A3F30);
    const uintptr_t GetPropertyData = REBASE(0x91F0); //?
    const uintptr_t GetTLSPointer = REBASE(0x7320);

    namespace Luau
    {
        const uintptr_t Luau_Execute = REBASE(0x2681D50);
        const uintptr_t LuaO_NilObject = REBASE(0x6507CD8);
        const uintptr_t LuaH_DummyNode = REBASE(0x6504798);
        // luaT_Eventnames Not found
        const uintptr_t luaf_newproto = REBASE(0x267B5F0);
        // freeobj Not found
        const uintptr_t luaF_freeproto = REBASE(0x267BCD0);
        const uintptr_t PushInstance = REBASE(0x41E64E0);
        // loadsafe Not found
        const uintptr_t ConnectionDisconnect = REBASE(0x41C0290);
        const uintptr_t luaL_typerrorL = REBASE(0x263FAB0);
        const uintptr_t luaL_argerrorL = REBASE(0x2679720);
    }

    namespace RemoteEvent //(credits ravage)
    {
        const uintptr_t FireClient = REBASE(0x34D7260);
        const uintptr_t FireServer = REBASE(0x34D70C0);
        const uintptr_t InvokeServer = REBASE(0x359C6E0);
        const uintptr_t InvokeClient = REBASE(0x359C8E0);
        const uintptr_t FireAllClients = REBASE(0x34D759F);
    }

    namespace Raycast
    {
        const uintptr_t RaycastBoundDesc = REBASE(0x830AF80); //?
        const uintptr_t RaycastBoundFn = 0x80;
    }

    namespace LuaLib
    {
        const uintptr_t print = REBASE(0x269DEE0);
        const uintptr_t assert = REBASE(0x26A4FE0);
        const uintptr_t error = REBASE(0x269E340);
        const uintptr_t gcinfo = REBASE(0x26A3920);
        const uintptr_t getfenv = REBASE(0x269F940);
        const uintptr_t getmetatable = REBASE(0x269ED80);
        const uintptr_t next = REBASE(0x26A4530);
        const uintptr_t newproxy = REBASE(0x26A5F20);
        const uintptr_t rawequal = REBASE(0x269FC30);
        const uintptr_t rawget = REBASE(0x269FD40);
        const uintptr_t rawset = REBASE(0x26A0760);
        const uintptr_t rawlen = REBASE(0x26A3880);
        const uintptr_t select = REBASE(0x26A5090);
        const uintptr_t setfenv = REBASE(0x269FA00);
        const uintptr_t setmetatable = REBASE(0x269EF10);
        const uintptr_t tonumber = REBASE(0x269DFB0);
        const uintptr_t tostring = REBASE(0x26A5EC0);
        const uintptr_t type = REBASE(0x26A3940);
        const uintptr_t typeof = REBASE(0x26A3F40);
        // pcall Not found
    }

    namespace StringLib
    {
        const uintptr_t byte = REBASE(0x579F8D0);
        const uintptr_t find = REBASE(0x57A1770);
        const uintptr_t format = REBASE(0x57A3740);
        const uintptr_t gmatch = REBASE(0x57A1B60);
        const uintptr_t gsub = REBASE(0x57A3130);
        const uintptr_t len = REBASE(0x579E3E0);
        const uintptr_t lower = REBASE(0x579F040);
        const uintptr_t match = REBASE(0x57A1780);
        const uintptr_t pack = REBASE(0x57A5320);
        const uintptr_t packsize = REBASE(0x57A5C90);
        const uintptr_t rep = REBASE(0x579F2E0);
        const uintptr_t reverse = REBASE(0x579EEF0);
        const uintptr_t split = REBASE(0x57A3D70);
        const uintptr_t sub = REBASE(0x579E490);
        const uintptr_t unpack = REBASE(0x57A6000);
        const uintptr_t upper = REBASE(0x579F190);
        const uintptr_t char_ = REBASE(0x579FB60);
    }

    namespace TableLib
    {
        const uintptr_t clear = REBASE(0x57966F0);
        const uintptr_t clone = REBASE(0x5796990);
        const uintptr_t concat = REBASE(0x57936F0);
        const uintptr_t create = REBASE(0x5795A60);
        const uintptr_t foreach = REBASE(0x578E730);
        const uintptr_t foreachi = REBASE(0x578D9C0);
        const uintptr_t freeze = REBASE(0x5796740);
        const uintptr_t getn = REBASE(0x578FB70);
        const uintptr_t insert = REBASE(0x5790C80);
        const uintptr_t isfrozen = REBASE(0x57968C0);
        const uintptr_t maxn = REBASE(0x578F8B0);
        const uintptr_t move = REBASE(0x57911F0);
        const uintptr_t remove = REBASE(0x5790E80);
        const uintptr_t sort = REBASE(0x57958E0);
        const uintptr_t pack = REBASE(0x5793A10);
        const uintptr_t unpack = REBASE(0x5794250);
        const uintptr_t find = REBASE(0x5796250);
    }

    namespace Bit32Lib
    {
        const uintptr_t arshift = REBASE(0x57BA5A0);
        const uintptr_t band = REBASE(0x57BA010);
        const uintptr_t bnot = REBASE(0x57BA2C0);
        const uintptr_t bor = REBASE(0x57BA0C0);
        const uintptr_t btest = REBASE(0x57BA040);
        const uintptr_t bxor = REBASE(0x57BA1C0);
        const uintptr_t byteswap = REBASE(0x57BAE00);
        const uintptr_t countlz = REBASE(0x57BAB60);
        const uintptr_t countrz = REBASE(0x57BACB0);
        const uintptr_t extract = REBASE(0x57BA960);
        const uintptr_t lrotate = REBASE(0x57BA790);
        const uintptr_t lshift = REBASE(0x57BA350);
        const uintptr_t replace = REBASE(0x57BAA20);
        const uintptr_t rrotate = REBASE(0x57BA810);
        const uintptr_t rshift = REBASE(0x57BA470);
    }

    namespace Utf8Lib
    {
        const uintptr_t codepoint = REBASE(0x579A340);
        const uintptr_t codes = REBASE(0x579B3E0);
        const uintptr_t offset = REBASE(0x579AE90);
        const uintptr_t char_ = REBASE(0x579A6E0);
        const uintptr_t len = REBASE(0x579A060);
    }

    namespace CoroutineLib
    {
        const uintptr_t close_ = REBASE(0x57B6330);
        const uintptr_t isyieldable = REBASE(0x57B62A0);
        const uintptr_t running = REBASE(0x57B6230);
        const uintptr_t status = REBASE(0x57B3F30);
        const uintptr_t wrap = REBASE(0x57B5F60);
        const uintptr_t yield = REBASE(0x57B61D0);
        const uintptr_t create = REBASE(0x57B59B0);
        // resume Not found
    }

    namespace BufferLib
    {
        const uintptr_t fromstring = REBASE(0x57AF500);
        const uintptr_t readbits = REBASE(0x57B0D00);
        const uintptr_t readf32 = REBASE(0x57B1AC0);
        const uintptr_t readf64 = REBASE(0x57B1C30);
        const uintptr_t readi16 = REBASE(0x57B1540);
        const uintptr_t readi32 = REBASE(0x57B1800);
        const uintptr_t readi8 = REBASE(0x57B1280);
        const uintptr_t readinteger = REBASE(0x57AFB50);
        const uintptr_t readstring = REBASE(0x57AFDA0);
        const uintptr_t readu16 = REBASE(0x57B16A0);
        const uintptr_t readu32 = REBASE(0x57B1960);
        const uintptr_t readu8 = REBASE(0x57B13E0);
        const uintptr_t writebits = REBASE(0x57B0F40);
        const uintptr_t writef32 = REBASE(0x57B2210);
        const uintptr_t writef64 = REBASE(0x57B23A0);
        const uintptr_t writei16 = REBASE(0x57B1F10);
        const uintptr_t writei32 = REBASE(0x57B2090);
        const uintptr_t writei8 = REBASE(0x57B1D90);
        const uintptr_t writeinteger = REBASE(0x57AFC60);
        const uintptr_t writestring = REBASE(0x57B0470);
        const uintptr_t writeu16 = REBASE(0x57B1F10);
        const uintptr_t writeu32 = REBASE(0x57B2090);
        const uintptr_t writeu8 = REBASE(0x57B1D90);
        const uintptr_t copy = REBASE(0x57B07C0);
        const uintptr_t fill = REBASE(0x57B0AB0);
        const uintptr_t len = REBASE(0x57B0710);
        const uintptr_t tostring = REBASE(0x57AF5D0);
        const uintptr_t create = REBASE(0x57AF450);
    }

    namespace Task
    {
        const uintptr_t spawn = REBASE(0x4369DE0);
        const uintptr_t defer = REBASE(0x4369920);
        const uintptr_t delay = REBASE(0x436A170);
        const uintptr_t wait = REBASE(0x436A470);
        const uintptr_t cancel = REBASE(0x436A670);
        const uintptr_t synchronize = REBASE(0x4368870);
        const uintptr_t desynchronize = REBASE(0x4368CE0);
    }

    namespace ExtraSpace
    {
        const uintptr_t RequireBypass = REBASE(0xAD0);
        const uintptr_t IsCoreScript = REBASE(0x158);
        const uintptr_t LockViolationInstanceCrash = REBASE(0x86E0D10); //?
    }

    namespace Globals
    {
        const uintptr_t IdentityPtr = REBASE(0x82D23D8);
    }

    namespace TaskScheduler
    {
        const uintptr_t TaskSchedulerTargetFps = REBASE(0x8319D48);
        const uintptr_t TaskSchedulerPointer = REBASE(0x8AFF298);
        const uintptr_t JobStart = 0xC8;
        const uintptr_t JobName = 0x18;
    }

    namespace Raknet
    {
        const uintptr_t RaknetSend = REBASE(0x2868B60);
        const uintptr_t RaknetReceive = REBASE(0x2869120);
        const uintptr_t DeallocatePacket = REBASE(0x28697C0);
        const uintptr_t vtable = REBASE(0x6CF1758);
    }
}

namespace Roblox
{
    inline auto Print = (uintptr_t(*)(int, const char*, ...))Offsets::Print;
    inline auto Luau_Execute = (void(__fastcall*)(lua_State*))Offsets::Luau::Luau_Execute;
    inline auto GetLuaStateForInstance = (lua_State*(__fastcall*)(uint64_t, uint64_t*, uint64_t*))Offsets::GetLuaStateForInstance;
    inline auto ScriptContextResume = (uint64_t(__fastcall*)(uint64_t, YieldState*, YieldingLuaThread**, uint32_t, uint8_t, uint64_t))Offsets::ScriptContextResume;
}
