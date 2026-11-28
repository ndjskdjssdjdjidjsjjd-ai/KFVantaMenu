
#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>

using namespace geode::prelude;

class VantaPopup : public FLAlertLayer {
protected:
    bool init() {
        if (!FLAlertLayer::init(
            320,
            220,
            "goldFont.fnt",
            "KF VANTA MENU",
            "Close",
            nullptr,
            300.f
        )) {
            return false;
        }

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto title = CCLabelBMFont::create(
            "KFVantaMenu V1",
            "goldFont.fnt"
        );

        title->setScale(0.65f);
        title->setPosition({
            winSize.width / 2,
            winSize.height / 2 + 75
        });

        m_mainLayer->addChild(title);

        auto info = CCLabelBMFont::create(
            "BY KAIZ\n"
            "50 FEATURE PLAN\n"
            "5 BACKGROUND THEMES\n\n"
            "Fire | Spring | Winter\n"
            "Summer | Galaxy\n\n"
            "V1.0.0",
            "bigFont.fnt"
        );

        info->setScale(0.42f);
        info->setAlignment(kCCTextAlignmentCenter);
        info->setPosition({
            winSize.width / 2,
            winSize.height / 2 - 5
        });

        m_mainLayer->addChild(info);

        return true;
    }

public:
    static VantaPopup* create() {
        auto ret = new VantaPopup();

        if (ret && ret->init()) {
            ret->autorelease();
            return ret;
        }

        CC_SAFE_DELETE(ret);
        return nullptr;
    }
};

class $modify(VantaMenuLayer, MenuLayer) {
    bool init() {
        if (!MenuLayer::init()) {
            return false;
        }

        auto winSize = CCDirector::sharedDirector()->getWinSize();

        auto sprite = ButtonSprite::create(
            "KF VANTA",
            85,
            true,
            "goldFont.fnt",
            "GJ_button_01.png",
            30.f,
            1.f
        );

        auto button = CCMenuItemSpriteExtra::create(
            sprite,
            this,
            menu_selector(VantaMenuLayer::openVanta)
        );

        auto menu = CCMenu::create();

        menu->addChild(button);

        menu->setPosition({
            winSize.width - 65.f,
            35.f
        });

        this->addChild(menu, 100);

        return true;
    }

    void openVanta(CCObject*) {
        VantaPopup::create()->show();
    }
};
