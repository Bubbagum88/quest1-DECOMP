package com.oculus.panelapp.controlbar;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarConfig {

    @VisibleForTesting
    public static final String CONTROL_BAR_LAYER = "layer";

    @VisibleForTesting
    public static final String CONTROL_BAR_STATE = "state";

    @VisibleForTesting
    public static final String CONTROL_BAR_WIDTH = "width";
    private final ControlBarState mControlBarState;
    private final String mLayer;
    private final int mWidth;

    public ControlBarConfig(String str, int i, ControlBarState controlBarState) {
        this.mLayer = str;
        this.mWidth = i;
        this.mControlBarState = controlBarState;
    }

    public static ControlBarConfig fromJson(JSONObject jSONObject) throws JSONException {
        return new ControlBarConfig(jSONObject.getString("layer"), jSONObject.getInt("width"), ControlBarState.fromJson(jSONObject.getJSONObject("state")));
    }

    public String getLayer() {
        return this.mLayer;
    }

    public int getWidth() {
        return this.mWidth;
    }

    public ControlBarState getControlBarState() {
        return this.mControlBarState;
    }
}
