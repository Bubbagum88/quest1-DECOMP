package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MqttNetworkConnectivity {
    public static final int EVENT_MQTT_CONNECTED = 915219134;
    public static final int EVENT_MQTT_CONNECT_ATTEMPT = 915221169;
    public static final int EVENT_MQTT_DISCONNECTED = 915212122;
    public static final int EVENT_NETWORK_CHANGE = 915226147;
    public static final int EVENT_OS_DISCONNECTED = 915219600;
    public static final short MODULE_ID = 13965;
    public static final int MQTT_LOST_CONNECTION = 915215448;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1882) {
            return "MQTT_NETWORK_CONNECTIVITY_EVENT_MQTT_DISCONNECTED";
        }
        if (moduleInternalMarkerId == 5208) {
            return "MQTT_NETWORK_CONNECTIVITY_MQTT_LOST_CONNECTION";
        }
        if (moduleInternalMarkerId == 8894) {
            return "MQTT_NETWORK_CONNECTIVITY_EVENT_MQTT_CONNECTED";
        }
        if (moduleInternalMarkerId == 9360) {
            return "MQTT_NETWORK_CONNECTIVITY_EVENT_OS_DISCONNECTED";
        }
        if (moduleInternalMarkerId == 10929) {
            return "MQTT_NETWORK_CONNECTIVITY_EVENT_MQTT_CONNECT_ATTEMPT";
        }
        if (moduleInternalMarkerId == 15907) {
            return "MQTT_NETWORK_CONNECTIVITY_EVENT_NETWORK_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
