package com.oculus.panelapp.settings.sections.ptc;

import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PTCOptInPreference {
    private final boolean mIsAllowedValue;
    private final boolean mIsEnabledValue;

    public PTCOptInPreference(boolean z, boolean z2) {
        this.mIsAllowedValue = z;
        this.mIsEnabledValue = z2;
    }

    public boolean getIsAllowedValue() {
        return this.mIsAllowedValue;
    }

    public boolean getIsEnabledValue() {
        return this.mIsEnabledValue;
    }

    public static PTCOptInPreference fromJSON(JSONObject jSONObject) throws JSONException {
        return new PTCOptInPreference(jSONObject.getBoolean("is_allowed"), jSONObject.getBoolean("is_enabled"));
    }
}
