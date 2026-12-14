package com.facebook.react.panelapp;

import X.AbstractC11590t8;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0QP;
import android.util.Log;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.FrameCommandBuilder;
import com.oculus.vrshell.panels.FrameCommandChannel;
import org.json.JSONException;
import org.json.JSONObject;

@ReactModule(name = "EnvironmentModule")
/* loaded from: classes.dex */
public final class EnvironmentModule extends AbstractC11590t8 {
    public final FrameCommandChannel A00;
    public final String A01;

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "EnvironmentModule";
    }

    private final String A00(ReadableMap readableMap, String str) {
        String str2;
        String str3 = null;
        if (readableMap == null) {
            str2 = "Invalid screen definition!";
        } else if (readableMap.hasKey("type") && "theater".equals(readableMap.getString("type"))) {
            String string = readableMap.hasKey("projection") ? readableMap.getString("projection") : null;
            if ("immersive".equals(string) || "rectilinear".equals(string)) {
                String string2 = readableMap.hasKey("surfaceName") ? readableMap.getString("surfaceName") : "";
                boolean z = readableMap.hasKey("autoHide") ? readableMap.getBoolean("autoHide") : false;
                if (Integer.parseInt(this.A01.split("\\.")[0]) < 47) {
                    return String.format("%s %s %s", str, string, string2);
                }
                try {
                    JSONObject A0T = AnonymousClass001.A0T();
                    A0T.put("action", str);
                    A0T.put("mediaType", string);
                    if (!"".equals(string2)) {
                        A0T.put(AndroidPanelApp.LAYER_CLIPPING_LAYER_NAME_KEY, string2);
                    }
                    A0T.put("hideOcclusion", z);
                    str3 = A0T.toString();
                    return str3;
                } catch (JSONException e) {
                    Log.e("EnvironmentModule", AnonymousClass000.A0P(e.toString(), AnonymousClass000.A0g("Failed to encode JSON for theaterScreenConfig ")));
                    return str3;
                }
            }
            str2 = "Only \"rectlinear\" or \"immersive\" screen projections are supported.";
        } else {
            str2 = "Only \"theater\" screen type is supported.";
        }
        Log.w("EnvironmentModule", str2);
        return null;
    }

    @Override // X.AbstractC11590t8
    public final void animateFade(double d, double d2) {
        throw AnonymousClass001.A0I("Method animateFade has not been implemented");
    }

    @Override // X.AbstractC11590t8
    public final void clearScreen(ReadableMap readableMap) {
        String A00 = A00(readableMap, "stop");
        if (A00 != null) {
            this.A00.sendCommand(String.format("theaterScreen %s", A00));
        }
    }

    @Override // X.AbstractC11590t8
    public final void loadScene(ReadableMap readableMap) {
        String string;
        if (readableMap == null) {
            Log.w("EnvironmentModule", "Resetting a scene via loadScene(null) is not applicable in ReactNative.");
            return;
        }
        String string2 = readableMap.getString("type");
        if (string2 == null) {
            string2 = "cleared";
        }
        if (string2.equals("photo")) {
            ReadableMap map = readableMap.getMap("source");
            if (map != null && (string = map.getString("uri")) != null && !string.isEmpty()) {
                this.A00.sendCommand(String.format("env background %s %f %d %f", string, Double.valueOf(readableMap.hasKey("modulate") ? readableMap.getDouble("modulate") : 1.0d), Integer.valueOf((int) (readableMap.hasKey("forceMono") ? readableMap.getDouble("forceMono") : 0.0d)), Double.valueOf(readableMap.hasKey("modulateSpeed") ? readableMap.getDouble("modulate") : 0.0d)));
            }
        } else {
            if (!string2.equals("cleared")) {
                throw C000200j.A06("loadScene not implemented on React Native for type = ", string2);
            }
            this.A00.sendCommand("env resetBackground");
        }
        if (readableMap.hasKey("useDefault") && readableMap.getBoolean("useDefault")) {
            double d = readableMap.hasKey("modulate") ? readableMap.getDouble("modulate") : 1.0d;
            double d2 = readableMap.hasKey("modulateSpeed") ? readableMap.getDouble("modulate") : 0.0d;
            FrameCommandChannel frameCommandChannel = this.A00;
            frameCommandChannel.sendCommand("env resetBackground");
            frameCommandChannel.sendCommand("env disableMultiLayer");
            frameCommandChannel.sendCommand(String.format("env modulate %f %f", Double.valueOf(d), Double.valueOf(d2)));
        }
    }

    @Override // X.AbstractC11590t8
    public final void setCursor(boolean z) {
        FrameCommandChannel frameCommandChannel = this.A00;
        FrameCommandBuilder frameCommandBuilder = new FrameCommandBuilder("cursor");
        float f = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
        if (z) {
            f = 1.0f;
        }
        frameCommandBuilder.floatArg(f);
        frameCommandChannel.sendCommand(frameCommandBuilder.mBuilder.toString());
        frameCommandChannel.sendCommand(z ? "showController" : "hideController");
    }

    @Override // X.AbstractC11590t8
    public final void setSceneDim(double d, double d2) {
        this.A00.sendCommand(String.format("env setSceneVisibility dim %f %f", Double.valueOf(d), Double.valueOf(d2)));
    }

    @Override // X.AbstractC11590t8
    public final void setSceneVisibility(boolean z) {
        this.A00.sendCommand(z ? "env setSceneVisibility visible" : "env setSceneVisibility hidden");
    }

    @Override // X.AbstractC11590t8
    public final void setScreen(ReadableMap readableMap) {
        String A00 = A00(readableMap, "start");
        if (A00 != null) {
            this.A00.sendCommand(String.format("theaterScreen %s", A00));
        }
    }

    public EnvironmentModule(C0QP c0qp, FrameCommandChannel frameCommandChannel, String str) {
        super(c0qp);
        this.A00 = frameCommandChannel;
        this.A01 = str;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @Override // X.AbstractC11590t8
    public final void setCenterControls(String str) {
        FrameCommandChannel frameCommandChannel;
        String str2;
        switch (str.hashCode()) {
            case 96673:
                if (str.equals("all")) {
                    frameCommandChannel = this.A00;
                    str2 = "showCentered all";
                    break;
                }
                frameCommandChannel = this.A00;
                str2 = "resetCenter";
                break;
            case 119407:
                if (str.equals("yaw")) {
                    frameCommandChannel = this.A00;
                    str2 = "showCentered";
                    break;
                }
                frameCommandChannel = this.A00;
                str2 = "resetCenter";
                break;
            case 1523964514:
                if (str.equals("yaw-pitch")) {
                    frameCommandChannel = this.A00;
                    str2 = "showCentered pitch";
                    break;
                }
                frameCommandChannel = this.A00;
                str2 = "resetCenter";
                break;
            default:
                frameCommandChannel = this.A00;
                str2 = "resetCenter";
                break;
        }
        frameCommandChannel.sendCommand(str2);
    }

    @Override // X.AbstractC11590t8
    public final void setCooperativeState(String str) {
        String str2;
        switch (str.hashCode()) {
            case -479984821:
                str2 = "cooperative";
                break;
            case 1137617595:
                str2 = "immersive";
                break;
            case 1686617758:
                str2 = "exclusive";
                break;
            default:
                Log.w("EnvironmentModule", C000200j.A0H("setCooperativeState state should be either immersive, exclusive or cooperative. ", str, " not recognized"));
        }
        if (str.equals(str2)) {
            this.A00.sendCommand(AnonymousClass000.A0P(str, AnonymousClass000.A0g("cooperativeState ")));
            return;
        }
        Log.w("EnvironmentModule", C000200j.A0H("setCooperativeState state should be either immersive, exclusive or cooperative. ", str, " not recognized"));
    }
}
