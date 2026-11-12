package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0sy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18390sy extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void clearScreen(ReadableMap readableMap);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "EnvironmentModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getShellOSVersionCode();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getShellOSVersionName();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getTopActivity();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isMrHomeWorldActive();

    @ReactMethod
    public abstract void loadScene(ReadableMap readableMap);

    @ReactMethod
    public abstract void setCenterControls(String str);

    @ReactMethod
    public abstract void setCooperativeState(String str);

    @ReactMethod
    public abstract void setInputVisible(boolean z);

    @ReactMethod
    public abstract void setSceneDim(double d, double d2);

    @ReactMethod
    public abstract void setSceneVisibility(boolean z);

    @ReactMethod
    public abstract void setScreen(ReadableMap readableMap);
}
