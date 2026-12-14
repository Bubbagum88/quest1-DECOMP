package com.oculus.vrnotifications.extenderinternal;

import android.annotation.SuppressLint;
import android.app.Notification;
import android.net.Uri;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.extender.VRNotificationExtender;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import kotlin.AnonymousClass002;
import kotlin.C0P1;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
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

    @Nullable
    public String getActionDisplayType() {
        return this.mActionDisplayType;
    }

    @Nullable
    public String getCategory() {
        return this.mNotifCategory;
    }

    @Nullable
    public NotificationsDisplayDuration getDisplayDuration() {
        return this.mDisplayDuration;
    }

    @Nullable
    public JSONObject getExtraData() {
        return this.mExtraData;
    }

    public long getFbid() {
        return this.mFbid;
    }

    @Nullable
    public String getNdid() {
        return this.mNdid;
    }

    @Nullable
    public Uri getOculusButtonOverride() {
        return this.mOculusButtonOverride;
    }

    @Nullable
    public Pair<String, Long> getRequestingApp() {
        return this.mRequestingApp;
    }

    @Nullable
    public String getType() {
        return this.mNotificationType;
    }

    @Initializer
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
                this.mExtraData = C1Ge.A0t(string6);
            } catch (JSONException e) {
                C0P1.A0A(TAG, "Unable to parse extraData %s into json", string6, e);
            }
        }
        String string7 = bundle.getString(REMOTE_REQUEST_ON_BEHALF);
        if (!TextUtils.isEmpty(string7)) {
            try {
                JSONObject A0t = C1Ge.A0t(string7);
                this.mRequestingApp = C1Gf.A09(A0t.getString(PACKAGE_SUB_KEY), Long.valueOf(A0t.getLong("appid")));
            } catch (JSONException e2) {
                C0P1.A0A(TAG, "Unable to parse launchDestination %s into json", string6, e2);
            }
        }
        String string8 = bundle.getString("aui_notif_duration");
        if (string8 != null) {
            try {
                this.mDisplayDuration = NotificationsDisplayDuration.valueOf(string8);
            } catch (IllegalArgumentException e3) {
                C0P1.A0A(TAG, "Unable to cast display duration (%s) into NotificationsDisplayDuration enum", string8, e3);
            }
        }
    }

    @Override // com.oculus.vrnotifications.extender.VRNotificationExtender, android.app.Notification.Extender
    public Notification.Builder extend(Notification.Builder builder) {
        super.extend(builder);
        Bundle A00 = AnonymousClass002.A00();
        if (!TextUtils.isEmpty(this.mNotificationType)) {
            A00.putString(EXTRA_NOTIFICATION_TYPE_KEY, this.mNotificationType);
        }
        if (!TextUtils.isEmpty(this.mNotifCategory)) {
            A00.putString(EXTRA_NOTIFICATION_CATEGORY_KEY, this.mNotifCategory);
        }
        long j = this.mFbid;
        if (j != 0) {
            A00.putLong(EXTRA_NOTIFICATION_FBID_KEY, j);
        }
        if (!TextUtils.isEmpty(this.mNdid)) {
            A00.putString(EXTRA_NOTIFICATION_NDID_KEY, this.mNdid);
        }
        JSONObject jSONObject = this.mExtraData;
        if (jSONObject != null) {
            A00.putString(EXTRA_NOTIFICATION_EXTRA_DATA_KEY, jSONObject.toString());
        }
        Uri uri = this.mOculusButtonOverride;
        if (uri != null) {
            A00.putString(EXTRA_OCULUS_BUTTON_OVERRIDE, uri.toString());
        }
        String str = this.mActionDisplayType;
        if (str != null) {
            A00.putString(NotificationActionConstants.NOTIFICATION_ACTION_DISPLAY_TYPE_KEY, str);
        }
        if (this.mRequestingApp != null) {
            JSONObject A11 = C1Gd.A11();
            try {
                A11.put(PACKAGE_SUB_KEY, this.mRequestingApp.first);
                A11.put("appid", this.mRequestingApp.second);
            } catch (JSONException e) {
                C0P1.A04(TAG, "Unable to place requesting package data into json bundle", e);
            }
            A00.putString(REMOTE_REQUEST_ON_BEHALF, A11.toString());
        }
        NotificationsDisplayDuration notificationsDisplayDuration = this.mDisplayDuration;
        if (notificationsDisplayDuration != null) {
            A00.putString("aui_notif_duration", notificationsDisplayDuration.name());
        }
        builder.getExtras().putBundle(EXTRA_VR_BUNDLE_EXTENSION, A00);
        return builder;
    }

    public OculusRemoteNotificationExtender forPackageApp(String str, long j) {
        this.mRequestingApp = C1Gf.A09(str, Long.valueOf(j));
        return this;
    }

    public OculusRemoteNotificationExtender() {
    }
}
