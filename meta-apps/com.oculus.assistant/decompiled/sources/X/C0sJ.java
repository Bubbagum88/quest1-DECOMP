package X;

import android.app.job.JobParameters;
import android.app.job.JobService;
import com.facebook.papaya.client.PapayaJNI;
import com.facebook.papaya.client.platform.PlatformResourceChecker;
import com.facebook.redex.IDxFCallbackShape4S0200000_1;
import com.facebook.redex.IDxFunctionShape7S0100000_1;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.assistant.learning.ExecutionJobService;
import java.util.concurrent.Executors;

/* renamed from: X.0sJ, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0sJ extends JobService {
    public C10550sd A00;
    public C11090uD A01;

    @Override // android.app.job.JobService
    public final synchronized boolean onStartJob(final JobParameters jobParameters) {
        A00("Started job service");
        Executors.newSingleThreadExecutor().execute(new Runnable() { // from class: X.0sZ
            public static final String __redex_internal_original_name = "PapayaJobService$1";

            @Override // java.lang.Runnable
            public final void run() {
                C0sJ c0sJ = this;
                JobParameters jobParameters2 = jobParameters;
                synchronized (c0sJ) {
                    ExecutionJobService executionJobService = (ExecutionJobService) c0sJ;
                    ListenableFuture A00 = executionJobService.A00.A00();
                    IDxFunctionShape7S0100000_1 iDxFunctionShape7S0100000_1 = new IDxFunctionShape7S0100000_1(executionJobService, 1);
                    C01S c01s = C01S.INSTANCE;
                    C01410Ac.A01(new IDxFCallbackShape4S0200000_1(jobParameters2, 0, c0sJ), C00S.A00(iDxFunctionShape7S0100000_1, A00, c01s), c01s);
                }
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public synchronized boolean onStopJob(JobParameters jobParameters) {
        A00("Execution job stopped");
        if (this.A01 != null) {
            PlatformResourceChecker.isDeviceIdle(this);
            PlatformResourceChecker.hasExternalPower(this);
            PlatformResourceChecker.hasUnmeteredConnectivity(this);
            PlatformResourceChecker.hasNetworkConnectivity(this);
        }
        final C10550sd c10550sd = this.A00;
        if (c10550sd != null) {
            final SettableFuture settableFuture = new SettableFuture();
            c10550sd.A03.execute(new Runnable() { // from class: X.0sw
                public static final String __redex_internal_original_name = "Papaya$$ExternalSyntheticLambda4";

                @Override // java.lang.Runnable
                public final void run() {
                    C10550sd c10550sd2 = C10550sd.this;
                    SettableFuture settableFuture2 = settableFuture;
                    c10550sd2.A00.A00();
                    PapayaJNI.stop();
                    settableFuture2.set(null);
                }
            });
        }
        return false;
    }

    private void A00(String str) {
        if (C0LX.A01.A3m(4)) {
            C0LX.A01.A3R(C0sJ.class.getSimpleName(), str);
        }
        if (this.A01 != null) {
            C0LX.A0F("com.oculus.assistant.learning.ExecutionJobService", str);
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        A00("Execution job created");
    }

    @Override // android.app.Service
    public void onDestroy() {
        super.onDestroy();
        A00("Execution job destroyed");
    }
}
