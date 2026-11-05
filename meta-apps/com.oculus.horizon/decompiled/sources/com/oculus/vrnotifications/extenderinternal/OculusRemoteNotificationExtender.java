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
import kotlin.AnonymousClass001;
import kotlin.C08540qd;
import kotlin.C0Qr;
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

    public OculusRemoteNotificationExtender(Notification notification) {
        Bundle bundle;
        super(notification);
        Bundle bundle2 = notification.extras;
        if (bundle2 == null || bundle2.isEmpty() || (bundle = notification.extras.getBundle(EXTRA_VR_BUNDLE_EXTENSION)) == null || bundle.isEmpty()) {
            return;
        }
        String string = bundle.getString(EXTRA_NOTIFICATION_CATEGORY_KEY);
        if (!TextUtils.isEmpty(string)) {
            this.mNotifCategory = string;
        }
        String string2 = bundle.getString(EXTRA_NOTIFICATION_TYPE_KEY);
        this.mNotificationType = TextUtils.isEmpty(string2) ? "UNKNOWN" : string2;
        long j = bundle.getLong(EXTRA_NOTIFICATION_FBID_KEY);
        if (j != 0) {
            this.mFbid = j;
        }
        String string3 = bundle.getString(EXTRA_NOTIFICATION_NDID_KEY);
        if (!TextUtils.isEmpty(string)) {
            this.mNdid = string3;
        }
        String string4 = bundle.getString(EXTRA_OCULUS_BUTTON_OVERRIDE);
        if (!TextUtils.isEmpty(string4)) {
            this.mOculusButtonOverride = Uri.parse(string4);
        }
        String string5 = bundle.getString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY);
        if (!TextUtils.isEmpty(string5)) {
            this.mActionDisplayType = string5;
        }
        String string6 = bundle.getString(EXTRA_NOTIFICATION_EXTRA_DATA_KEY);
        if (!TextUtils.isEmpty(string6)) {
            try {
                this.mExtraData = C08540qd.A12(string6);
            } catch (JSONException e) {
                C0Qr.A0Q(TAG, "Unable to parse extraData %s into json", AnonymousClass000.A1b(string6, e, 2));
            }
        }
        String string7 = bundle.getString(REMOTE_REQUEST_ON_BEHALF);
        if (!TextUtils.isEmpty(string7)) {
            try {
                JSONObject jSONObjectA12 = C08540qd.A12(string7);
                this.mRequestingApp = new Pair<>(jSONObjectA12.getString("package"), Long.valueOf(jSONObjectA12.getLong("appid")));
            } catch (JSONException e2) {
                C0Qr.A0Q(TAG, "Unable to parse launchDestination %s into json", AnonymousClass000.A1b(string6, e2, 2));
            }
        }
        String string8 = bundle.getString("aui_notif_duration");
        if (string8 != null) {
            try {
                this.mDisplayDuration = NotificationsDisplayDuration.valueOf(string8);
            } catch (IllegalArgumentException e3) {
                C0Qr.A0Q(TAG, "Unable to cast display duration (%s) into NotificationsDisplayDuration enum", AnonymousClass000.A1b(string8, e3, 2));
            }
        }
    }

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public final Notification.Builder extend(Notification.Builder builder) throws JSONException {
        super.extend(builder);
        Bundle bundleA06 = AnonymousClass000.A06();
        if (!TextUtils.isEmpty(this.mNotificationType)) {
            bundleA06.putString(EXTRA_NOTIFICATION_TYPE_KEY, this.mNotificationType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            bundleA06.putString(EXTRA_NOTIFICATION_CATEGORY_KEY, this.mNotifCategory);
        }
        long j = this.mFbid;
        if (j != 0) {
            bundleA06.putLong(EXTRA_NOTIFICATION_FBID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mNdid)) {
            bundleA06.putString(EXTRA_NOTIFICATION_NDID_KEY, this.mNdid);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null) {
            bundleA06.putString(EXTRA_NOTIFICATION_EXTRA_DATA_KEY, jSONObject.toString());
        }
        Uri uri = this.mOculusButtonOverride;
        if (uri != null) {
            bundleA06.putString(EXTRA_OCULUS_BUTTON_OVERRIDE, uri.toString());
        }
        String str = this.mActionDisplayType;
        if (str != null) {
            bundleA06.putString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY, str);
        }
        if (this.mRequestingApp != null) {
            JSONObject jSONObjectA05 = AnonymousClass001.A05();
            try {
                jSONObjectA05.put("package", this.mRequestingApp.first);
                jSONObjectA05.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                C0Qr.A0H(TAG, "Unable to place requesting package data into json bundle", e);
            }
            bundleA06.putString(REMOTE_REQUEST_ON_BEHALF, jSONObjectA05.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            bundleA06.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundleA06);
        return builder;
    }

    public OculusRemoteNotificationExtender() {
    }
}
