package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0ly, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC15080ly extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap getControllerState();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "InputModalityModule";
    }
}
