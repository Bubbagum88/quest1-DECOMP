package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappCamera {
    public static final int CAPTURE_PHOTO = 554240366;
    public static final int CAPTURE_VIDEO = 554249147;
    public static final int INIT_CAMERA = 554251647;
    public static final short MODULE_ID = 8457;
    public static final int SWITCH_CAMERA = 554250848;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2414) {
            return "WHATSAPP_CAMERA_CAPTURE_PHOTO";
        }
        if (moduleInternalMarkerId == 11195) {
            return "WHATSAPP_CAMERA_CAPTURE_VIDEO";
        }
        if (moduleInternalMarkerId == 12896) {
            return "WHATSAPP_CAMERA_SWITCH_CAMERA";
        }
        if (moduleInternalMarkerId == 13695) {
            return "WHATSAPP_CAMERA_INIT_CAMERA";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
