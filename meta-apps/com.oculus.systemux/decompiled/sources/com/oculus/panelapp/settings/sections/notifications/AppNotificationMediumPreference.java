package com.oculus.panelapp.settings.sections.notifications;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppNotificationMediumPreference {
    private static final String MEDIUM_EMAIL = "EMAIL";
    private static final String MEDIUM_PUSH = "PUSH";
    private static final String MEDIUM_XR_DEVICE = "XR_DEVICE";
    private static final String STATE_OFF = "OFF";
    private static final String STATE_ON = "ON";
    private static final String TAG = LoggingUtil.tag(AppNotificationMediumPreference.class);
    private final String mDescription;
    private boolean mEnabled;
    private final String mMedium;
    private final String mTitle;

    public AppNotificationMediumPreference(String str, String str2, String str3, boolean z) {
        this.mTitle = str;
        this.mDescription = str2;
        this.mMedium = str3;
        this.mEnabled = z;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getDescription() {
        return this.mDescription;
    }

    public boolean isEnabled() {
        return this.mEnabled;
    }

    public void setEnabled(boolean z) {
        this.mEnabled = z;
    }

    public String getState() {
        return this.mEnabled ? "ON" : "OFF";
    }

    public String getMedium() {
        return this.mMedium;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0035  */
    @androidx.annotation.DrawableRes
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getIcon() {
        /*
            r4 = this;
            java.lang.String r0 = r4.mMedium
            int r1 = r0.hashCode()
            r2 = 2467610(0x25a71a, float:3.457858E-39)
            r3 = 1
            if (r1 == r2) goto L2b
            r2 = 66081660(0x3f0537c, float:1.4125099E-36)
            if (r1 == r2) goto L21
            r2 = 1460967227(0x5714973b, float:1.6337725E14)
            if (r1 == r2) goto L17
            goto L35
        L17:
            java.lang.String r1 = "XR_DEVICE"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 2
            goto L36
        L21:
            java.lang.String r1 = "EMAIL"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 0
            goto L36
        L2b:
            java.lang.String r1 = "PUSH"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 1
            goto L36
        L35:
            r0 = -1
        L36:
            if (r0 == 0) goto L40
            if (r0 == r3) goto L3d
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24_d2d2d2
            return r0
        L3d:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_mobile_filled_24_d2d2d2
            return r0
        L40:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_email_filled_24_d2d2d2
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.notifications.AppNotificationMediumPreference.getIcon():int");
    }

    @Nullable
    public static AppNotificationMediumPreference fromJSON(JSONObject jSONObject) {
        try {
            return new AppNotificationMediumPreference(jSONObject.getString("title"), jSONObject.getString("description"), jSONObject.getString("medium"), jSONObject.getString("state").equalsIgnoreCase("ON"));
        } catch (JSONException e) {
            Log.d(TAG, "Error parsing json", e);
            return null;
        }
    }
}
