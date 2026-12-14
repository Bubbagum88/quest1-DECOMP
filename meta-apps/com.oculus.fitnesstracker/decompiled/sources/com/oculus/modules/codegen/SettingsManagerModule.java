package com.oculus.modules.codegen;

import X.AnonymousClass000;
import X.C06910gm;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class SettingsManagerModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "SettingsManagerModule";

    public abstract void getStringImpl(String str, String str2, Resolver resolver);

    public final String marshallJSConstants() {
        return null;
    }

    public abstract void setStringImpl(String str, String str2, Resolver resolver);

    public void shutdownModule() {
    }

    public static final List describe() {
        ArrayList A0i = AnonymousClass000.A0i();
        C06910gm.A1H("getString", "+ssii", A0i);
        C06910gm.A1H("setString", "+ssii", A0i);
        return A0i;
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public final void getString(String str, String str2, int i, int i2) {
        getStringImpl(str, str2, ResolverFactory.createBasicResolver(this, i, i2));
    }

    public final void setString(String str, String str2, int i, int i2) {
        setStringImpl(str, str2, ResolverFactory.createVoidResolver(this, i, i2));
    }
}
