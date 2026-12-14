package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.common.build.BuildConfig;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class SystemTooltipModule extends RCTBaseJavaModule {
    protected static final String MODULE_NAME = "SystemTooltipModule";

    protected abstract void hideSystemTooltipImpl();

    protected final String marshallJSConstants() {
        return null;
    }

    protected abstract void showSystemTooltipImpl(SystemTooltipDefinition systemTooltipDefinition, SystemTooltipUVCoordinates systemTooltipUVCoordinates);

    public void shutdownModule() {
    }

    protected final String getModuleName() {
        return MODULE_NAME;
    }

    protected static final List<Pair<String, String>> describe() {
        ArrayList arrayList = new ArrayList();
        arrayList.add(new Pair("hideSystemTooltip", BuildConfig.PROVIDER_SUFFIX));
        arrayList.add(new Pair("showSystemTooltip", "jj"));
        return arrayList;
    }

    public enum SystemTooltipColor {
        black,
        gray;

        public static SystemTooltipColor getEnum(String str) {
            return valueOf(str);
        }
    }

    public enum SystemTooltipPosition {
        bottom,
        left,
        right,
        top;

        public static SystemTooltipPosition getEnum(String str) {
            return valueOf(str);
        }
    }

    protected final void hideSystemTooltip() {
        hideSystemTooltipImpl();
    }

    protected final void showSystemTooltip(JSONObject jSONObject, JSONObject jSONObject2) {
        showSystemTooltipImpl(SystemTooltipDefinition.makeFromJSONObject(jSONObject), SystemTooltipUVCoordinates.makeFromJSONObject(jSONObject2));
    }

    public static class SystemTooltipDefinition extends NativeModuleParcel {
        public SystemTooltipColor color;
        public String hostLayerName;
        public SystemTooltipPosition position;
        public String subtext;
        public String text;
        public String tooltipId;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                if (this.color != null) {
                    jSONObject.put("color", this.color.name());
                }
                jSONObject.put("hostLayerName", this.hostLayerName);
                jSONObject.put("position", this.position.name());
                if (this.subtext != null) {
                    jSONObject.put("subtext", this.subtext);
                }
                jSONObject.put("text", this.text);
                jSONObject.put("tooltipId", this.tooltipId);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.color = jSONObject.isNull("color") ? null : SystemTooltipColor.getEnum(jSONObject.optString("color"));
            this.hostLayerName = jSONObject.optString("hostLayerName");
            this.position = SystemTooltipPosition.getEnum(jSONObject.optString("position"));
            this.subtext = jSONObject.isNull("subtext") ? null : jSONObject.optString("subtext");
            this.text = jSONObject.optString("text");
            this.tooltipId = jSONObject.optString("tooltipId");
        }

        public static final SystemTooltipDefinition makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            SystemTooltipDefinition systemTooltipDefinition = new SystemTooltipDefinition();
            systemTooltipDefinition.setFromJSONObject(jSONObject);
            return systemTooltipDefinition;
        }
    }

    public static class SystemTooltipUVCoordinates extends NativeModuleParcel {
        public double hostLayerUCoordinate;
        public double hostLayerVCoordinate;

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final JSONObject convertToJSONObject() {
            JSONObject jSONObject = new JSONObject();
            try {
                jSONObject.put("hostLayerUCoordinate", this.hostLayerUCoordinate);
                jSONObject.put("hostLayerVCoordinate", this.hostLayerVCoordinate);
            } catch (JSONException unused) {
            }
            return jSONObject;
        }

        @Override // com.oculus.modules.codegen.NativeModuleParcel
        public final void setFromJSONObject(JSONObject jSONObject) {
            this.hostLayerUCoordinate = jSONObject.optDouble("hostLayerUCoordinate", 0.0d);
            this.hostLayerVCoordinate = jSONObject.optDouble("hostLayerVCoordinate", 0.0d);
        }

        public static final SystemTooltipUVCoordinates makeFromJSONObject(JSONObject jSONObject) {
            if (jSONObject == null) {
                return null;
            }
            SystemTooltipUVCoordinates systemTooltipUVCoordinates = new SystemTooltipUVCoordinates();
            systemTooltipUVCoordinates.setFromJSONObject(jSONObject);
            return systemTooltipUVCoordinates;
        }
    }
}
