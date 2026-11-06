package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0y2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC21060y2 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void createDismissibleGuidingToast(double d, ReadableMap readableMap, Promise promise);

    @ReactMethod
    public abstract void createToast(double d, ReadableMap readableMap, Promise promise);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ToasterModule";
    }
}
