package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0lz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15090lz extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap getLoggedAnnotations();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "CometTracingUtilityModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap getRelayMetadata();

    @ReactMethod
    public abstract void registerProcessStartQPLAnnotations(double d);

    @ReactMethod
    public abstract void setInitialized();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean wasInitialized();
}
