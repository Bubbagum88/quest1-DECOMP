package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AvatarEditor {
    public static final int ACQUIRE_FREE_ITEM = 231937243;
    public static final int AUTOGEN_SERVICE = 231933395;
    public static final int EMBODIED_EDITOR_NATIVE_E2E = 231933222;
    public static final int EMBODIMENT_EDITOR_LOAD = 231933998;
    public static final int IMMERSIVE_AVATAR_EFFECT_LOAD = 231936990;
    public static final int INIT = 231946153;
    public static final int LAUNCH_TTRC = 231947210;
    public static final int LOAD_CART_MODAL = 231948265;
    public static final int LOAD_CATEGORY = 231938475;
    public static final int LOAD_CHOICE_PREVIEW = 231936062;
    public static final int LOAD_FULL_PREVIEW = 231941373;
    public static final short MODULE_ID = 3539;
    public static final int RAV_E2E = 231947811;
    public static final int RAV_FIRST_FRAME_AFTER_EFFECT_SET = 231943291;
    public static final int RAV_FIRST_RENDER_FRAME_FROM_INIT = 231944056;
    public static final int RAV_GLB_LOAD_IN_EFFECT = 231940913;
    public static final int RAV_SET_EFFECT = 231941967;
    public static final int SAVE_AVATAR = 231946682;
    public static final int SWITCH_TAB = 231932939;
    public static final int TTRC = 231933580;
    public static final int TTRC_CHOICE_PREVIEW_IMG = 231937006;
    public static final int TTRC_SKIN_TONE_SCREEN = 231943159;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1035:
                return "AVATAR_EDITOR_SWITCH_TAB";
            case 1318:
                return "AVATAR_EDITOR_EMBODIED_EDITOR_NATIVE_E2E";
            case 1491:
                return "AVATAR_EDITOR_AUTOGEN_SERVICE";
            case 1676:
                return "AVATAR_EDITOR_TTRC";
            case 2094:
                return "AVATAR_EDITOR_EMBODIMENT_EDITOR_LOAD";
            case 4158:
                return "AVATAR_EDITOR_LOAD_CHOICE_PREVIEW";
            case 5086:
                return "AVATAR_EDITOR_IMMERSIVE_AVATAR_EFFECT_LOAD";
            case 5102:
                return "AVATAR_EDITOR_TTRC_CHOICE_PREVIEW_IMG";
            case 5339:
                return "AVATAR_EDITOR_ACQUIRE_FREE_ITEM";
            case 6571:
                return "AVATAR_EDITOR_LOAD_CATEGORY";
            case 9009:
                return "AVATAR_EDITOR_RAV_GLB_LOAD_IN_EFFECT";
            case 9469:
                return "AVATAR_EDITOR_LOAD_FULL_PREVIEW";
            case 10063:
                return "AVATAR_EDITOR_RAV_SET_EFFECT";
            case 11255:
                return "AVATAR_EDITOR_TTRC_SKIN_TONE_SCREEN";
            case 11387:
                return "AVATAR_EDITOR_RAV_FIRST_FRAME_AFTER_EFFECT_SET";
            case 12152:
                return "AVATAR_EDITOR_RAV_FIRST_RENDER_FRAME_FROM_INIT";
            case 14249:
                return "AVATAR_EDITOR_INIT";
            case 14778:
                return "AVATAR_EDITOR_SAVE_AVATAR";
            case 15306:
                return "AVATAR_EDITOR_LAUNCH_TTRC";
            case 15907:
                return "AVATAR_EDITOR_RAV_E2E";
            case 16361:
                return "AVATAR_EDITOR_LOAD_CART_MODAL";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
