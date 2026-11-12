package com.oculus.library.job;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Bundle;
import android.os.Handler;
import android.os.ResultReceiver;
import androidx.annotation.RequiresApi;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.libraryapi.OVRLibrary;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

@RequiresApi(api = 21)
/* loaded from: classes2.dex */
public class LibraryJobService extends JobService {
    public static final String TAG = "LibraryJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<OVRLibrary> mOVRLibrary;

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        C0LP.A0I(TAG, "Library Update Job Started");
        final OVRLibrary oVRLibraryA0U = C04790l0.A0U(this.mOVRLibrary);
        final Handler handler = new Handler(getMainLooper());
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.library.job.-$$Lambda$LibraryJobService$WNSzuLgAWwUpd03oxCNvehBw_zU
            @Override // java.lang.Runnable
            public final void run() {
                final LibraryJobService libraryJobService = this;
                OVRLibrary oVRLibrary = oVRLibraryA0U;
                Handler handler2 = handler;
                final JobParameters jobParameters2 = jobParameters;
                oVRLibrary.A0C(new ResultReceiver(handler2) { // from class: com.oculus.library.job.LibraryJobService.1
                    @Override // android.os.ResultReceiver
                    public final void onReceiveResult(int i, Bundle bundle) {
                        boolean zA1A = AnonymousClass000.A1A(i);
                        C0LP.A0E(zA1A ? "true" : "false", LibraryJobService.TAG, "Library Update Job finished, wantsReschedule=%s");
                        libraryJobService.jobFinished(jobParameters2, zA1A);
                    }
                });
            }
        });
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mOVRLibrary = C04790l0.A0C(this, C0xV.A35);
    }
}
