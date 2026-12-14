package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GraphqlSubscriptions {
    public static final short MODULE_ID = 640;
    public static final int PUBLISH_RECEIVED_BLADERUNNER_ANDROID = 41943042;
    public static final int PUBLISH_RECEIVED_MQTT_ANDROID = 41943044;
    public static final int SUBSCRIBE_BLADERUNNER_ANDROID = 41943041;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GRAPHQL_SUBSCRIPTIONS_SUBSCRIBE_BLADERUNNER_ANDROID";
        }
        if (moduleInternalMarkerId == 2) {
            return "GRAPHQL_SUBSCRIPTIONS_PUBLISH_RECEIVED_BLADERUNNER_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "GRAPHQL_SUBSCRIPTIONS_PUBLISH_RECEIVED_MQTT_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
