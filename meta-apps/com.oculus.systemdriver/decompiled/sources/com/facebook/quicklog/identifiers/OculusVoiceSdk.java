package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusVoiceSdk {
    public static final short MODULE_ID = 10245;
    public static final int VOICE_SDK_CLIENT_INTERACTION = 671418441;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2121) {
            return "OCULUS_VOICE_SDK_VOICE_SDK_CLIENT_INTERACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
