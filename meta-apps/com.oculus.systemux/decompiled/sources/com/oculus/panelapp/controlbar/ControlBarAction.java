package com.oculus.panelapp.controlbar;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControlBarAction {
    private static final String CONTROL_BAR_ACTION_LAYER = "layer";
    private static final String CONTROL_BAR_ACTION_TYPE = "type";
    private static final String TAG = LoggingUtil.tag(ControlBarAction.class);
    final Action mAction;
    private final String mLayer;

    public ControlBarAction(Action action, String str) {
        this.mAction = action;
        this.mLayer = str;
    }

    @Nullable
    public String getJsonString() {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layer", this.mLayer);
            jSONObject.put("type", this.mAction.getActionType().getIPCString());
            jSONObject.put("action", this.mAction.getActionName());
            jSONObject.put("autoClose", this.mAction.getAutoClose());
            jSONObject.put(Action.CONTROL_BAR_RIGHT_POSITION_DIP, this.mAction.getRightPositionDip());
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e(TAG, "Received Invalid JSON", e);
            return null;
        }
    }
}
