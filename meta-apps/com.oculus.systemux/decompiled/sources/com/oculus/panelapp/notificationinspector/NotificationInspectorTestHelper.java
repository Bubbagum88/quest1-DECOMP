package com.oculus.panelapp.notificationinspector;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationInspectorTestHelper {
    public static final String SAMPLE_NOTIFICATION_INSPECTOR_INFO = "{\"id\": \"notif id\",\n  \"ndid\": \"notif ndid\",\n  \"uuid\": \"notif uuid\",\n  \"notification_preference_type\": [\n    \"CAMPAIGN\"\n  ],\n  \"rendered_notification\": {\n    \"oncall\": \"vr_explore\",\n    \"title\": \"Meta Quest Store\",\n    \"message\": \"Check out Audio Trip, because you tried Beat Saber.\",\n    \"category\": \"store\",\n    \"extra_data\": \"{dummy extra data}\",\n    \"deeplink_uri\": \"systemux://store/item/1234567890\"\n  },\n  \"seen_state\": \"SEEN_BUT_UNREAD\",\n  \"send_time\": 1666292750,\n  \"xnotif_type\": \"oc_because_you_played\",\n  \"category_pref\": {\n    \"title\": \"Recommendations\",\n    \"state\": \"ON\"\n  },\n  \"sender\": {\n    \"id\": \"sender id\",\n    \"alias\": \"sender alias\",\n    \"name\": \"sender name\",\n    \"identity_source\": \"OCULUS\"\n  },\n  \"app_pref\": {\n    \"state\": \"ON\"\n  },\n  \"notification_request\": {\n    \"id\": \"notif request id\",\n    \"application\": {\n      \"id\": \"app id\",\n      \"package_name\": \"com.oculus.store\"\n    },\n    \"intent_category\": \"APP_RECOMMENDATIONS\",\n    \"source\": \"NOTIF_MANAGER\",\n    \"status\": \"APPROVED\"\n  }}";
}
