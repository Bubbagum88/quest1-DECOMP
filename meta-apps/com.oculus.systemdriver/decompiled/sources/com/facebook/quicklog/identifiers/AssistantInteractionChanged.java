package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AssistantInteractionChanged {
    public static final short MODULE_ID = 632;
    public static final int SPEECH_STARTING = 41418759;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7) {
            return "ASSISTANT_INTERACTION_CHANGED_SPEECH_STARTING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
