package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappTest {
    public static final int LIST_LAUNCH_TEST = 94385311;
    public static final short MODULE_ID = 1440;
    public static final int WHATSAPP_TEST_EVENT = 94374812;
    public static final int WHATSAPP_USER_EVENT = 94379032;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2972) {
            return "WHATSAPP_TEST_WHATSAPP_TEST_EVENT";
        }
        if (moduleInternalMarkerId == 7192) {
            return "WHATSAPP_TEST_WHATSAPP_USER_EVENT";
        }
        if (moduleInternalMarkerId == 13471) {
            return "WHATSAPP_TEST_LIST_LAUNCH_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
