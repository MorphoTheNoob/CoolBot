
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

#include "CoolBotPopup.hpp"

using namespace geode::prelude;

class $modify(CoolBotMenu, MenuLayer) {

    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto menu = this->getChildByID("main-menu");

        if (!menu) {
            log::warn("CoolBot: Main menu not found");
            return true;
        }

        auto sprite = CCSprite::createWithSpriteFrameName(
            "GJ_playBtn2_001.png"
        );

        if (!sprite) {
            log::warn("CoolBot: Button sprite not found");
            return true;
        }

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(CoolBotMenu::onCoolBot)
        );

        button->setID("coolbot-button"_spr);

        menu->addChild(button);
        menu->updateLayout();

        return true;
    }

    void onCoolBot(CCObject*) {
        auto popup = CoolBotPopup::create();

        if (popup) {
            popup->show();
        }
    }
};
