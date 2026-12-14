package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AndroidTransliterationKeyboard {
    public static final int BIGRAM_GET_TRANSLITERATIONS = 15073283;
    public static final int BIGRAM_LANGUAGE_MODEL_LOAD = 15073282;
    public static final short MODULE_ID = 230;
    public static final int TRANSLITERATION_SUGGESTIONS_RETRIEVED = 15073281;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ANDROID_TRANSLITERATION_KEYBOARD_TRANSLITERATION_SUGGESTIONS_RETRIEVED";
        }
        if (moduleInternalMarkerId == 2) {
            return "ANDROID_TRANSLITERATION_KEYBOARD_BIGRAM_LANGUAGE_MODEL_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "ANDROID_TRANSLITERATION_KEYBOARD_BIGRAM_GET_TRANSLITERATIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
