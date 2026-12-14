package com.oculus.vrnotifications.extenderinternal;

import X.AnonymousClass001;
import X.C0H2;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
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
    public String mActionDisplayType;
    public NotificationsDisplayDuration mDisplayDuration;
    public JSONObject mExtraData;
    public long mFbid;
    public String mNdid;
    public String mNotifCategory;
    public String mNotificationType;
    public Uri mOculusButtonOverride;
    public Pair mRequestingApp;

    public String getActionDisplayType() {
        return this.mActionDisplayType;
    }

    public String getCategory() {
        return this.mNotifCategory;
    }

    public NotificationsDisplayDuration getDisplayDuration() {
        return this.mDisplayDuration;
    }

    public JSONObject getExtraData() {
        return this.mExtraData;
    }

    public long getFbid() {
        return this.mFbid;
    }

    public String getNdid() {
        return this.mNdid;
    }

    public Uri getOculusButtonOverride() {
        return this.mOculusButtonOverride;
    }

    public Pair getRequestingApp() {
        return this.mRequestingApp;
    }

    public String getType() {
        return this.mNotificationType;
    }

    public OculusRemoteNotificationExtender(Notification notification) {
        super(notification);
        Bundle bundle;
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
                this.mExtraData = new JSONObject(string6);
            } catch (JSONException e) {
                C0H2.A08(TAG, "Unable to parse extraData %s into json", string6, e);
            }
        }
        String string7 = bundle.getString(REMOTE_REQUEST_ON_BEHALF);
        if (!TextUtils.isEmpty(string7)) {
            try {
                JSONObject jSONObject = new JSONObject(string7);
                this.mRequestingApp = new Pair(jSONObject.getString(PACKAGE_SUB_KEY), Long.valueOf(jSONObject.getLong("appid")));
            } catch (JSONException e2) {
                C0H2.A08(TAG, "Unable to parse launchDestination %s into json", string6, e2);
            }
        }
        String string8 = bundle.getString("aui_notif_duration");
        if (string8 != null) {
            try {
                this.mDisplayDuration = NotificationsDisplayDuration.valueOf(string8);
            } catch (IllegalArgumentException e3) {
                C0H2.A08(TAG, "Unable to cast display duration (%s) into NotificationsDisplayDuration enum", string8, e3);
            }
        }
    }

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        super.extend(builder);
        Bundle bundle = new Bundle();
        if (!TextUtils.isEmpty(this.mNotificationType)) {
            bundle.putString(EXTRA_NOTIFICATION_TYPE_KEY, this.mNotificationType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            bundle.putString(EXTRA_NOTIFICATION_CATEGORY_KEY, this.mNotifCategory);
        }
        long j = this.mFbid;
        if (j != 0) {
            bundle.putLong(EXTRA_NOTIFICATION_FBID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mNdid)) {
            bundle.putString(EXTRA_NOTIFICATION_NDID_KEY, this.mNdid);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null) {
            bundle.putString(EXTRA_NOTIFICATION_EXTRA_DATA_KEY, jSONObject.toString());
        }
        Uri uri = this.mOculusButtonOverride;
        if (uri != null) {
            bundle.putString(EXTRA_OCULUS_BUTTON_OVERRIDE, uri.toString());
        }
        String str = this.mActionDisplayType;
        if (str != null) {
            bundle.putString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY, str);
        }
        if (this.mRequestingApp != null) {
            JSONObject A0T = AnonymousClass001.A0T();
            try {
                A0T.put(PACKAGE_SUB_KEY, this.mRequestingApp.first);
                A0T.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                C0H2.A03(TAG, "Unable to place requesting package data into json bundle", e);
            }
            bundle.putString(REMOTE_REQUEST_ON_BEHALF, A0T.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            bundle.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundle);
        return builder;
    }

    public OculusRemoteNotificationExtender forPackageApp(String str, long j) {
        this.mRequestingApp = new Pair(str, Long.valueOf(j));
        return this;
    }

    public OculusRemoteNotificationExtender ofType(String str) {
        this.mNotificationType = str;
        return this;
    }

    public OculusRemoteNotificationExtender withActionDisplayType(String str) {
        this.mActionDisplayType = str;
        return this;
    }

    public OculusRemoteNotificationExtender withCategory(String str) {
        this.mNotifCategory = str;
        return this;
    }

    public OculusRemoteNotificationExtender withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return this;
    }

    public OculusRemoteNotificationExtender withExtraData(JSONObject jSONObject) {
        this.mExtraData = jSONObject;
        return this;
    }

    public OculusRemoteNotificationExtender withFbid(long j) {
        this.mFbid = j;
        return this;
    }

    public OculusRemoteNotificationExtender withNdid(String str) {
        this.mNdid = str;
        return this;
    }

    public OculusRemoteNotificationExtender withOculusButtonOverride(Uri uri) {
        this.mOculusButtonOverride = uri;
        return this;
    }

    public OculusRemoteNotificationExtender() {
    }
}
