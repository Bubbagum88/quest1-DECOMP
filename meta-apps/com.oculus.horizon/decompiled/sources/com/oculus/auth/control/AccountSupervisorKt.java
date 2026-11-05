package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0005\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u0016\u0010\u0004\u001a\n \u0005*\u0004\u0018\u00010\u00010\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0006"}, d2 = {"HASH_SEED", "", "METADATA_KEY_PREVIOUS_TOKEN", "METADATA_KEY_STABLE_ID", "TAG", "kotlin.jvm.PlatformType", "fbandroid.java.com.oculus.auth.control.control"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountSupervisorKt {

    @NotNull
    public static final String HASH_SEED = "com.oculus.auth.control";

    @NotNull
    public static final String METADATA_KEY_PREVIOUS_TOKEN = "com.oculus.auth.control.previous_token";

    @NotNull
    public static final String METADATA_KEY_STABLE_ID = "com.oculus.auth.control.stable_id";
    public static final String TAG = "AccountSupervisor";
}
