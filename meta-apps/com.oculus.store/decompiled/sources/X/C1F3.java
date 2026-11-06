package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.1F3, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1F3 extends AbstractC24541Cu implements TurboModule {
    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "HorizonOsSdkVersion";
    }

    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract boolean isAtOrAbove(double d);
}
