#pragma once
#include <map>
#include <cstdint>
class AudBgm;
class JAIStreamMgr;
namespace Native {
// Native retry state stays outside retail class layouts used by cached code.
struct PendingStreamBgm { std::uint32_t id; bool lock; JAIStreamMgr* manager; bool paused=false; };
inline std::map<const AudBgm*, PendingStreamBgm>& pendingStreamBgm() {
    static std::map<const AudBgm*, PendingStreamBgm> pending;
    return pending;
}
inline bool hasPendingBgm(const AudBgm* bgm) { return pendingStreamBgm().count(bgm) != 0; }
inline void cancelPendingBgmStarts(JAIStreamMgr* manager, std::uint32_t id=0xffffffffu) {
    auto& pending=pendingStreamBgm();
    for(auto i=pending.begin();i!=pending.end();){
        if(i->second.manager==manager&&(id==0xffffffffu||i->second.id==id))i=pending.erase(i);
        else ++i;
    }
}
}
