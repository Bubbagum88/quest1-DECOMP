package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessagingEfficiency {
    public static final int CHATD_CONNECT_TO_ACT_SYNC = 729362661;
    public static final int DISKIO_WATCHDOG_TRACING = 729362552;
    public static final int E2EE_DATA_FRESH = 729359638;
    public static final short MODULE_ID = 11129;
    public static final int MQTT_CONNECTION = 729351823;
    public static final int MQTT_CONNECT_TO_MAILBOX_SYNC = 729364502;
    public static final int MQTT_NETWORK_CONNECTION = 729352270;
    public static final int MSYS_INIT_SYNC = 729359252;
    public static final int MSYS_MAILBOX_INIT_SYNC = 729361361;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1679) {
            return "MESSAGING_EFFICIENCY_MQTT_CONNECTION";
        }
        if (moduleInternalMarkerId == 2126) {
            return "MESSAGING_EFFICIENCY_MQTT_NETWORK_CONNECTION";
        }
        if (moduleInternalMarkerId == 9108) {
            return "MESSAGING_EFFICIENCY_MSYS_INIT_SYNC";
        }
        if (moduleInternalMarkerId == 9494) {
            return "MESSAGING_EFFICIENCY_E2EE_DATA_FRESH";
        }
        if (moduleInternalMarkerId == 11217) {
            return "MESSAGING_EFFICIENCY_MSYS_MAILBOX_INIT_SYNC";
        }
        if (moduleInternalMarkerId == 12408) {
            return "MESSAGING_EFFICIENCY_DISKIO_WATCHDOG_TRACING";
        }
        if (moduleInternalMarkerId == 12517) {
            return "MESSAGING_EFFICIENCY_CHATD_CONNECT_TO_ACT_SYNC";
        }
        if (moduleInternalMarkerId == 14358) {
            return "MESSAGING_EFFICIENCY_MQTT_CONNECT_TO_MAILBOX_SYNC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
