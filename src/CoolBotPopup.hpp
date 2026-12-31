
#pragma once

#include <Geode/Geode.hpp>

using namespace geode::prelude;

class CoolBotPopup : public geode::Popup<> {
protected:
    bool setup() override;

    void onRecord(CCObject*);
    void onStop(CCObject*);
    void onImport(CCObject*);
    void onExport(CCObject*);
    void onPlay(CCObject*);

public:
    static CoolBotPopup* create();
};
