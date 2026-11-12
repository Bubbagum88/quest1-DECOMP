package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

@ReactModule(name = "RNSVGSvgViewModule")
/* renamed from: X.1qR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37781qR extends AbstractC24541Cu implements TurboModule {
    public C37781qR(AbstractC05910Op abstractC05910Op, int i) {
        super(abstractC05910Op);
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "RNSVGSvgViewModule";
    }

    @ReactMethod
    public void toDataURL(Double d, ReadableMap readableMap, Callback callback) {
        AnonymousClass075.A00(new RunnableC37801qT(callback, readableMap, d.intValue(), 0));
    }
}
