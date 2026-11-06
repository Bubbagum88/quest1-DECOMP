package com.oculus.util.service;

import android.app.Application;
import android.content.Intent;
import android.os.Process;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.inject.Inject;
import kotlin.C0LP;

@Dependencies({"_UL__ULSEP_com_oculus_errorreporting_interfaces_IErrorReporter_ULSEP_BINDING_ID"})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class ServiceFutures {
    public static final String EXTRA_FUTURE_ID = "future_id";
    public static final String EXTRA_FUTURE_PROCESS_ID = "future_process_id";
    public static final String TAG = "ServiceFutures";
    public static volatile ServiceFutures _UL__ULSEP_com_oculus_util_service_ServiceFutures_ULSEP_INSTANCE;
    public final IErrorReporter mErrorReporter;
    public final AtomicLong mFutureCounter = new AtomicLong();
    public final Map<Long, SettableFuture<?>> mFutures = new ConcurrentHashMap();

    public static final class SoftErrors {
        public static final String INCOMPLETE_FUTURE_DISPOSAL = "SERVICE_FUTURES_INCOMPLETE_FUTURE_DISPOSED";
        public static final String MISSING_FUTURE = "SERVICE_FUTURES_CONTRACT_MISSING_FUTURE";
        public static final String PREFIX = "SERVICE_FUTURES_";
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Not initialized variable reg: 7, insn: 0x000b: INVOKE (r2 I:java.lang.Long) = (r7 I:long) STATIC call: java.lang.Long.valueOf(long):java.lang.Long A[Catch: all -> 0x002f, MD:(long):java.lang.Long (c)] (LINE:11), block:B:5:0x0007 */
    /* JADX WARN: Not initialized variable reg: 7, insn: 0x0021: INVOKE (r0 I:java.lang.Long) = (r7 I:long) STATIC call: java.lang.Long.valueOf(long):java.lang.Long A[Catch: all -> 0x002f, MD:(long):java.lang.Long (c)] (LINE:33), block:B:6:0x001f */
    /* JADX WARN: Type inference failed for: r7v0, types: [long] */
    /* JADX WARN: Type inference failed for: r7v1, types: [long] */
    @Nullable
    public final synchronized <T> SettableFuture<T> A00(long j, int i) {
        ?? r7;
        SettableFuture<T> settableFuture;
        ?? r72;
        if (j != Process.myPid()) {
            C0LP.A0A(Long.valueOf((long) r72), Integer.valueOf((int) j), Integer.valueOf(Process.myPid()), TAG, "Requested future %d from different PID %d (current PID %d)");
            settableFuture = null;
        } else {
            settableFuture = (SettableFuture) this.mFutures.get(Long.valueOf((long) r7));
        }
        return settableFuture;
    }

    public final synchronized <T> SettableFuture<T> A01(Intent intent) {
        SettableFuture<T> settableFuture;
        long jIncrementAndGet = this.mFutureCounter.incrementAndGet();
        int iMyPid = Process.myPid();
        settableFuture = new SettableFuture<>();
        this.mFutures.put(Long.valueOf(jIncrementAndGet), settableFuture);
        intent.putExtra("future_id", jIncrementAndGet);
        intent.putExtra(EXTRA_FUTURE_PROCESS_ID, iMyPid);
        return settableFuture;
    }

    @Inject
    public ServiceFutures(IErrorReporter iErrorReporter) {
        this.mErrorReporter = iErrorReporter;
    }
}
