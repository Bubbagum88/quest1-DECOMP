package X;

import android.os.Bundle;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import com.facebook.react.ReactNativePanelApp;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.FrameCommandBuilder;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import org.json.JSONException;
import org.json.JSONObject;

/* renamed from: X.0RA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RA implements InterfaceC05770dm {
    public List A00 = null;
    public final /* synthetic */ ReactNativePanelApp A01;
    public final /* synthetic */ Bundle A02;

    public C0RA(Bundle bundle, ReactNativePanelApp reactNativePanelApp) {
        this.A01 = reactNativePanelApp;
        this.A02 = bundle;
    }

    public final /* synthetic */ void A00(String str, int i, int i2) {
        ReactNativePanelApp reactNativePanelApp = this.A01;
        AndroidPanelLayer panelLayer = reactNativePanelApp.getPanelLayer(str);
        if (panelLayer != null) {
            View view = panelLayer.mContentView;
            if (view != null) {
                reactNativePanelApp.attachDefaultKeyboardHandler(view);
            }
            DisplayMetrics A06 = AnonymousClass001.A06(reactNativePanelApp.mContext);
            reactNativePanelApp.setLayerSize(panelLayer, DensityUtils.dipToPixelsInt(i, A06), DensityUtils.dipToPixelsInt(i2, A06));
        }
    }

    @Override // X.InterfaceC05770dm
    public final void A4N(String str) {
        this.A01.destroyLayer(str);
    }

    @Override // X.InterfaceC05770dm
    public final void A77(String str, float f, float f2, float f3) {
        ReactNativePanelApp reactNativePanelApp = this.A01;
        FrameCommandBuilder frameCommandBuilder = new FrameCommandBuilder("layerTranslateInPanelSpace");
        frameCommandBuilder.stringArg(str);
        frameCommandBuilder.intArg(Math.round(f));
        frameCommandBuilder.intArg(Math.round(f2));
        reactNativePanelApp.queueRawCommand(frameCommandBuilder.mBuilder.toString());
        float f4 = f3 - 2.0f;
        List list = this.A00;
        List<Pair> list2 = list;
        if (list == null) {
            Bundle bundle = this.A02;
            ArrayList A0i = AnonymousClass000.A0i();
            try {
                JSONObject jSONObject = new JSONObject(bundle.getString("_oc_shell_ux_policy")).getJSONObject("panelBackgroundLayerOriginDepths");
                Iterator<String> keys = jSONObject.keys();
                while (keys.hasNext()) {
                    String A0T = AnonymousClass000.A0T(keys);
                    A0i.add(new Pair(AnonymousClass000.A0P(A0T, AnonymousClass000.A0g("panelBackground ")), Float.valueOf((float) jSONObject.getDouble(A0T))));
                }
            } catch (JSONException e) {
                Log.e("ReactNative", "Failed to parse layer origins", e);
            }
            this.A00 = A0i;
            list2 = A0i;
        }
        float abs = Math.abs(f4);
        String str2 = "default";
        for (Pair pair : list2) {
            float abs2 = Math.abs(((Number) pair.second).floatValue() - f4);
            if (abs2 < abs) {
                str2 = (String) pair.first;
                abs = abs2;
            }
        }
        FrameCommandBuilder frameCommandBuilder2 = new FrameCommandBuilder("layerOrigin");
        frameCommandBuilder2.stringArg(str);
        frameCommandBuilder2.stringArg(str2);
        reactNativePanelApp.queueRawCommand(frameCommandBuilder2.mBuilder.toString());
        reactNativePanelApp.getPanelLayer(str);
    }

    @Override // X.InterfaceC05770dm
    public final void A82(AndroidPanelApp.ViewCreator viewCreator, AndroidPanelLayer.Spec spec, String str) {
        ReactNativePanelApp reactNativePanelApp = this.A01;
        AndroidPanelLayer ensurePanelLayer = reactNativePanelApp.ensurePanelLayer(str, spec, viewCreator);
        if (ensurePanelLayer != null) {
            reactNativePanelApp.attachResizeLayoutListener(ensurePanelLayer, spec.resizeBehavior);
            reactNativePanelApp.attachDefaultKeyboardHandler(ensurePanelLayer.mContentView);
        }
    }

    @Override // X.InterfaceC05770dm
    public final AndroidPanelLayer findLayer(String str) {
        return this.A01.getPanelLayer(str);
    }
}
