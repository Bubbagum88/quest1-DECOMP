package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1F1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1F1 extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceCapabilitiesModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isBiometricUnlockSupported();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isEyeTrackingSupported();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isFaceTrackingSupported();

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isSpatialDataSupported();
}
