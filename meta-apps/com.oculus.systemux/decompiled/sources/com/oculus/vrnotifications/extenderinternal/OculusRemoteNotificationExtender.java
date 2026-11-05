package com.oculus.vrnotifications.extenderinternal;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Initializer;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import org.json.JSONException;
import org.json.JSONObject;

@SuppressLint({"BadMethodUse-android.net.Uri.parse"})
/* loaded from: classes.dex */
public class OculusRemoteNotificationExtender extends VRNotificationExtender {
    private static final String APP_ID_SUB_KEY = "appid";
    private static final String EXTRA_DISPLAY_DURATION_KEY = "aui_notif_duration";
    private static final String EXTRA_NOTIFICATION_CATEGORY_KEY = "remote_notification_category";
    private static final String EXTRA_NOTIFICATION_EXTRA_DATA_KEY = "remote_extra_data";
    private static final String EXTRA_NOTIFICATION_FBID_KEY = "remote_notification_fbid";
    private static final String EXTRA_NOTIFICATION_NDID_KEY = "remote_notification_ndid";
    private static final String EXTRA_NOTIFICATION_TYPE_KEY = "remote_notification_type";
    private static final String EXTRA_OCULUS_BUTTON_OVERRIDE = "remote_oculus_button_override_uri";
    private static final String EXTRA_VR_BUNDLE_EXTENSION = "vr_notifications.network_extensions";
    private static final String PACKAGE_SUB_KEY = "package";
    private static final String REMOTE_REQUEST_ON_BEHALF = "remote_request_on_behalf";
    private static final String TAG = "OculusRemoteNotificationExtender";

    @Nullable
    private String mActionDisplayType;

    @Nullable
    private NotificationsDisplayDuration mDisplayDuration;

    @Nullable
    private JSONObject mExtraData;
    private long mFbid;

    @Nullable
    private String mNdid;

    @Nullable
    private String mNotifCategory;
    private String mNotificationType;

    @Nullable
    private Uri mOculusButtonOverride;

    @Nullable
    private Pair<String, Long> mRequestingApp;

    public OculusRemoteNotificationExtender() {
    }

    public OculusRemoteNotificationExtender(Notification notification) {
        Bundle bundle;
        super(notification);
        if (notification.extras == null || notification.extras.isEmpty() || (bundle = notification.extras.getBundle(EXTRA_VR_BUNDLE_EXTENSION)) == null || bundle.isEmpty()) {
            return;
        }
        String string = bundle.getString(EXTRA_NOTIFICATION_CATEGORY_KEY);
        if (!TextUtils.isEmpty(string)) {
            this.mNotifCategory = string;
        }
        String string2 = bundle.getString(EXTRA_NOTIFICATION_TYPE_KEY);
        if (!TextUtils.isEmpty(string2)) {
            this.mNotificationType = string2;
        } else {
            BLog.d(TAG, "No notification type passed in. Setting to default");
            this.mNotificationType = "UNKNOWN";
        }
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
                BLog.e(TAG, "Unable to parse extraData %s into json", string6, e);
            }
        }
        String string7 = bundle.getString(REMOTE_REQUEST_ON_BEHALF);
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

    public OculusRemoteNotificationExtender withCategory(String str) {
        this.mNotifCategory = str;
        return this;
    }

    @Nullable
    public String getCategory() {
        return this.mNotifCategory;
    }

    @Initializer
    public OculusRemoteNotificationExtender ofType(String str) {
        this.mNotificationType = str;
        return this;
    }

    @Nullable
    public String getType() {
        return this.mNotificationType;
    }

    public OculusRemoteNotificationExtender withFbid(long j) {
        this.mFbid = j;
        return this;
    }

    public long getFbid() {
        return this.mFbid;
    }

    public OculusRemoteNotificationExtender withNdid(String str) {
        this.mNdid = str;
        return this;
    }

    @Nullable
    public String getNdid() {
        return this.mNdid;
    }

    public OculusRemoteNotificationExtender withExtraData(JSONObject jSONObject) {
        this.mExtraData = jSONObject;
        return this;
    }

    @Nullable
    public JSONObject getExtraData() {
        return this.mExtraData;
    }

    public OculusRemoteNotificationExtender forPackageApp(String str, long j) {
        this.mRequestingApp = new Pair<>(str, Long.valueOf(j));
        return this;
    }

    @Nullable
    public Pair<String, Long> getRequestingApp() {
        return this.mRequestingApp;
    }

    public OculusRemoteNotificationExtender withOculusButtonOverride(Uri uri) {
        this.mOculusButtonOverride = uri;
        return this;
    }

    @Nullable
    public Uri getOculusButtonOverride() {
        return this.mOculusButtonOverride;
    }

    public OculusRemoteNotificationExtender withActionDisplayType(String str) {
        this.mActionDisplayType = str;
        return this;
    }

    @Nullable
    public String getActionDisplayType() {
        return this.mActionDisplayType;
    }

    public OculusRemoteNotificationExtender withDisplayDuration(NotificationsDisplayDuration notificationsDisplayDuration) {
        this.mDisplayDuration = notificationsDisplayDuration;
        return this;
    }

    @Nullable
    public NotificationsDisplayDuration getDisplayDuration() {
        return this.mDisplayDuration;
    }

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        Notification.Builder builderExtend = super.extend(builder);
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
            JSONObject jSONObject2 = new JSONObject();
            try {
                jSONObject2.put("package", this.mRequestingApp.first);
                jSONObject2.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                BLog.e(TAG, "Unable to place requesting package data into json bundle", e);
            }
            bundle.putString(REMOTE_REQUEST_ON_BEHALF, jSONObject2.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            bundle.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builderExtend.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, bundle);
        return builderExtend;
    }
}
