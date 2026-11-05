package com.oculus.panelapp.settings.sections.notifications;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AppNotificationCategoryPreference {
    private static final String STATE_OFF = "OFF";
    private static final String STATE_ON = "ON";
    private static final String TAG = LoggingUtil.tag(AppNotificationCategoryPreference.class);
    private final String mCategory;
    private final String mDescription;
    private boolean mEnabled;
    private final String mTitle;

    public AppNotificationCategoryPreference(String str, String str2, String str3, boolean z) {
        this.mCategory = str;
        this.mTitle = str2;
        this.mDescription = str3;
        this.mEnabled = z;
    }

    public String getCategory() {
        return this.mCategory;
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

    @Nullable
    public static AppNotificationCategoryPreference fromJSON(JSONObject jSONObject) {
        try {
            return new AppNotificationCategoryPreference(jSONObject.getString("category"), jSONObject.optString("title"), jSONObject.optString("description"), jSONObject.optString("state") != null ? jSONObject.getString("state").equalsIgnoreCase("ON") : false);
        } catch (JSONException e) {
            Log.d(TAG, "Error parsing json", e);
            return null;
        }
    }
}
