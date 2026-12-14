package com.oculus.fitnesstracker;

import X.AnonymousClass001;
import X.C06920gn;
import X.C0H2;
import android.content.Context;
import android.os.Build;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panellib.AppDetails;
import java.util.Arrays;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class FitnessLogger {
    public static final String TAG = "FitnessLogger";

    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    /* JADX WARN: Unknown enum class pattern. Please report as an issue! */
    public final class EventType {
        public static final /* synthetic */ EventType[] $VALUES;
        public static final EventType achievement_complete;
        public static final EventType active_time_goal_complete;
        public static final EventType calories_goal_complete;
        public static final EventType daily_goal_complete;
        public static final EventType daily_goal_half_complete;
        public static final EventType data_provider_create;
        public static final EventType data_sharing_data_delete_error;
        public static final EventType data_sharing_data_delete_success;
        public static final EventType data_sharing_data_download_error;
        public static final EventType data_sharing_data_download_success;
        public static final EventType data_sharing_data_upload_error;
        public static final EventType data_sharing_data_upload_success;
        public static final EventType data_sync_data_delete_error;
        public static final EventType data_sync_data_delete_success;
        public static final EventType data_sync_data_upload_error;
        public static final EventType data_sync_data_upload_success;
        public static final EventType e2ee_keypair_registration_error;
        public static final EventType e2ee_keypair_registration_success;
        public static final EventType e2ee_public_key_download_error;
        public static final EventType e2ee_public_key_download_success;
        public static final EventType fitness_bluetooth_off;
        public static final EventType fitness_bluetooth_on;
        public static final EventType fitness_tracking_start;
        public static final EventType healthtech_consent_upsert_error;
        public static final EventType healthtech_consent_upsert_success;
        public static final EventType healthtech_data_sync_error;
        public static final EventType healthtech_data_sync_success;
        public static final EventType healthtech_delete_data_revoke_consent_error;
        public static final EventType healthtech_delete_data_revoke_consent_success;
        public static final EventType healthtech_delete_user_data_error;
        public static final EventType healthtech_delete_user_data_success;
        public static final EventType heartrate_device_connected;
        public static final EventType heartrate_device_disconnected;
        public static final EventType heartrate_device_error;
        public static final EventType heartrate_device_paired;
        public static final EventType nudge_notif_shown;
        public static final EventType overlay_instance_create;
        public static final EventType trim_memory;
        public static final EventType weekly_goal_complete;

        static {
            EventType A0N = C06920gn.A0N("achievement_complete", 0);
            achievement_complete = A0N;
            EventType A0N2 = C06920gn.A0N("active_time_goal_complete", 1);
            active_time_goal_complete = A0N2;
            EventType A0N3 = C06920gn.A0N("calories_goal_complete", 2);
            calories_goal_complete = A0N3;
            EventType A0N4 = C06920gn.A0N("daily_goal_complete", 3);
            daily_goal_complete = A0N4;
            EventType A0N5 = C06920gn.A0N("daily_goal_half_complete", 4);
            daily_goal_half_complete = A0N5;
            EventType A0N6 = C06920gn.A0N("data_provider_create", 5);
            data_provider_create = A0N6;
            EventType A0N7 = C06920gn.A0N("data_sharing_data_delete_error", 6);
            data_sharing_data_delete_error = A0N7;
            EventType A0N8 = C06920gn.A0N("data_sharing_data_delete_success", 7);
            data_sharing_data_delete_success = A0N8;
            EventType A0N9 = C06920gn.A0N("data_sharing_data_download_error", 8);
            data_sharing_data_download_error = A0N9;
            EventType A0N10 = C06920gn.A0N("data_sharing_data_download_success", 9);
            data_sharing_data_download_success = A0N10;
            EventType A0N11 = C06920gn.A0N("data_sharing_data_upload_error", 10);
            data_sharing_data_upload_error = A0N11;
            EventType A0N12 = C06920gn.A0N("data_sharing_data_upload_success", 11);
            data_sharing_data_upload_success = A0N12;
            EventType A0N13 = C06920gn.A0N("data_sync_data_delete_error", 12);
            data_sync_data_delete_error = A0N13;
            EventType A0N14 = C06920gn.A0N("data_sync_data_delete_success", 13);
            data_sync_data_delete_success = A0N14;
            EventType A0N15 = C06920gn.A0N("data_sync_data_upload_error", 14);
            data_sync_data_upload_error = A0N15;
            EventType A0N16 = C06920gn.A0N("data_sync_data_upload_success", 15);
            data_sync_data_upload_success = A0N16;
            EventType A0N17 = C06920gn.A0N("e2ee_keypair_registration_error", 16);
            e2ee_keypair_registration_error = A0N17;
            EventType A0N18 = C06920gn.A0N("e2ee_keypair_registration_success", 17);
            e2ee_keypair_registration_success = A0N18;
            EventType A0N19 = C06920gn.A0N("e2ee_public_key_download_error", 18);
            e2ee_public_key_download_error = A0N19;
            EventType A0N20 = C06920gn.A0N("e2ee_public_key_download_success", 19);
            e2ee_public_key_download_success = A0N20;
            EventType A0N21 = C06920gn.A0N("fitness_tracking_start", 20);
            fitness_tracking_start = A0N21;
            EventType A0N22 = C06920gn.A0N("fitness_bluetooth_on", 21);
            fitness_bluetooth_on = A0N22;
            EventType A0N23 = C06920gn.A0N("fitness_bluetooth_off", 22);
            fitness_bluetooth_off = A0N23;
            EventType A0N24 = C06920gn.A0N("heartrate_device_connected", 23);
            heartrate_device_connected = A0N24;
            EventType A0N25 = C06920gn.A0N("heartrate_device_disconnected", 24);
            heartrate_device_disconnected = A0N25;
            EventType A0N26 = C06920gn.A0N("heartrate_device_error", 25);
            heartrate_device_error = A0N26;
            EventType A0N27 = C06920gn.A0N("heartrate_device_paired", 26);
            heartrate_device_paired = A0N27;
            EventType A0N28 = C06920gn.A0N("nudge_notif_shown", 27);
            nudge_notif_shown = A0N28;
            EventType A0N29 = C06920gn.A0N("overlay_instance_create", 28);
            overlay_instance_create = A0N29;
            EventType A0N30 = C06920gn.A0N("trim_memory", 29);
            trim_memory = A0N30;
            EventType A0N31 = C06920gn.A0N("weekly_goal_complete", 30);
            weekly_goal_complete = A0N31;
            EventType A0N32 = C06920gn.A0N("healthtech_data_sync_success", 31);
            healthtech_data_sync_success = A0N32;
            EventType A0N33 = C06920gn.A0N("healthtech_data_sync_error", 32);
            healthtech_data_sync_error = A0N33;
            EventType A0N34 = C06920gn.A0N("healthtech_consent_upsert_success", 33);
            healthtech_consent_upsert_success = A0N34;
            EventType A0N35 = C06920gn.A0N("healthtech_consent_upsert_error", 34);
            healthtech_consent_upsert_error = A0N35;
            EventType A0N36 = C06920gn.A0N("healthtech_delete_data_revoke_consent_success", 35);
            healthtech_delete_data_revoke_consent_success = A0N36;
            EventType A0N37 = C06920gn.A0N("healthtech_delete_data_revoke_consent_error", 36);
            healthtech_delete_data_revoke_consent_error = A0N37;
            EventType A0N38 = C06920gn.A0N("healthtech_delete_user_data_success", 37);
            healthtech_delete_user_data_success = A0N38;
            EventType A0N39 = C06920gn.A0N("healthtech_delete_user_data_error", 38);
            healthtech_delete_user_data_error = A0N39;
            EventType[] eventTypeArr = new EventType[39];
            System.arraycopy(new EventType[]{A0N, A0N2, A0N3, A0N4, A0N5, A0N6, A0N7, A0N8, A0N9, A0N10, A0N11, A0N12, A0N13, A0N14, A0N15, A0N16, A0N17, A0N18, A0N19, A0N20, A0N21, A0N22, A0N23, A0N24, A0N25, A0N26, A0N27}, 0, eventTypeArr, 0, 27);
            System.arraycopy(new EventType[]{A0N28, A0N29, A0N30, A0N31, A0N32, A0N33, A0N34, A0N35, A0N36, A0N37, A0N38, A0N39}, 0, eventTypeArr, 27, 12);
            $VALUES = eventTypeArr;
        }

        public static EventType valueOf(String str) {
            return (EventType) Enum.valueOf(EventType.class, str);
        }

        public static EventType[] values() {
            return (EventType[]) $VALUES.clone();
        }

        public EventType(String str, int i) {
        }
    }

    public static void log(Context context, EventType eventType, JSONObject jSONObject, Throwable th) {
        try {
            String obj = eventType.toString();
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_fitness_tracker_event");
            analyticsEvent.setExtra("fitness_tracker_event_type", obj);
            if (th == null) {
                if (jSONObject != null) {
                }
                analyticsEvent.setExtra("os_version_name", Build.DISPLAY);
                AppDetails appDetails = AppDetails.get(context, context.getPackageName(), false);
                analyticsEvent.setExtra("version_code", Integer.valueOf(appDetails.versionCode));
                analyticsEvent.setExtra("version_name", appDetails.versionName);
                UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
            }
            jSONObject = jSONObject != null ? new JSONObject(jSONObject.toString()) : AnonymousClass001.A0T();
            C06920gn.A0m(th.getClass(), "exception_class", jSONObject);
            jSONObject.put("exception_message", th.getMessage());
            jSONObject.put("exception_trace", Arrays.toString(th.getStackTrace()));
            analyticsEvent.setExtra("event_specific_data", jSONObject.toString());
            analyticsEvent.setExtra("os_version_name", Build.DISPLAY);
            AppDetails appDetails2 = AppDetails.get(context, context.getPackageName(), false);
            analyticsEvent.setExtra("version_code", Integer.valueOf(appDetails2.versionCode));
            analyticsEvent.setExtra("version_name", appDetails2.versionName);
            UnifiedTelemetryLogger.getInstance(context).reportEvent(analyticsEvent, false);
        } catch (Throwable th2) {
            C0H2.A03(TAG, "Exception during logging", th2);
        }
    }

    public static void log(Context context, EventType eventType) {
        log(context, eventType, null, null);
    }

    public static void log(Context context, EventType eventType, Throwable th) {
        log(context, eventType, null, th);
    }

    public static void log(Context context, EventType eventType, JSONObject jSONObject) {
        log(context, eventType, jSONObject, null);
    }
}
