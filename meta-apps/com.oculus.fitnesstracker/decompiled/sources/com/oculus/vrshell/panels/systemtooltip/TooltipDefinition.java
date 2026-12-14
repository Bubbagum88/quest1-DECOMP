package com.oculus.vrshell.panels.systemtooltip;

import X.AnonymousClass001;
import android.util.Log;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class TooltipDefinition {
    public static final String TAG = "TooltipDefinition";
    public static final String TOOLTIP_HOST_LAYER_NAME_KEY = "hostLayerName";
    public static final String TOOLTIP_HOST_LAYER_U_COORDINATE_KEY = "hostLayerUCoordinate";
    public static final String TOOLTIP_HOST_LAYER_V_COORDINATE_KEY = "hostLayerVCoordinate";
    public static final String TOOLTIP_ID_KEY = "tooltipId";
    public static final String TOOLTIP_POSITION_KEY = "position";
    public static final String TOOLTIP_SUBTEXT_KEY = "subtext";
    public static final String TOOLTIP_TEXT_KEY = "text";
    public final String mHostLayerName;
    public final String mTooltipId;
    public final TooltipPosition mTooltipPosition;
    public String mTooltipSubtext;
    public String mTooltipText;

    public TooltipDefinition(String str, String str2, TooltipPosition tooltipPosition, String str3) {
        this(str, str2, null, tooltipPosition, str3);
    }

    public String getHostLayerName() {
        return this.mHostLayerName;
    }

    public String getTooltipId() {
        return this.mTooltipId;
    }

    public TooltipPosition getTooltipPosition() {
        return this.mTooltipPosition;
    }

    public String getTooltipSubtext() {
        return this.mTooltipSubtext;
    }

    public String getTooltipText() {
        return this.mTooltipText;
    }

    public String getTooltipConfigurationJson(TooltipUVCoordinates tooltipUVCoordinates) {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(TOOLTIP_ID_KEY, this.mTooltipId);
            A0T.put("text", this.mTooltipText);
            String str = this.mTooltipSubtext;
            if (str != null) {
                A0T.put(TOOLTIP_SUBTEXT_KEY, str);
            }
            A0T.put(TOOLTIP_POSITION_KEY, this.mTooltipPosition.getIPCString());
            A0T.put(TOOLTIP_HOST_LAYER_NAME_KEY, this.mHostLayerName);
            A0T.put(TOOLTIP_HOST_LAYER_U_COORDINATE_KEY, tooltipUVCoordinates.mU);
            A0T.put(TOOLTIP_HOST_LAYER_V_COORDINATE_KEY, tooltipUVCoordinates.mV);
            return A0T.toString();
        } catch (JSONException e) {
            Log.w(TAG, "Unable to get tooltip configuration JSON.", e);
            return "";
        }
    }

    public void setTooltipSubtext(String str) {
        this.mTooltipSubtext = str;
    }

    public void setTooltipText(String str) {
        this.mTooltipText = str;
    }

    public TooltipDefinition(String str, String str2, String str3, TooltipPosition tooltipPosition, String str4) {
        this.mHostLayerName = str;
        this.mTooltipText = str2;
        this.mTooltipSubtext = str3;
        this.mTooltipPosition = tooltipPosition;
        this.mTooltipId = str4;
    }
}
