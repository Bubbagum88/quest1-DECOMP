package com.oculus.panelapp.controlbar;

import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PinButtonState {

    @VisibleForTesting
    public static final String ENABLED = "enabled";

    @VisibleForTesting
    public static final String PINNED = "pinned";
    private static final String TAG = LoggingUtil.tag(PinButtonState.class);
    private boolean mEnabled;
    private boolean mPinned;

    public PinButtonState(boolean z, boolean z2) {
        this.mEnabled = z;
        this.mPinned = z2;
    }

    @Nullable
    public static PinButtonState fromJson(@Nullable JSONObject jSONObject) throws JSONException {
        if (jSONObject == null) {
            return null;
        }
        try {
            return new PinButtonState(jSONObject.optBoolean("enabled", false), jSONObject.optBoolean("pinned", false));
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "When parsing Pin Button JSON", e);
            return null;
        }
    }

    public boolean isEnabled() {
        return this.mEnabled;
    }

    public boolean isPinned() {
        return this.mPinned;
    }
}
