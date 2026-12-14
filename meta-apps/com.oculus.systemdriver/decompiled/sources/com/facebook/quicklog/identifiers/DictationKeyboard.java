package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DictationKeyboard {
    public static final int CREATE_KEYBOARD_VIEW = 334046449;
    public static final int LOAD_KEYBOARD_VIEW = 334052644;
    public static final short MODULE_ID = 5097;
    public static final int TRANSCRIPTION = 334039966;
    public static final int TRANSCRIPTION_EDITING = 334041474;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2974) {
            return "DICTATION_KEYBOARD_TRANSCRIPTION";
        }
        if (moduleInternalMarkerId == 4482) {
            return "DICTATION_KEYBOARD_TRANSCRIPTION_EDITING";
        }
        if (moduleInternalMarkerId == 9457) {
            return "DICTATION_KEYBOARD_CREATE_KEYBOARD_VIEW";
        }
        if (moduleInternalMarkerId == 15652) {
            return "DICTATION_KEYBOARD_LOAD_KEYBOARD_VIEW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
