package com.oculus.vrnotifications.logging;

import android.text.TextUtils;
import com.oculus.logging.utils.Event;
import com.oculus.vrnotifications.logging.VrNotifLoggingEventBuilder;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsEventLogAdapter;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEvent;
import com.oculus.vrnotifications.logging.fbnspushevent.FbnsPushEventBuilder;
import kotlin.C08520qb;
import kotlin.C08530qc;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class VrNotifLoggingEvent<V extends VrNotifLoggingEventBuilder> {
    public static final String ANDROID_NOTIF_SBN_KEY = "android_sbn_key";
    public static final String DEVICE_SERIAL_KEY = "device_serial";
    public static final String ERROR_KEY = "error";
    public static final String EVENT_DETAIL_KEY = "event_detail";
    public static final String EXTRAS_KEY = "extra_data";
    public static final String HAS_ACTIONS_KEY_KEY = "has_actions";
    public static final String NDID_KEY = "ndid";
    public static final String NOTIFICATION_TYPE_KEY = "notification_type";
    public static final String NOTIF_PACKAGE_KEY = "notif_package";
    public static final String PACKAGE_NAME_KEY = "package_name";
    public static final String PERSISTED_ID_KEY = "persisted_id";
    public static final String REQUEST_ID_KEY = "request_id";
    public static final String STAGE_KEY = "stage";
    public static final String SUBEVENT_KEY = "subevent";
    public final V mBuilder;

    public enum SharedVrNotifEvent implements IVrNotifEvent {
        ERROR;

        @Override // com.oculus.vrnotifications.logging.IVrNotifEvent
        public String getValueString() {
            return toString();
        }
    }

    public final <T> T A00(EventFillerAdapter<T> eventFillerAdapter) {
        String valueString = this.mBuilder.mEvent.getValueString();
        FbnsEventLogAdapter fbnsEventLogAdapter = (FbnsEventLogAdapter) eventFillerAdapter;
        if (valueString != null) {
            fbnsEventLogAdapter.mEvent.A17(SUBEVENT_KEY, valueString);
        }
        C08520qb.A1C(fbnsEventLogAdapter, valueString, SUBEVENT_KEY);
        C08520qb.A18(fbnsEventLogAdapter, valueString, SUBEVENT_KEY);
        C08520qb.A1B(fbnsEventLogAdapter, valueString, SUBEVENT_KEY);
        C08520qb.A1A(fbnsEventLogAdapter, valueString, SUBEVENT_KEY);
        C08520qb.A19(fbnsEventLogAdapter, valueString, SUBEVENT_KEY);
        Event event = fbnsEventLogAdapter.mEvent;
        String str = this.mBuilder.mEventDetail;
        if (str != null) {
            event.A17(EVENT_DETAIL_KEY, str);
        }
        C08520qb.A1C(fbnsEventLogAdapter, str, EVENT_DETAIL_KEY);
        C08520qb.A18(fbnsEventLogAdapter, str, EVENT_DETAIL_KEY);
        C08520qb.A1B(fbnsEventLogAdapter, str, EVENT_DETAIL_KEY);
        C08520qb.A1A(fbnsEventLogAdapter, str, EVENT_DETAIL_KEY);
        C08520qb.A19(fbnsEventLogAdapter, str, EVENT_DETAIL_KEY);
        Event event2 = fbnsEventLogAdapter.mEvent;
        String strName = this.mBuilder.mStage.name();
        if (strName != null) {
            event2.A17(STAGE_KEY, strName);
        }
        C08520qb.A1C(fbnsEventLogAdapter, strName, STAGE_KEY);
        C08520qb.A18(fbnsEventLogAdapter, strName, STAGE_KEY);
        C08520qb.A1B(fbnsEventLogAdapter, strName, STAGE_KEY);
        C08520qb.A1A(fbnsEventLogAdapter, strName, STAGE_KEY);
        C08520qb.A19(fbnsEventLogAdapter, strName, STAGE_KEY);
        Event event3 = fbnsEventLogAdapter.mEvent;
        String str2 = this.mBuilder.mPackageName;
        if (str2 != null) {
            event3.A17("package_name", str2);
        }
        C08520qb.A1C(fbnsEventLogAdapter, str2, "package_name");
        C08520qb.A18(fbnsEventLogAdapter, str2, "package_name");
        C08520qb.A1B(fbnsEventLogAdapter, str2, "package_name");
        C08520qb.A1A(fbnsEventLogAdapter, str2, "package_name");
        C08520qb.A19(fbnsEventLogAdapter, str2, "package_name");
        Event event4 = fbnsEventLogAdapter.mEvent;
        String str3 = this.mBuilder.mDeviceSerial;
        if (str3 != null) {
            event4.A17("device_serial", str3);
        }
        C08520qb.A1C(fbnsEventLogAdapter, str3, "device_serial");
        C08520qb.A18(fbnsEventLogAdapter, str3, "device_serial");
        C08520qb.A1B(fbnsEventLogAdapter, str3, "device_serial");
        C08520qb.A1A(fbnsEventLogAdapter, str3, "device_serial");
        C08520qb.A19(fbnsEventLogAdapter, str3, "device_serial");
        String string = this.mBuilder.mExtras.toString();
        if (string != null) {
            fbnsEventLogAdapter.mEvent.A17("extra_data", string);
        }
        C08520qb.A1C(fbnsEventLogAdapter, string, "extra_data");
        C08520qb.A18(fbnsEventLogAdapter, string, "extra_data");
        C08520qb.A1B(fbnsEventLogAdapter, string, "extra_data");
        C08520qb.A1A(fbnsEventLogAdapter, string, "extra_data");
        C08520qb.A19(fbnsEventLogAdapter, string, "extra_data");
        if (!TextUtils.isEmpty(this.mBuilder.mError)) {
            String str4 = this.mBuilder.mError;
            if (str4 != null) {
                fbnsEventLogAdapter.mEvent.A17("error", str4);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str4, "error");
            C08520qb.A18(fbnsEventLogAdapter, str4, "error");
            C08520qb.A1B(fbnsEventLogAdapter, str4, "error");
            C08520qb.A1A(fbnsEventLogAdapter, str4, "error");
            C08520qb.A19(fbnsEventLogAdapter, str4, "error");
        }
        if (((FbnsPushEventBuilder) this.mBuilder).mIsDataOnly) {
            C08530qc.A18(fbnsEventLogAdapter, true, FbnsPushEvent.IS_DATA_ONLY_KEY);
            C08520qb.A1C(fbnsEventLogAdapter, true, FbnsPushEvent.IS_DATA_ONLY_KEY);
            C08520qb.A18(fbnsEventLogAdapter, true, FbnsPushEvent.IS_DATA_ONLY_KEY);
            C08520qb.A1B(fbnsEventLogAdapter, true, FbnsPushEvent.IS_DATA_ONLY_KEY);
            fbnsEventLogAdapter.mEvent.A18(FbnsPushEvent.IS_DATA_ONLY_KEY, true);
            C08520qb.A19(fbnsEventLogAdapter, true, FbnsPushEvent.IS_DATA_ONLY_KEY);
        }
        String str5 = ((FbnsPushEventBuilder) this.mBuilder).mNotificationType;
        if (!TextUtils.isEmpty(str5)) {
            if (str5 != null) {
                fbnsEventLogAdapter.mEvent.A17("notification_type", str5);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str5, "notification_type");
            C08520qb.A18(fbnsEventLogAdapter, str5, "notification_type");
            C08520qb.A1B(fbnsEventLogAdapter, str5, "notification_type");
            C08520qb.A1A(fbnsEventLogAdapter, str5, "notification_type");
            C08520qb.A19(fbnsEventLogAdapter, str5, "notification_type");
        }
        long j = ((FbnsPushEventBuilder) this.mBuilder).mPersistedId;
        if (j > 0) {
            Long lValueOf = Long.valueOf(j);
            C08530qc.A18(fbnsEventLogAdapter, lValueOf, "persisted_id");
            C08520qb.A1C(fbnsEventLogAdapter, lValueOf, "persisted_id");
            if (lValueOf != null) {
                fbnsEventLogAdapter.mEvent.A16("persisted_id", lValueOf.longValue());
            }
            C08520qb.A1B(fbnsEventLogAdapter, lValueOf, "persisted_id");
            C08520qb.A1A(fbnsEventLogAdapter, lValueOf, "persisted_id");
            C08520qb.A19(fbnsEventLogAdapter, lValueOf, "persisted_id");
        }
        String str6 = ((FbnsPushEventBuilder) this.mBuilder).mNdid;
        if (!TextUtils.isEmpty(str6)) {
            if (str6 != null) {
                fbnsEventLogAdapter.mEvent.A17("ndid", str6);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str6, "ndid");
            C08520qb.A18(fbnsEventLogAdapter, str6, "ndid");
            C08520qb.A1B(fbnsEventLogAdapter, str6, "ndid");
            C08520qb.A1A(fbnsEventLogAdapter, str6, "ndid");
            C08520qb.A19(fbnsEventLogAdapter, str6, "ndid");
        }
        long j2 = ((FbnsPushEventBuilder) this.mBuilder).mRequestId;
        if (j2 > 0) {
            Long lValueOf2 = Long.valueOf(j2);
            C08530qc.A18(fbnsEventLogAdapter, lValueOf2, "request_id");
            C08520qb.A1C(fbnsEventLogAdapter, lValueOf2, "request_id");
            if (lValueOf2 != null) {
                fbnsEventLogAdapter.mEvent.A16("request_id", lValueOf2.longValue());
            }
            C08520qb.A1B(fbnsEventLogAdapter, lValueOf2, "request_id");
            C08520qb.A1A(fbnsEventLogAdapter, lValueOf2, "request_id");
            C08520qb.A19(fbnsEventLogAdapter, lValueOf2, "request_id");
        }
        if (((FbnsPushEventBuilder) this.mBuilder).mRequestedToast) {
            C08530qc.A18(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_TOAST_KEY);
            C08520qb.A1C(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_TOAST_KEY);
            C08520qb.A18(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_TOAST_KEY);
            C08520qb.A1B(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_TOAST_KEY);
            fbnsEventLogAdapter.mEvent.A18(FbnsPushEvent.REQUESTS_TOAST_KEY, true);
            C08520qb.A19(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_TOAST_KEY);
        }
        if (((FbnsPushEventBuilder) this.mBuilder).mRequestedFeed) {
            C08530qc.A18(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_FEED_KEY);
            C08520qb.A1C(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_FEED_KEY);
            C08520qb.A18(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_FEED_KEY);
            C08520qb.A1B(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_FEED_KEY);
            fbnsEventLogAdapter.mEvent.A18(FbnsPushEvent.REQUESTS_FEED_KEY, true);
            C08520qb.A19(fbnsEventLogAdapter, true, FbnsPushEvent.REQUESTS_FEED_KEY);
        }
        long j3 = ((FbnsPushEventBuilder) this.mBuilder).mPushTokenId;
        if (j3 > 0) {
            Long lValueOf3 = Long.valueOf(j3);
            C08530qc.A18(fbnsEventLogAdapter, lValueOf3, "push_token_id");
            C08520qb.A1C(fbnsEventLogAdapter, lValueOf3, "push_token_id");
            if (lValueOf3 != null) {
                fbnsEventLogAdapter.mEvent.A16("push_token_id", lValueOf3.longValue());
            }
            C08520qb.A1B(fbnsEventLogAdapter, lValueOf3, "push_token_id");
            C08520qb.A1A(fbnsEventLogAdapter, lValueOf3, "push_token_id");
            C08520qb.A19(fbnsEventLogAdapter, lValueOf3, "push_token_id");
        }
        String str7 = ((FbnsPushEventBuilder) this.mBuilder).mDeeplinkUri;
        if (!TextUtils.isEmpty(str7)) {
            if (str7 != null) {
                fbnsEventLogAdapter.mEvent.A17("deeplink_uri", str7);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str7, "deeplink_uri");
            C08520qb.A18(fbnsEventLogAdapter, str7, "deeplink_uri");
            C08520qb.A1B(fbnsEventLogAdapter, str7, "deeplink_uri");
            C08520qb.A1A(fbnsEventLogAdapter, str7, "deeplink_uri");
            C08520qb.A19(fbnsEventLogAdapter, str7, "deeplink_uri");
        }
        JSONObject jSONObject = ((FbnsPushEventBuilder) this.mBuilder).mDestination;
        if (jSONObject != null && !jSONObject.equals(JSONObject.NULL)) {
            C08530qc.A18(fbnsEventLogAdapter, jSONObject, "destination");
            C08520qb.A1C(fbnsEventLogAdapter, jSONObject, "destination");
            C08520qb.A18(fbnsEventLogAdapter, jSONObject, "destination");
            C08520qb.A1B(fbnsEventLogAdapter, jSONObject, "destination");
            C08520qb.A1A(fbnsEventLogAdapter, jSONObject, "destination");
            C08520qb.A19(fbnsEventLogAdapter, jSONObject, "destination");
        }
        JSONObject jSONObject2 = ((FbnsPushEventBuilder) this.mBuilder).mExtraData;
        if (jSONObject2 != null && !jSONObject2.equals(JSONObject.NULL)) {
            C08530qc.A18(fbnsEventLogAdapter, jSONObject2, "custom_data");
            C08520qb.A1C(fbnsEventLogAdapter, jSONObject2, "custom_data");
            C08520qb.A18(fbnsEventLogAdapter, jSONObject2, "custom_data");
            C08520qb.A1B(fbnsEventLogAdapter, jSONObject2, "custom_data");
            C08520qb.A1A(fbnsEventLogAdapter, jSONObject2, "custom_data");
            C08520qb.A19(fbnsEventLogAdapter, jSONObject2, "custom_data");
        }
        JSONObject jSONObject3 = ((FbnsPushEventBuilder) this.mBuilder).mActions;
        if (jSONObject3 != null && !jSONObject3.equals(JSONObject.NULL)) {
            C08530qc.A18(fbnsEventLogAdapter, jSONObject3, "actions");
            C08520qb.A1C(fbnsEventLogAdapter, jSONObject3, "actions");
            C08520qb.A18(fbnsEventLogAdapter, jSONObject3, "actions");
            C08520qb.A1B(fbnsEventLogAdapter, jSONObject3, "actions");
            C08520qb.A1A(fbnsEventLogAdapter, jSONObject3, "actions");
            C08520qb.A19(fbnsEventLogAdapter, jSONObject3, "actions");
        }
        String str8 = ((FbnsPushEventBuilder) this.mBuilder).mDataOnlyApk;
        if (!TextUtils.isEmpty(str8)) {
            if (str8 != null) {
                fbnsEventLogAdapter.mEvent.A17(FbnsPushEvent.DATA_ONLY_APK_KEY, str8);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str8, FbnsPushEvent.DATA_ONLY_APK_KEY);
            C08520qb.A18(fbnsEventLogAdapter, str8, FbnsPushEvent.DATA_ONLY_APK_KEY);
            C08520qb.A1B(fbnsEventLogAdapter, str8, FbnsPushEvent.DATA_ONLY_APK_KEY);
            C08520qb.A1A(fbnsEventLogAdapter, str8, FbnsPushEvent.DATA_ONLY_APK_KEY);
            C08520qb.A19(fbnsEventLogAdapter, str8, FbnsPushEvent.DATA_ONLY_APK_KEY);
        }
        String str9 = ((FbnsPushEventBuilder) this.mBuilder).mDataOnlyReceiver;
        if (!TextUtils.isEmpty(str9)) {
            if (str9 != null) {
                fbnsEventLogAdapter.mEvent.A17(FbnsPushEvent.DATA_ONLY_RECEIVER_KEY, str9);
            }
            C08520qb.A1C(fbnsEventLogAdapter, str9, FbnsPushEvent.DATA_ONLY_RECEIVER_KEY);
            C08520qb.A18(fbnsEventLogAdapter, str9, FbnsPushEvent.DATA_ONLY_RECEIVER_KEY);
            C08520qb.A1B(fbnsEventLogAdapter, str9, FbnsPushEvent.DATA_ONLY_RECEIVER_KEY);
            C08520qb.A1A(fbnsEventLogAdapter, str9, FbnsPushEvent.DATA_ONLY_RECEIVER_KEY);
            C08520qb.A19(fbnsEventLogAdapter, str9, FbnsPushEvent.DATA_ONLY_RECEIVER_KEY);
        }
        return (T) fbnsEventLogAdapter.mEvent;
    }

    public VrNotifLoggingEvent(V v) {
        this.mBuilder = v;
    }
}
