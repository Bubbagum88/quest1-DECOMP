package com.oculus.vrnotifications.extenderinternal;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.acra.CrashTimeDataCollector;
import com.facebook.debug.log.BLog;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public class OculusRemoteNotificationExtender extends VRNotificationExtender {
    public static final String TAG = "OculusRemoteNotificationExtender";

    @Nullable
    public String mActionDisplayType;

    @Nullable
    public NotificationsDisplayDuration mDisplayDuration;

    @Nullable
    public JSONObject mExtraData;
    public long mFbid;

    @Nullable
    public String mNdid;

    @Nullable
    public String mNotifCategory;
    public String mNotificationType;

    @Nullable
    public Uri mOculusButtonOverride;

    @Nullable
    public Pair<String, Long> mRequestingApp;

    public OculusRemoteNotificationExtender() {
    }

    public OculusRemoteNotificationExtender(Notification notification) {
        super(notification);
        Bundle bundle;
        Bundle bundle2 = notification.extras;
        if (bundle2 == null || bundle2.isEmpty() || (bundle = notification.extras.getBundle("vr_notifications.network_extensions")) == null || bundle.isEmpty()) {
            return;
        }
        String string = bundle.getString("remote_notification_category");
        if (!TextUtils.isEmpty(string)) {
            this.mNotifCategory = string;
        }
        String string2 = bundle.getString("remote_notification_type");
        if (!TextUtils.isEmpty(string2)) {
            this.mNotificationType = string2;
        } else {
            BLog.d(TAG, "No notification type passed in. Setting to default");
            this.mNotificationType = CrashTimeDataCollector.ANDROID_RUNTIME_UNKNOWN;
        }
        long j = bundle.getLong("remote_notification_fbid");
        if (j != 0) {
            this.mFbid = j;
        }
        String string3 = bundle.getString("remote_notification_ndid");
        if (!TextUtils.isEmpty(string)) {
            this.mNdid = string3;
        }
        String string4 = bundle.getString("remote_oculus_button_override_uri");
        if (!TextUtils.isEmpty(string4)) {
            this.mOculusButtonOverride = Uri.parse(string4);
        }
        String string5 = bundle.getString("oculus_notification_action_display_type");
        if (!TextUtils.isEmpty(string5)) {
            this.mActionDisplayType = string5;
        }
        String string6 = bundle.getString("remote_extra_data");
        if (!TextUtils.isEmpty(string6)) {
            try {
                this.mExtraData = new JSONObject(string6);
            } catch (JSONException e) {
                BLog.e(TAG, "Unable to parse extraData %s into json", string6, e);
            }
        }
        String string7 = bundle.getString("remote_request_on_behalf");
        if (!TextUtils.isEmpty(string7)) {
            try {
                JSONObject jSONObject = new JSONObject(string7);
                this.mRequestingApp = new Pair<>(jSONObject.getString("package"), Long.valueOf(jSONObject.getLong("appid")));
            } catch (JSONException e2) {
                BLog.e(TAG, "Unable to parse launchDestination %s into json", string6, e2);
            }
        }
        String string8 = bundle.getString("aui_notif_duration");
        if (string8 != null) {
            try {
                this.mDisplayDuration = NotificationsDisplayDuration.valueOf(string8);
            } catch (IllegalArgumentException e3) {
                BLog.e(TAG, "Unable to cast display duration (%s) into NotificationsDisplayDuration enum", string8, e3);
            }
        }
    }

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        super.extend(builder);
        Bundle bundle = new Bundle();
        if (!TextUtils.isEmpty(this.mNotificationType)) {
            bundle.putString("remote_notification_type", this.mNotificationType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            bundle.putString("remote_notification_category", this.mNotifCategory);
        }
        long j = this.mFbid;
        if (j != 0) {
            bundle.putLong("remote_notification_fbid", j);
        }
        if (!TextUtils.isEmpty(this.mNdid)) {
            bundle.putString("remote_notification_ndid", this.mNdid);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null) {
            bundle.putString("remote_extra_data", jSONObject.toString());
        }
        Uri uri = this.mOculusButtonOverride;
        if (uri != null) {
            bundle.putString("remote_oculus_button_override_uri", uri.toString());
        }
        String str = this.mActionDisplayType;
        if (str != null) {
            bundle.putString("oculus_notification_action_display_type", str);
        }
        if (this.mRequestingApp != null) {
            JSONObject jSONObject2 = new JSONObject();
            try {
                jSONObject2.put("package", this.mRequestingApp.first);
                jSONObject2.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                BLog.e(TAG, "Unable to place requesting package data into json bundle", e);
            }
            bundle.putString("remote_request_on_behalf", jSONObject2.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            bundle.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builder.getExtras().putBundle("vr_notifications.network_extensions", bundle);
        return builder;
    }

    public OculusRemoteNotificationExtender withFbid(long j) {
        this.mFbid = j;
        return this;
    }

    public OculusRemoteNotificationExtender withNdid(String str) {
        this.mNdid = str;
        return this;
    }
}
