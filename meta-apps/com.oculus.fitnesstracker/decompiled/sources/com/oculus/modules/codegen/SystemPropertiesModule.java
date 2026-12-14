package com.oculus.modules.codegen;

import X.AnonymousClass000;
import X.C06910gm;
import com.oculus.panellib.SystemProperties;
import com.oculus.panellib.modules.RCTBaseJavaModule;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public abstract class SystemPropertiesModule extends RCTBaseJavaModule {
    public static final String MODULE_NAME = "SystemPropertiesModule";

    public abstract double getNumberImpl(String str, double d);

    public abstract String getStringImpl(String str, String str2);

    public final String marshallJSConstants() {
        return null;
    }

    public void shutdownModule() {
    }

    public static final List describe() {
        ArrayList A0i = AnonymousClass000.A0i();
        C06910gm.A1H("getNumber", "-sd", A0i);
        C06910gm.A1H("getString", "-ss", A0i);
        return A0i;
    }

    public final String getModuleName() {
        return MODULE_NAME;
    }

    public final Object getNumber(String str, double d) {
        return Double.valueOf(SystemProperties.getDouble(str, d));
    }

    public final Object getString(String str, String str2) {
        return SystemProperties.getString(str, str2);
    }
}
