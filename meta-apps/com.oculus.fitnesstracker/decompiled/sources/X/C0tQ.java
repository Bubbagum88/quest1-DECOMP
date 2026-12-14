package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tQ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0tQ extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void createToast(double d, ReadableMap readableMap, Promise promise);

    public C0tQ(C0QP c0qp) {
        super(c0qp);
    }
}
