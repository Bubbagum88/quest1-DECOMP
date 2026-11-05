package com.oculus.panelapp.controlbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class IconMenuItem {

    @VisibleForTesting
    public static final String CONTROL_BAR_BUTTON_ENABLED = "enabled";

    @VisibleForTesting
    public static final String CONTROL_BAR_ICON = "icon";

    @VisibleForTesting
    public static final boolean DEFAULT_ENABLED_VALUE = true;
    private final Action mAction;
    private final boolean mEnabled;
    private final int mIcon;

    public IconMenuItem(int i, Action action, boolean z) {
        this.mIcon = i;
        this.mAction = action;
        this.mEnabled = z;
    }

    public static IconMenuItem fromJson(JSONObject jSONObject) throws JSONException {
        return new IconMenuItem(ControlBarIcon.fromJson(jSONObject.getJSONObject("icon")), Action.fromJson(jSONObject), jSONObject.optBoolean("enabled", true));
    }

    public int getIcon() {
        return this.mIcon;
    }

    public Action getControlBarAction() {
        return this.mAction;
    }

    public boolean getEnabled() {
        return this.mEnabled;
    }
}
