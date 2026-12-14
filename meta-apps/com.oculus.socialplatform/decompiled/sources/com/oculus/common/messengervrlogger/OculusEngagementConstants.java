package com.oculus.common.messengervrlogger;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OculusEngagementConstants {
    public static final String OCULUS_ENGAGEMENT_LOG = "oculus_engagement_events";

    public static class Columns {
        public static String EVENT_NAME = "event_name";
        public static String EVENT_TYPE = "event_type";
        public static String SUBSURFACE = "subsurface";
        public static String SURFACE = "surface";
    }

    public static class EventValues {
        public static String CLICK = "CLICK";
        public static String NAVIGATE_TO_SEARCH = "NAVIGATE_TO_SEARCH";
        public static String PEOPLE = "PEOPLE";
        public static String SEARCH = "SEARCH";
        public static String SETTINGS = "SETTINGS";
    }
}
