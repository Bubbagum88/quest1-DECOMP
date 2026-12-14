package X;

import com.facebook.react.bridge.CatalystInstanceImpl;
import com.facebook.react.bridge.ReactModuleWithSpec;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.0t5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11560t5 extends AbstractC01330Di implements TurboModule, ReactModuleWithSpec {
    @Override // com.facebook.react.bridge.BaseJavaModule
    public final Map getConstants() {
        HashMap A0j = AnonymousClass000.A0j();
        String str = ((CatalystInstanceImpl) getReactApplicationContext().A00).mSourceURL;
        C01860Id.A03(str, "No source URL loaded, have you initialised the instance?");
        A0j.put("scriptURL", str);
        return A0j;
    }

    public AbstractC11560t5(C0QP c0qp) {
        super(c0qp);
    }
}
