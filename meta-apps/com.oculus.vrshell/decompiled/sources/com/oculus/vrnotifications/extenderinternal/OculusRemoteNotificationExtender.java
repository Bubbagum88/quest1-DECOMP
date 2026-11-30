package com.oculus.vrnotifications.extenderinternal;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import com.facebook.debug.log.BLog;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public class OculusRemoteNotificationExtender extends VRNotificationExtender {
    private static final String TAG = "OculusRemoteNotificationExtender";
    public String mActionDisplayType;
    public NotificationsDisplayDuration mDisplayDuration;
    public JSONObject mExtraData;
    public long mFbid;
    public String mNdid;
    public String mNotifCategory;
    public String mNotificationType;
    public Uri mOculusButtonOverride;
    public Pair<String, Long> mRequestingApp;

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) throws JSONException {
        Notification.Builder builderExtend = super.extend(builder);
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
        builderExtend.getExtras().putBundle("vr_notifications.network_extensions", bundle);
        return builderExtend;
    }
}
