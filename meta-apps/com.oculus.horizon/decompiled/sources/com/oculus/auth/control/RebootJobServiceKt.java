package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0012\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\n\u0002\u0010\t\n\u0002\b\u0003\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000\"\u0016\u0010\u0005\u001a\n \u0006*\u0004\u0018\u00010\u00010\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0007"}, d2 = {"EXTRA_ACTION", "", "EXTRA_REMOVE_ALL_LINKED_ACCOUNTS", "REBOOT_DELAY_MS", "", "TAG", "kotlin.jvm.PlatformType", "fbandroid.java.com.oculus.auth.control.control"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class RebootJobServiceKt {

    @NotNull
    public static final String EXTRA_ACTION = "action";

    @NotNull
    public static final String EXTRA_REMOVE_ALL_LINKED_ACCOUNTS = "remove_all_linked_accounts";
    public static final long REBOOT_DELAY_MS = TimeUnit.SECONDS.toMillis(10);
    public static final String TAG = "RebootJobService";
}
