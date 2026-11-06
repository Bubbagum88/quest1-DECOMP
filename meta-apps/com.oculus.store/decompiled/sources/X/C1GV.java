package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1GV, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1GV extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "OCConfigurationModule";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isCurrentThemeAtLeast(double d);
}
