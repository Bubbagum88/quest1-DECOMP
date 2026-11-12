package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.modules.appstate.AppStateModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.Collections;
import java.util.Map;

/* renamed from: X.1Fo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC24891Fo extends AbstractC24541Cu implements TurboModule {
    @ReactMethod
    public abstract void addListener(String str);

    public final Map<String, Object> getConstants() {
        C12230gM c12230gM = new C12230gM("initialAppState", ((AppStateModule) this).A00);
        return Collections.singletonMap(c12230gM.first, c12230gM.second);
    }

    @ReactMethod
    public abstract void getCurrentAppState(Callback callback, Callback callback2);

    @Override // com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "AppState";
    }

    @ReactMethod
    public abstract void removeListeners(double d);
}
