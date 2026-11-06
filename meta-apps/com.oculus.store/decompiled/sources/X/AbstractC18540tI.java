package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;

/* renamed from: X.0tI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC18540tI extends AbstractC24541Cu implements TurboModule {
    @ReactMethod(isBlockingSynchronousMethod = true)
    public abstract WritableMap getEnvironment();

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "PanelEnvironmentModule";
    }
}
