package com.facebook.errorreporting.lacrima.config.basic.settings;

import com.facebook.errorreporting.lacrima.common.SimpleStorage;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class InternalSettings {
    public static String sCrashReportEndpointOverride;
    public static boolean sSkipSslCertChecks;
    public static Provider sStorage;

    public static void setEndpointOverride(String str) {
        sCrashReportEndpointOverride = str;
        Provider provider = sStorage;
        if (provider != null) {
            ((SimpleStorage) provider.get()).setValue("endpoint_override", str);
        }
    }

    public static void setSimpleStorage(Provider provider) {
        sStorage = provider;
    }

    public static void setSkipSslCertChecks(boolean z) {
        sSkipSslCertChecks = z;
    }

    public static String getCrashReportEndpointOverride() {
        return sCrashReportEndpointOverride;
    }

    public static boolean isSkipSslCertChecks() {
        return sSkipSslCertChecks;
    }
}
