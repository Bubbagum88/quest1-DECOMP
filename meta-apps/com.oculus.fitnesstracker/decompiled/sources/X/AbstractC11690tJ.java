package X;

import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.modules.appstate.AppStateModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0tJ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11690tJ extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void addListener(String str);

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("initialAppState", ((AppStateModule) this).A00);
        return A0j;
    }

    @ReactMethod
    public abstract void getCurrentAppState(Callback callback, Callback callback2);

    @ReactMethod
    public abstract void removeListeners(double d);

    public AbstractC11690tJ(C0QP c0qp) {
        super(c0qp);
    }
}
