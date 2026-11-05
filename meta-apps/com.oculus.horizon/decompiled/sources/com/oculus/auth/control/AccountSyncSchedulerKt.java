package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0018\n\u0000\n\u0002\u0010\t\n\u0000\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0002\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0003X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0004\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000\"\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"BACKOFF_MILLIS", "", "JOB_ID", "", "PERIOD_MILLIS", "TAG", "", "kotlin.jvm.PlatformType", "fbandroid.java.com.oculus.auth.control.control"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountSyncSchedulerKt {
    public static final int JOB_ID = 1828726837;
    public static final String TAG = "AccountSyncScheduler";
    public static final long PERIOD_MILLIS = TimeUnit.HOURS.toMillis(6);
    public static final long BACKOFF_MILLIS = TimeUnit.MINUTES.toMillis(5);
}
