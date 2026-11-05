package com.oculus.panelapp.controlbar.controlbarmenu;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class BackButtonState {

    @VisibleForTesting
    public static final String ENABLED = "enabled";
    private static final String TAG = LoggingUtil.tag(BackButtonState.class);
    private boolean mEnabled;

    public BackButtonState(boolean z) {
        this.mEnabled = z;
    }

    @Nullable
    public static BackButtonState fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            return null;
        }
        try {
            return new BackButtonState(jSONObject.optBoolean("enabled", false));
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "When parsing Back Button JSON", e);
            return null;
        }
    }

    public boolean isEnabled() {
        return this.mEnabled;
    }
}
