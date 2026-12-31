
#include "CoolBotPopup.hpp"

bool CoolBotPopup::setup() {
    this->setTitle("CoolBot");

    auto size = m_mainLayer->getContentSize();

    auto record = CCMenuItemSpriteExtra::create(
        ButtonSprite::create("Record", "goldFont.fnt", "GJ_button_01.png"),
        this,
        menu_selector(CoolBotPopup::onRecord)
    );

    auto stop = CCMenuItemSpriteExtra::create(
        ButtonSprite::create("Stop", "goldFont.fnt", "GJ_button_05.png"),
        this,
        menu_selector(CoolBotPopup::onStop)
    );

    auto play = CCMenuItemSpriteExtra::create(
        ButtonSprite::create("Play", "goldFont.fnt", "GJ_button_02.png"),
        this,
        menu_selector(CoolBotPopup::onPlay)
    );

    auto importBtn = CCMenuItemSpriteExtra::create(
        ButtonSprite::create("Import", "goldFont.fnt", "GJ_button_04.png"),
        this,
        menu_selector(CoolBotPopup::onImport)
    );

    auto exportBtn = CCMenuItemSpriteExtra::create(
        ButtonSprite::create("Export", "goldFont.fnt", "GJ_button_04.png"),
        this,
        menu_selector(CoolBotPopup::onExport)
    );

    auto menu = CCMenu::create();
    menu->addChild(record);
    menu->addChild(stop);
    menu->addChild(play);
    menu->addChild(importBtn);
    menu->addChild(exportBtn);

    record->setPosition({-90, 35});
    stop->setPosition({90, 35});
    play->setPosition({0, -5});
    importBtn->setPosition({-90, -45});
    exportBtn->setPosition({90, -45});

    m_mainLayer->addChild(menu);

    return true;
}

CoolBotPopup* CoolBotPopup::create() {
    auto ret = new CoolBotPopup();

    if (ret->initAnchored(320, 220)) {
        ret->autorelease();
        return ret;
    }

    delete ret;
    return nullptr;
}

void CoolBotPopup::onRecord(CCObject*) {
    FLAlertLayer::create("CoolBot", "Recorder integration pending.", "OK")->show();
}

void CoolBotPopup::onStop(CCObject*) {
    FLAlertLayer::create("CoolBot", "Recorder stopped.", "OK")->show();
}

void CoolBotPopup::onPlay(CCObject*) {
    FLAlertLayer::create("CoolBot", "Playback integration pending.", "OK")->show();
}

void CoolBotPopup::onImport(CCObject*) {
    FLAlertLayer::create("CoolBot", "Import integration pending.", "OK")->show();
}

void CoolBotPopup::onExport(CCObject*) {
    FLAlertLayer::create("CoolBot", "Export integration pending.", "OK")->show();
}
