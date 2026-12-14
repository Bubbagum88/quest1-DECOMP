package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tR, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0tR extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void hideDialog(String str, Promise promise);

    @ReactMethod
    public abstract void showCommonDialog(String str, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void showDialog(ReadableMap readableMap, Promise promise);

    public C0tR(C0QP c0qp) {
        super(c0qp);
    }
}
