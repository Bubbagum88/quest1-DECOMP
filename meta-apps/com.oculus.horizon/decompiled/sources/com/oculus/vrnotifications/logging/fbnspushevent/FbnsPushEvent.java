package com.oculus.vrnotifications.logging.fbnspushevent;

import android.annotation.SuppressLint;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.vrnotifications.logging.IVrNotifEvent;
import com.oculus.vrnotifications.logging.VrNotifLoggingEvent;

@SuppressLint({"KotlinPropertyAccess"})
/* loaded from: classes2.dex */
public class FbnsPushEvent extends VrNotifLoggingEvent<FbnsPushEventBuilder> {
    public static final String ACTIONS_KEY = "actions";
    public static final String DATA_ONLY_APK_KEY = "sent_to_apk";
    public static final String DATA_ONLY_RECEIVER_KEY = "sent_to_receiver";
    public static final String DEEPLINK_URI_KEY = "deeplink_uri";
    public static final String DESTINATION_KEY = "destination";
    public static final String EVENT_NAME = "oculus_vr_notif_fbns_push_event";
    public static final String EXTRA_DATA_KEY = "custom_data";
    public static final String IS_DATA_ONLY_KEY = "is_data_only";
    public static final String NOTIFICATION_TYPE_KEY = "notification_type";
    public static final String PUSH_TOKEN_ID_KEY = "push_token_id";
    public static final String REQUESTS_FEED_KEY = "requests_feed";
    public static final String REQUESTS_TOAST_KEY = "requests_toast";

    public enum FbnsPushSubEventTypes implements IVrNotifEvent {
        DISCARDED_NO_ID,
        FBNS_RECEIVED_PREPROCESS,
        FBNS_RECEIVED_ACK,
        HANDLED_BY_SOCIAL,
        HANDLED_BY_DATA_ONLY,
        SENT_TO_ANDROID;

        @Override // com.oculus.vrnotifications.logging.IVrNotifEvent
        public String getValueString() {
            return toString();
        }
    }

    @DoNotStrip
    public FbnsPushEvent(FbnsPushEventBuilder fbnsPushEventBuilder) {
        super(fbnsPushEventBuilder);
    }
}
