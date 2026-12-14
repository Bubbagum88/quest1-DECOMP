package com.oculus.vrshell.panels.systemtooltip;

import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class TooltipDefinition {
    private static final String TAG = "TooltipDefinition";
    private final String mHostLayerName;
    private final String mTooltipId;
    private final TooltipPosition mTooltipPosition;
    private String mTooltipText;

    public TooltipDefinition(String str, String str2, TooltipPosition tooltipPosition, String str3) {
        this(str, str2, tooltipPosition, str3, (byte) 0);
    }

    private TooltipDefinition(String str, String str2, TooltipPosition tooltipPosition, String str3, byte b) {
        this.mHostLayerName = str;
        this.mTooltipText = str2;
        this.mTooltipPosition = tooltipPosition;
        this.mTooltipId = str3;
    }

    public final String getTooltipConfigurationJson(TooltipUVCoordinates tooltipUVCoordinates) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("tooltipId", this.mTooltipId);
            jSONObject.put("text", this.mTooltipText);
            jSONObject.put("position", this.mTooltipPosition.getIPCString());
            jSONObject.put("hostLayerName", this.mHostLayerName);
            jSONObject.put("hostLayerUCoordinate", tooltipUVCoordinates.getU());
            jSONObject.put("hostLayerVCoordinate", tooltipUVCoordinates.getV());
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.w(TAG, "Unable to get tooltip configuration JSON.", e);
            return "";
        }
    }
}
