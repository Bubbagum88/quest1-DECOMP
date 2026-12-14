package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappMessageSendPerf {
    public static final int GROUP_INFO = 154476684;
    public static final int IQ_SEND_PERF = 154475307;
    public static final int MESSAGE_INFO = 154478781;
    public static final int MESSAGE_SEND_PERF = 154474694;
    public static final short MODULE_ID = 2357;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6342) {
            return "WHATSAPP_MESSAGE_SEND_PERF_MESSAGE_SEND_PERF";
        }
        if (moduleInternalMarkerId == 6955) {
            return "WHATSAPP_MESSAGE_SEND_PERF_IQ_SEND_PERF";
        }
        if (moduleInternalMarkerId == 8332) {
            return "WHATSAPP_MESSAGE_SEND_PERF_GROUP_INFO";
        }
        if (moduleInternalMarkerId == 10429) {
            return "WHATSAPP_MESSAGE_SEND_PERF_MESSAGE_INFO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
