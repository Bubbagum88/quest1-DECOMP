package kotlin;

import android.app.job.JobParameters;
import android.app.job.JobServiceEngine;
import android.app.job.JobWorkItem;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.RequiresApi;

@RequiresApi(26)
/* renamed from: X.0mG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class JobServiceEngineC06670mG extends JobServiceEngine implements AnonymousClass048 {
    public JobParameters A00;
    public final C04B A01;
    public final Object A02;

    @Override // kotlin.AnonymousClass048
    public final AnonymousClass049 A1z() {
        synchronized (this.A02) {
            JobParameters jobParameters = this.A00;
            if (jobParameters == null) {
                return null;
            }
            final JobWorkItem jobWorkItemDequeueWork = jobParameters.dequeueWork();
            if (jobWorkItemDequeueWork == null) {
                return null;
            }
            jobWorkItemDequeueWork.getIntent().setExtrasClassLoader(this.A01.getClassLoader());
            return new AnonymousClass049(jobWorkItemDequeueWork, this) { // from class: X.0lx
                public final JobWorkItem A00;
                public final /* synthetic */ JobServiceEngineC06670mG A01;

                {
                    this.A01 = this;
                    this.A00 = jobWorkItemDequeueWork;
                }

                @Override // kotlin.AnonymousClass049
                public final void A1l() {
                    JobServiceEngineC06670mG jobServiceEngineC06670mG = this.A01;
                    synchronized (jobServiceEngineC06670mG.A02) {
                        JobParameters jobParameters2 = jobServiceEngineC06670mG.A00;
                        if (jobParameters2 != null) {
                            jobParameters2.completeWork(this.A00);
                        }
                    }
                }

                @Override // kotlin.AnonymousClass049
                public final Intent A31() {
                    return this.A00.getIntent();
                }
            };
        }
    }

    @Override // android.app.job.JobServiceEngine
    public final boolean onStartJob(JobParameters jobParameters) {
        this.A00 = jobParameters;
        this.A01.ensureProcessorRunningLocked(false);
        return true;
    }

    @Override // android.app.job.JobServiceEngine
    public final boolean onStopJob(JobParameters jobParameters) {
        boolean zDoStopCurrentWork = this.A01.doStopCurrentWork();
        synchronized (this.A02) {
            this.A00 = null;
        }
        return zDoStopCurrentWork;
    }

    public JobServiceEngineC06670mG(C04B c04b) {
        super(c04b);
        this.A02 = AnonymousClass001.A00();
        this.A01 = c04b;
    }

    @Override // kotlin.AnonymousClass048
    public final IBinder A1k() {
        return getBinder();
    }
}
