package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0oz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16600oz extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract double getClickDownTime();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ClickDownTimeModule";
    }
}
