package com.oculus.vrnotifications.extenderinternal;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import kotlin.AnonymousClass000;
import kotlin.C0LP;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes2.dex */
public class OculusRemoteNotificationExtender extends VRNotificationExtender {
    public static final String APP_ID_SUB_KEY = "appid";
    public static final String EXTRA_DISPLAY_DURATION_KEY = "aui_notif_duration";
    public static final String EXTRA_NOTIFICATION_CATEGORY_KEY = "remote_notification_category";
    public static final String EXTRA_NOTIFICATION_EXTRA_DATA_KEY = "remote_extra_data";
    public static final String EXTRA_NOTIFICATION_FBID_KEY = "remote_notification_fbid";
    public static final String EXTRA_NOTIFICATION_NDID_KEY = "remote_notification_ndid";
    public static final String EXTRA_NOTIFICATION_TYPE_KEY = "remote_notification_type";
    public static final String EXTRA_OCULUS_BUTTON_OVERRIDE = "remote_oculus_button_override_uri";
    public static final String EXTRA_VR_BUNDLE_EXTENSION = "vr_notifications.network_extensions";
    public static final String PACKAGE_SUB_KEY = "package";
    public static final String REMOTE_REQUEST_ON_BEHALF = "remote_request_on_behalf";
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

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public final Notification.Builder extend(Notification.Builder builder) throws JSONException {
        super.extend(builder);
        Bundle bundleA05 = AnonymousClass000.A05();
        if (!TextUtils.isEmpty(this.mNotificationType)) {
            bundleA05.putString(EXTRA_NOTIFICATION_TYPE_KEY, this.mNotificationType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            bundleA05.putString(EXTRA_NOTIFICATION_CATEGORY_KEY, this.mNotifCategory);
        }
        long j = this.mFbid;
        if (j != 0) {
            bundleA05.putLong(EXTRA_NOTIFICATION_FBID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mNdid)) {
            bundleA05.putString(EXTRA_NOTIFICATION_NDID_KEY, this.mNdid);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null) {
            bundleA05.putString(EXTRA_NOTIFICATION_EXTRA_DATA_KEY, jSONObject.toString());
        }
        Uri uri = this.mOculusButtonOverride;
        if (uri != null) {
            bundleA05.putString(EXTRA_OCULUS_BUTTON_OVERRIDE, uri.toString());
        }
        String str = this.mActionDisplayType;
        if (str != null) {
            bundleA05.putString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY, str);
        }
        if (this.mRequestingApp != null) {
            JSONObject jSONObject2 = new JSONObject();
            try {
                jSONObject2.put(PACKAGE_SUB_KEY, this.mRequestingApp.first);
                jSONObject2.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                C0LP.A0M(TAG, "Unable to place requesting package data into json bundle", e);
            }
            bundleA05.putString(REMOTE_REQUEST_ON_BEHALF, jSONObject2.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            bundleA05.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundleA05);
        return builder;
    }
}
