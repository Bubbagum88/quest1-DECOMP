package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0m2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0m2 extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "OCHeroUtilsModule";
    }

    @ReactMethod
    public abstract void prefetch(String str, String str2, Double d);

    @ReactMethod
    public abstract void prefetchAndWarmup(String str, String str2, Double d);

    @ReactMethod
    public abstract void warmup(String str, String str2);
}
