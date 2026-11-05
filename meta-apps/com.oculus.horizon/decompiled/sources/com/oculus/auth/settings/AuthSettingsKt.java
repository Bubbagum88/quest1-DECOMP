package com.oculus.auth.settings;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0010\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0004\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0004\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0005\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0006\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000¨\u0006\u0007"}, d2 = {"BYPASS_HORIZON_PACKAGE_NAME_CHECK", "", "BYPASS_HORIZON_PACKAGE_NAME_CHECK_DEFAULT", "", "EXPIRE_DSAT_CACHE", "EXPIRE_DSAT_CACHE_DEFAULT", "PROP_PREFIX", "fbandroid.java.com.oculus.auth.settings.settings"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes.dex */
public final class AuthSettingsKt {

    @NotNull
    public static final String BYPASS_HORIZON_PACKAGE_NAME_CHECK = "ovr.auth.testing.bypass_horizon_package_name_check";
    public static final boolean BYPASS_HORIZON_PACKAGE_NAME_CHECK_DEFAULT = false;

    @NotNull
    public static final String EXPIRE_DSAT_CACHE = "ovr.auth.testing.expire_dsat_cache";
    public static final boolean EXPIRE_DSAT_CACHE_DEFAULT = false;

    @NotNull
    public static final String PROP_PREFIX = "ovr.auth.testing.";
}
