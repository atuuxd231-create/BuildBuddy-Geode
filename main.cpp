#include <Geode/Geode.hpp>
#include <Geode/modify/EditorUI.hpp>

using namespace geode::prelude;

class BuildBuddyPopup : public Popup<> {
protected:
    bool setup() override {
        this->setTitle("BuildBuddy Assistant");
        auto win = CCDirector::sharedDirector()->getWinSize();

        auto hint = CCLabelBMFont::create("Choose building help:", "bigFont.fnt");
        hint->setScale(.45f);
        hint->setPosition({win.width / 2, win.height / 2 + 35.f});
        this->addChild(hint);

        auto menu = CCMenu::create();
        auto deco = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Decoration"),
            this, menu_selector(BuildBuddyPopup::onDecoration));
        auto gameplay = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Gameplay"),
            this, menu_selector(BuildBuddyPopup::onGameplay));
        auto palette = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("Palette"),
            this, menu_selector(BuildBuddyPopup::onPalette));

        deco->setPosition({-85.f, 0.f});
        gameplay->setPosition({0.f, 0.f});
        palette->setPosition({85.f, 0.f});
        menu->addChild(deco);
        menu->addChild(gameplay);
        menu->addChild(palette);
        menu->setPosition({win.width / 2, win.height / 2 - 15.f});
        this->addChild(menu);

        auto note = CCLabelBMFont::create("Prototype: preset advice, no live AI yet.", "bigFont.fnt");
        note->setScale(.30f);
        note->setPosition({win.width / 2, win.height / 2 - 55.f});
        this->addChild(note);
        return true;
    }

    void onDecoration(CCObject*) {
        FLAlertLayer::create("BuildBuddy", "Use one focal point, a few supporting details, and consistent glow. Leave some empty space so the scene stays readable.", "OK")->show();
    }
    void onGameplay(CCObject*) {
        FLAlertLayer::create("BuildBuddy", "Test a short gameplay pattern first, then add variation. Give players room after fast sections and avoid blind jumps.", "OK")->show();
    }
    void onPalette(CCObject*) {
        FLAlertLayer::create("BuildBuddy", "Palette idea: dark blue background, cyan highlights, and white details. Keep one main color and one accent.", "OK")->show();
    }
public:
    static BuildBuddyPopup* create() {
        auto ret = new BuildBuddyPopup();
        if (ret && ret->init(320.f, 190.f)) {
            ret->autorelease();
            return ret;
        }
        CC_SAFE_DELETE(ret);
        return nullptr;
    }
};

class $modify(BuildBuddyEditorUI, EditorUI) {
    bool init(LevelEditorLayer* editorLayer) {
        if (!EditorUI::init(editorLayer)) return false;
        auto menu = CCMenu::create();
        menu->setID("buildbuddy-menu");
        menu->setPosition({30.f, 30.f});
        auto button = CCMenuItemSpriteExtra::create(
            ButtonSprite::create("AI"),
            this, menu_selector(BuildBuddyEditorUI::onBuildBuddy));
        button->setID("buildbuddy-open-button");
        menu->addChild(button);
        this->addChild(menu, 999);
        return true;
    }
    void onBuildBuddy(CCObject*) {
        BuildBuddyPopup::create()->show();
    }
};
