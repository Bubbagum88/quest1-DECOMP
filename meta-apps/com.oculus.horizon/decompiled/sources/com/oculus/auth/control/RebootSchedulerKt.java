package com.oculus.auth.control;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0003\n\u0002\u0010\t\n\u0002\b\u0003\n\u0002\u0010\b\n\u0002\b\u0007\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0080T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0002\u001a\u00020\u0001X\u0082T¢\u0006\u0002\n\u0000\"\u000e\u0010\u0003\u001a\u00020\u0001X\u0080T¢\u0006\u0002\n\u0000\"\u0014\u0010\u0004\u001a\u00020\u0005X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0006\u0010\u0007\"\u000e\u0010\b\u001a\u00020\tX\u0080T¢\u0006\u0002\n\u0000\"\u000e\u0010\n\u001a\u00020\tX\u0080T¢\u0006\u0002\n\u0000\"\u000e\u0010\u000b\u001a\u00020\u0001X\u0082D¢\u0006\u0002\n\u0000\"\u0014\u0010\f\u001a\u00020\u0005X\u0080\u0004¢\u0006\b\n\u0000\u001a\u0004\b\r\u0010\u0007\"\u0016\u0010\u000e\u001a\n \u000f*\u0004\u0018\u00010\u00010\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"ACTION_ACCOUNT_SYNC_FAILURE_REBOOT", "", "ACTION_CANCEL_ACCOUNT_SYNC_FAILURE_REBOOT", "ACTION_UNLINK_REBOOT", "DEADLINE", "", "getDEADLINE", "()J", "JOB_ID_ACCOUNT_SYNC_FAILURE_REBOOT", "", "JOB_ID_UNLINK_REBOOT", "KEY_UNLINK_SLA_DEADLINE", "MINIMUM_LATENCY", "getMINIMUM_LATENCY", "TAG", "kotlin.jvm.PlatformType", "fbandroid.java.com.oculus.auth.control.control"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class RebootSchedulerKt {

    @NotNull
    public static final String ACTION_ACCOUNT_SYNC_FAILURE_REBOOT = "ACCOUNT_SYNC_FAILURE_REBOOT";

    @NotNull
    public static final String ACTION_CANCEL_ACCOUNT_SYNC_FAILURE_REBOOT = "CANCEL_ACCOUNT_SYNC_FAILURE_REBOOT";

    @NotNull
    public static final String ACTION_UNLINK_REBOOT = "UNLINK_REBOOT";
    public static final long DEADLINE;
    public static final int JOB_ID_ACCOUNT_SYNC_FAILURE_REBOOT = 1828726839;
    public static final int JOB_ID_UNLINK_REBOOT = 1828726838;

    @NotNull
    public static final String KEY_UNLINK_SLA_DEADLINE = "debug.oculus.unlink_sla.deadline";
    public static final long MINIMUM_LATENCY;
    public static final String TAG = "RebootScheduler";

    static {
        TimeUnit timeUnit = TimeUnit.DAYS;
        MINIMUM_LATENCY = timeUnit.toMillis(1L);
        DEADLINE = timeUnit.toMillis(2L);
    }

    public static final long getDEADLINE() {
        return DEADLINE;
    }

    public static final long getMINIMUM_LATENCY() {
        return MINIMUM_LATENCY;
    }
}
