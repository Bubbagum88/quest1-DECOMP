package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerPreSapienz {
    public static final int ADVANCED_CRYPTO_MESSAGE_SEND_ENQUEUE = 164048206;
    public static final short MODULE_ID = 2503;
    public static final int WA_MSYS_CONNECTED = 164041751;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5143) {
            return "MESSENGER_PRE_SAPIENZ_WA_MSYS_CONNECTED";
        }
        if (moduleInternalMarkerId == 11598) {
            return "MESSENGER_PRE_SAPIENZ_ADVANCED_CRYPTO_MESSAGE_SEND_ENQUEUE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
