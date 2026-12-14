package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerNotificationEngine {
    public static final int ARMADILLO_INTEGRATOR_CREATION = 417669320;
    public static final int ARMADILLO_NOTIFICATION_COMPLETION = 417669471;
    public static final int ARMADILLO_NOT_PRESENTED_CQL = 417673177;
    public static final short MODULE_ID = 6373;
    public static final int NOT_PRESENTED_NOTIFICATIONS_CQL = 417671563;
    public static final int PROCESS_NOTIFICATION_COMPLETION = 417671338;
    public static final int SYNC_PATH_INTEGRATOR_CREATION = 417671394;
    public static final int SYNC_PATH_INTEGRATOR_PASS_TO_APP_LAYER = 417675651;
    public static final int SYNC_PATH_PROCESS_NOT_SENT_NOTIFICATIONS = 417663167;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2239) {
            return "MESSENGER_NOTIFICATION_ENGINE_SYNC_PATH_PROCESS_NOT_SENT_NOTIFICATIONS";
        }
        if (moduleInternalMarkerId == 8392) {
            return "MESSENGER_NOTIFICATION_ENGINE_ARMADILLO_INTEGRATOR_CREATION";
        }
        if (moduleInternalMarkerId == 8543) {
            return "MESSENGER_NOTIFICATION_ENGINE_ARMADILLO_NOTIFICATION_COMPLETION";
        }
        if (moduleInternalMarkerId == 10410) {
            return "MESSENGER_NOTIFICATION_ENGINE_PROCESS_NOTIFICATION_COMPLETION";
        }
        if (moduleInternalMarkerId == 10466) {
            return "MESSENGER_NOTIFICATION_ENGINE_SYNC_PATH_INTEGRATOR_CREATION";
        }
        if (moduleInternalMarkerId == 10635) {
            return "MESSENGER_NOTIFICATION_ENGINE_NOT_PRESENTED_NOTIFICATIONS_CQL";
        }
        if (moduleInternalMarkerId == 12249) {
            return "MESSENGER_NOTIFICATION_ENGINE_ARMADILLO_NOT_PRESENTED_CQL";
        }
        if (moduleInternalMarkerId == 14723) {
            return "MESSENGER_NOTIFICATION_ENGINE_SYNC_PATH_INTEGRATOR_PASS_TO_APP_LAYER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
