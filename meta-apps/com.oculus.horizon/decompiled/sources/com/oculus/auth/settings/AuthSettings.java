package com.oculus.auth.settings;

import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C00B;
import kotlin.C03900dT;
import kotlin.C0N5;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0002\b\u0006\n\u0002\u0010\u000e\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0007¢\u0006\u0002\u0010\u0002J\u0018\u0010\t\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u000b2\u0006\u0010\f\u001a\u00020\u0004H\u0002R\u0011\u0010\u0003\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\u0005\u0010\u0006R\u0011\u0010\u0007\u001a\u00020\u00048F¢\u0006\u0006\u001a\u0004\b\b\u0010\u0006¨\u0006\r"}, d2 = {"Lcom/oculus/auth/settings/AuthSettings;", "", "()V", "expireDsatCache", "", "getExpireDsatCache", "()Z", "shouldBypassNameCheck", "getShouldBypassNameCheck", "getBooleanSetting", "prop", "", "defaultValue", "fbandroid.java.com.oculus.auth.settings.settings"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AuthSettings {
    public final boolean getExpireDsatCache() {
        return getBooleanSetting(AuthSettingsKt.EXPIRE_DSAT_CACHE, false);
    }

    public final boolean getShouldBypassNameCheck() {
        return getBooleanSetting(AuthSettingsKt.BYPASS_HORIZON_PACKAGE_NAME_CHECK, false);
    }

    @Inject
    public AuthSettings() {
    }

    private final boolean getBooleanSetting(String prop, boolean defaultValue) {
        String strA02 = C0N5.A02(prop);
        C03900dT.A03(strA02);
        return !C00B.A08(strA02) ? Boolean.parseBoolean(strA02) : defaultValue;
    }
}
