package X;

import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0sF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18160sF extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void authenticate(String str, String str2, Promise promise);

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract String getEnrollmentState();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "BiometricPromptModule";
    }
}
