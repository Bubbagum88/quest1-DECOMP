package com.oculus.modules.codegen;

import android.util.Pair;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public abstract class IdentityManagementModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "IdentityManagementModule";

    public abstract void isSystemCapabilityEnabledImpl(String str, Resolver<Boolean> resolver);

    public final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public static final List<Pair<String, String>> describe() {
        ArrayList A0m = AnonymousClass001.A0m();
        A0m.add(C1Gf.A09("isSystemCapabilityEnabled", "+sii"));
        return A0m;
    }

    public final void isSystemCapabilityEnabled(String str, int i, int i2) {
        isSystemCapabilityEnabledImpl(str, ResolverFactory.createBasicResolver(this, i, i2));
    }
}
