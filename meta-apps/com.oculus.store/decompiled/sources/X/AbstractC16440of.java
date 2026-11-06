package X;

import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.0of, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC16440of extends AbstractC24541Cu implements TurboModule {
    public abstract Map<String, Object> A0M();

    public final Map<String, Object> getConstants() {
        return A0M();
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "DeviceEnvironmentModule";
    }
}
