package com.oculus.panelapp.settings.sections.notifications;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.mediadownloader.Schema;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationOptOutPreference {
    private static final String TAG = LoggingUtil.tag(NotificationOptOutPreference.class);
    private final String mDescription;
    private final String mKey;
    private final String mName;
    private boolean mOptOutValue;

    public NotificationOptOutPreference(String str, boolean z, String str2, String str3) {
        this.mKey = str;
        this.mOptOutValue = z;
        this.mName = str2;
        this.mDescription = str3;
    }

    public String getKey() {
        return this.mKey;
    }

    public boolean getOptOutValue() {
        return this.mOptOutValue;
    }

    public void setOptOutValue(boolean z) {
        this.mOptOutValue = z;
    }

    public String getName() {
        return this.mName;
    }

    public String getDescription() {
        return this.mDescription;
    }

    @Nullable
    public static NotificationOptOutPreference fromJSON(JSONObject jSONObject) {
        try {
            return new NotificationOptOutPreference(jSONObject.getString(Schema.Setting.KEY_COLUMN), jSONObject.getBoolean("opt_out_value"), jSONObject.getString("name"), jSONObject.getString("description"));
        } catch (JSONException e) {
            Log.d(TAG, "Error parsing json", e);
            return null;
        }
    }
}
