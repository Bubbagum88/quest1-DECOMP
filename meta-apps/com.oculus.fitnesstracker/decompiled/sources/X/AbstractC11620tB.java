package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11620tB extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void allowScreenCapture();

    @ReactMethod
    public abstract void inhibitScreenCapture();

    @ReactMethod
    public abstract void moveToBackground();

    @ReactMethod
    public abstract void quit();

    @ReactMethod
    public abstract void resizePanel(double d, double d2);

    @ReactMethod
    public abstract void setControlBar(String str);

    @ReactMethod
    public abstract void setPanelVisible(boolean z);

    @ReactMethod
    public abstract void throwNativeError();

    public AbstractC11620tB(C0QP c0qp) {
        super(c0qp);
    }
}
