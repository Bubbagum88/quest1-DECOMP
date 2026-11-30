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
    private String mTooltipSubtext;
    private String mTooltipText;

    public TooltipDefinition(String str, String str2, TooltipPosition tooltipPosition, String str3) {
        this(str, str2, null, tooltipPosition, str3);
    }

    private TooltipDefinition(String str, String str2, String str3, TooltipPosition tooltipPosition, String str4) {
        this.mHostLayerName = str;
        this.mTooltipText = str2;
        this.mTooltipSubtext = null;
        this.mTooltipPosition = tooltipPosition;
        this.mTooltipId = str4;
    }

    public final String getTooltipConfigurationJson(TooltipUVCoordinates tooltipUVCoordinates) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("tooltipId", this.mTooltipId);
            jSONObject.put("text", this.mTooltipText);
            if (this.mTooltipSubtext != null) {
                jSONObject.put("subtext", this.mTooltipSubtext);
            }
            jSONObject.put("position", this.mTooltipPosition.getIPCString());
            jSONObject.put("hostLayerName", this.mHostLayerName);
            jSONObject.put("hostLayerUCoordinate", tooltipUVCoordinates.mU);
            jSONObject.put("hostLayerVCoordinate", tooltipUVCoordinates.mV);
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.w(TAG, "Unable to get tooltip configuration JSON.", e);
            return "";
        }
    }
}
