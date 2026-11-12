package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Map;

/* renamed from: X.10D, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C10D extends AbstractC24541Cu implements TurboModule {
    public final Map<String, Object> getConstants() {
        return AbstractC13750jS.A01(C12230gM.A03("SHORT", 0), C12230gM.A03("LONG", 1), C12230gM.A04("TOP", 49), C12230gM.A04("BOTTOM", 81), C12230gM.A04("CENTER", 17));
    }

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "ToastAndroid";
    }

    @ReactMethod
    public abstract void show(String str, double d);

    @ReactMethod
    public abstract void showWithGravity(String str, double d, double d2);

    @ReactMethod
    public abstract void showWithGravityAndOffset(String str, double d, double d2, double d3, double d4);
}
