package X;

import android.app.job.JobParameters;
import android.app.job.JobServiceEngine;
import android.app.job.JobWorkItem;
import android.os.AsyncTask;
import android.util.Log;

/* renamed from: X.0MI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MI extends JobServiceEngine implements C02W {
    public JobParameters A00;
    public final C02Z A01;
    public final Object A02;

    /* JADX WARN: Type inference failed for: r2v1, types: [X.02V] */
    @Override // android.app.job.JobServiceEngine
    public final boolean onStartJob(JobParameters jobParameters) {
        this.A00 = jobParameters;
        final C02Z c02z = this.A01;
        if (c02z.A00 != null) {
            return true;
        }
        ?? r2 = new AsyncTask() { // from class: X.02V
            @Override // android.os.AsyncTask
            public final /* bridge */ /* synthetic */ Object doInBackground(Object[] objArr) {
                while (true) {
                    C02Z c02z2 = C02Z.this;
                    C02W c02w = c02z2.A01;
                    if (c02w == null) {
                        throw AnonymousClass000.A0B("monitor-enter");
                    }
                    C0MI c0mi = (C0MI) c02w;
                    synchronized (c0mi.A02) {
                        JobParameters jobParameters2 = c0mi.A00;
                        if (jobParameters2 == null) {
                            return null;
                        }
                        JobWorkItem dequeueWork = jobParameters2.dequeueWork();
                        if (dequeueWork == null) {
                            return null;
                        }
                        dequeueWork.getIntent().setExtrasClassLoader(c0mi.A01.getClassLoader());
                        C0OA c0oa = new C0OA(dequeueWork, c0mi);
                        JobWorkItem jobWorkItem = c0oa.A00;
                        c02z2.A00(jobWorkItem.getIntent());
                        try {
                            C0MI c0mi2 = c0oa.A01;
                            synchronized (c0mi2.A02) {
                                JobParameters jobParameters3 = c0mi2.A00;
                                if (jobParameters3 != null) {
                                    jobParameters3.completeWork(jobWorkItem);
                                }
                            }
                        } catch (SecurityException e) {
                            String message = e.getMessage();
                            if (message == null || !message.contains("Caller no longer running")) {
                                throw e;
                            }
                            Log.e("JobIntentService", "Captured a \"Caller no longer running\"", e);
                        }
                    }
                }
            }

            @Override // android.os.AsyncTask
            public final /* bridge */ /* synthetic */ void onCancelled(Object obj) {
            }

            @Override // android.os.AsyncTask
            public final /* bridge */ /* synthetic */ void onPostExecute(Object obj) {
            }
        };
        c02z.A00 = r2;
        r2.executeOnExecutor(AsyncTask.THREAD_POOL_EXECUTOR, new Void[0]);
        return true;
    }

    @Override // android.app.job.JobServiceEngine
    public final boolean onStopJob(JobParameters jobParameters) {
        C02V c02v = this.A01.A00;
        if (c02v != null) {
            c02v.cancel(false);
        }
        synchronized (this.A02) {
            this.A00 = null;
        }
        return true;
    }

    public C0MI(C02Z c02z) {
        super(c02z);
        this.A02 = new Object();
        this.A01 = c02z;
    }
}
