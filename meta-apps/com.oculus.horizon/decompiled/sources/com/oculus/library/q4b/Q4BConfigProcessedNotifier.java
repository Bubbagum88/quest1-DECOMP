package com.oculus.library.q4b;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u00072\u00020\u0001:\u0001\u0007B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\b"}, d2 = {"Lcom/oculus/library/q4b/Q4BConfigProcessedNotifier;", "", "()V", "notifyConfigProcessed", "", "context", "Landroid/content/Context;", "Companion", "fbandroid.java.com.oculus.library.q4b.q4b"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class Q4BConfigProcessedNotifier {

    @NotNull
    public static final String EXTRA_REMOTE_CONFIG_VERSION = "remote_config_version";

    @NotNull
    public static final String Q4B_CONFIG_PROCESSED = "oculus.intent.action.Q4B_CONFIG_PROCESSED";

    @NotNull
    public static final String TAG = "Q4BConfigProcessedNotifier";
}
