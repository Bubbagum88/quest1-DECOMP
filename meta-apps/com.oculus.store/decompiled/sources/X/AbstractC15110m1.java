package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0m1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15110m1 extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void dump(String str);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getImpersonationData();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "Dumpsys";
    }

    @ReactMethod
    public abstract void registerDumpsysCallback(Callback callback);
}
