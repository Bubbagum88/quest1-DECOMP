package com.oculus.panelapp.settings.util;

import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ContEnvPreference {
    private static final String TAG = LoggingUtil.tag(ContEnvPreference.class);
    private String mContEnvAppId;

    public ContEnvPreference(String str) {
        this.mContEnvAppId = str;
    }

    @VisibleForTesting
    public String getContEnvAppId() {
        return this.mContEnvAppId;
    }

    public void setContEnvAppId(String str) {
        this.mContEnvAppId = str;
    }

    @Nullable
    @VisibleForTesting
    public static ContEnvPreference fromJSON(JSONObject jSONObject) {
        try {
            return new ContEnvPreference(jSONObject.getJSONObject("data").getJSONObject("node").getJSONObject("home_instance").getJSONObject("environment_config").getString("id"));
        } catch (JSONException e) {
            Log.e(TAG, "Error encountered while parsing json: ", e);
            return null;
        }
    }
}
