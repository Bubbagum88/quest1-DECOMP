package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0004\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u0016\u0010\u0003\u001a\n \u0004*\u0004\u0018\u00010\u00010\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0005"}, d2 = {"ACTION_MOUNT_STATE_CHANGED", "", "EXTRA_STATE", "TAG", "kotlin.jvm.PlatformType", "fbandroid.java.com.oculus.auth.control.control"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountSyncTriggerReceiverKt {

    @NotNull
    public static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";

    @NotNull
    public static final String EXTRA_STATE = "state";
    public static final String TAG = "AccountSyncTriggerReceiver";
}
