package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0te, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11860te extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void addListener(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getColorScheme();

    @ReactMethod
    public abstract void removeListeners(double d);

    public AbstractC11860te(C0QP c0qp) {
        super(c0qp);
    }
}
