package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0t8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11590t8 extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void animateFade(double d, double d2);

    @ReactMethod
    public abstract void clearScreen(ReadableMap readableMap);

    @ReactMethod
    public abstract void loadScene(ReadableMap readableMap);

    @ReactMethod
    public abstract void setCenterControls(String str);

    @ReactMethod
    public abstract void setCooperativeState(String str);

    @ReactMethod
    public abstract void setCursor(boolean z);

    @ReactMethod
    public abstract void setSceneDim(double d, double d2);

    @ReactMethod
    public abstract void setSceneVisibility(boolean z);

    @ReactMethod
    public abstract void setScreen(ReadableMap readableMap);

    public AbstractC11590t8(C0QP c0qp) {
        super(c0qp);
    }
}
