package X;

import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0tH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11680tH extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @ReactMethod
    public abstract void show(String str, double d);

    @ReactMethod
    public abstract void showWithGravity(String str, double d, double d2);

    @ReactMethod
    public abstract void showWithGravityAndOffset(String str, double d, double d2, double d3, double d4);

    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("SHORT", 0);
        A0j.put("LONG", 1);
        A0j.put("TOP", 49);
        A0j.put("BOTTOM", 81);
        A0j.put("CENTER", 17);
        return A0j;
    }

    public AbstractC11680tH(C0QP c0qp) {
        super(c0qp);
    }
}
