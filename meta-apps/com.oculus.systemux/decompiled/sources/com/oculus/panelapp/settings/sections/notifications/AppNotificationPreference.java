package com.oculus.panelapp.settings.sections.notifications;

import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import com.google.common.base.Preconditions;
import com.oculus.cloudstoragehelper.CloudStorageHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppNotificationPreference {
    private static final String ACCOUNT_APP_ID = "4044624182320586";
    public static final String CORE_APP_TYPE = "CORE";
    public static final String DEVELOPER_APP_TYPE = "DEVELOPER";
    private static final String DEVICE_APP_ID = "5594289163945905";
    private static final String SOCIAL_APP_ID = "5091610970925545";
    private static final String STATE_OFF = "OFF";
    private static final String STATE_ON = "ON";
    private static final String STORE_APP_ID = "4011751702211510";
    private static final String TAG = LoggingUtil.tag(AppNotificationPreference.class);

    @Nullable
    private final String mAppType;

    @Nullable
    private final String mDisplayName;
    private boolean mEnabled;
    private final String mId;

    @Nullable
    private final Uri mImageUri;

    public AppNotificationPreference(String str, @Nullable String str2, boolean z, @Nullable Uri uri, @Nullable String str3) {
        this.mId = str;
        this.mDisplayName = str2;
        this.mEnabled = z;
        this.mImageUri = uri;
        this.mAppType = str3;
    }

    @Nullable
    public String getAppType() {
        return this.mAppType;
    }

    @Nullable
    public Boolean isCoreApp() {
        String str = this.mAppType;
        if (str != null) {
            return Boolean.valueOf(str.equalsIgnoreCase(CORE_APP_TYPE));
        }
        return null;
    }

    public String getId() {
        return this.mId;
    }

    @Nullable
    public String getDisplayName() {
        return this.mDisplayName;
    }

    public boolean isEnabled() {
        return this.mEnabled;
    }

    @Nullable
    public Uri getImageUri() {
        return this.mImageUri;
    }

    public void setEnabled(boolean z) {
        this.mEnabled = z;
    }

    public String getState() {
        return this.mEnabled ? "ON" : "OFF";
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0035  */
    @androidx.annotation.DrawableRes
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int getIcon() {
        /*
            r5 = this;
            java.lang.String r0 = r5.mId
            int r1 = r0.hashCode()
            r2 = 3
            r3 = 2
            r4 = 1
            switch(r1) {
                case -1167903398: goto L2b;
                case -874595420: goto L21;
                case 246905930: goto L17;
                case 447679313: goto Ld;
                default: goto Lc;
            }
        Lc:
            goto L35
        Ld:
            java.lang.String r1 = "4044624182320586"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 2
            goto L36
        L17:
            java.lang.String r1 = "5091610970925545"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 0
            goto L36
        L21:
            java.lang.String r1 = "4011751702211510"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 3
            goto L36
        L2b:
            java.lang.String r1 = "5594289163945905"
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L35
            r0 = 1
            goto L36
        L35:
            r0 = -1
        L36:
            if (r0 == 0) goto L4a
            if (r0 == r4) goto L47
            if (r0 == r3) goto L44
            if (r0 == r2) goto L41
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_oculus_filled_24_d2d2d2
            return r0
        L41:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_store_filled_24_d2d2d2
            return r0
        L44:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_profile_filled_24_d2d2d2
            return r0
        L47:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_headset_filled_24_d2d2d2
            return r0
        L4a:
            int r0 = com.oculus.common.ocui.R.drawable.oc_icon_three_people_filled_24_d2d2d2
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.settings.sections.notifications.AppNotificationPreference.getIcon():int");
    }

    @Nullable
    public static AppNotificationPreference fromJSON(JSONObject jSONObject, String str) {
        String string;
        try {
            JSONObject jSONObject2 = jSONObject.getJSONObject(CapabilitiesProviderContract.APPLICATION_PATH);
            JSONObject jSONObjectOptJSONObject = jSONObject2.optJSONObject("icon_image");
            JSONObject jSONObjectOptJSONObject2 = jSONObject2.optJSONObject("cover_square_image");
            if (jSONObjectOptJSONObject != null) {
                string = jSONObjectOptJSONObject.getString("uri");
            } else {
                string = jSONObjectOptJSONObject2 != null ? jSONObjectOptJSONObject2.getString("uri") : null;
            }
            return new AppNotificationPreference(jSONObject2.getString("id"), jSONObject2.getString("display_name"), jSONObject.getString("state").equalsIgnoreCase("on"), string == null ? null : Uri.parse(string), str);
        } catch (JSONException e) {
            Log.d(TAG, "Error parsing json", e);
            return null;
        }
    }

    public static AppNotificationPreference fromUri(String str) {
        Uri encodedRFC2396 = SecureUriParser.parseEncodedRFC2396(str);
        String queryParameter = encodedRFC2396.getQueryParameter("state");
        return new AppNotificationPreference((String) Preconditions.checkNotNull(encodedRFC2396.getQueryParameter(CloudStorageHelper.EXTRA_KEY_APP_ID)), encodedRFC2396.getQueryParameter("app_name"), queryParameter != null ? queryParameter.equalsIgnoreCase("on") : false, null, encodedRFC2396.getQueryParameter("app_type"));
    }
}
