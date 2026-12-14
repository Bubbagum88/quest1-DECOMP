package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Mqtt {
    public static final short MODULE_ID = 89;
    public static final int MQTT_HANDLE_PAYLOAD_FOR_GRAPHQL_SUBSCRIPTION = 5832722;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 18) {
            return "MQTT_MQTT_HANDLE_PAYLOAD_FOR_GRAPHQL_SUBSCRIPTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
