package com.oculus.common.controlbar;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ControlBarConfiguration {
    private static final String CONTROL_BAR_DISPLAY_NAME = "displayName";
    private final String mDisplayName;

    public ControlBarConfiguration(String str) {
        this.mDisplayName = str;
    }

    public String getIPCString() {
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("displayName", this.mDisplayName);
            return String.format(Locale.ROOT, "controlBarState %s", jSONObject.toString());
        } catch (JSONException e) {
            throw new RuntimeException("Invalid control bar configuration.", e);
        }
    }
}
