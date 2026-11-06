package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1Ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC25381Ir extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void allowScreenCapture();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap getInputFrameMetaData();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelAppModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getOnDemandName();

    @ReactMethod
    public abstract void inhibitScreenCapture();

    @ReactMethod
    public abstract void moveToBackground();

    @ReactMethod
    public abstract void onDeeplinkResult(String str, String str2, String str3, String str4);

    @ReactMethod
    public abstract void quit();

    @ReactMethod
    public abstract void quitSurface(double d);

    @ReactMethod
    public abstract void resizePanel(double d, double d2);

    @ReactMethod
    public abstract void resumeDeferredLaunch();

    @ReactMethod
    public abstract void setControlBar(String str);

    @ReactMethod
    public abstract void setLayerScaleDensity(String str, double d);

    @ReactMethod
    public abstract void setPanelVisible(boolean z);

    @ReactMethod
    public abstract void throwNativeError();
}
