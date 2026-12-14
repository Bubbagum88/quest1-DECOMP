package X;

import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.modules.deviceinfo.DeviceInfoModule;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0t4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11550t4 extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        WritableMap A04 = C0C2.A04(r2.A00);
        ((DeviceInfoModule) this).A01 = A04.copy();
        HashMap A0j = AnonymousClass000.A0j();
        A0j.put("Dimensions", A04.toHashMap());
        return A0j;
    }

    public AbstractC11550t4(C0QP c0qp) {
        super(c0qp);
    }
}
