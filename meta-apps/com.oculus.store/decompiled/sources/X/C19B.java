package X;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.PersistableBundle;
import android.os.RemoteException;
import android.os.Trace;
import com.facebook.analytics2.logger.legacy.uploader.LollipopUploadServiceDelegate;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.lang.reflect.InvocationTargetException;
import java.util.Set;

/* renamed from: X.19B, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C19B extends JobService implements C1E6 {
    public static final Set<String> A01 = AnonymousClass000.A0x();
    public C19D A00;

    public static C19B A00(C19B c19b, String str) {
        AbstractC21150yC.A00(str);
        return c19b.A01().A01;
    }

    private final synchronized C19D A01() throws Throwable {
        C19D c19d;
        AbstractC21160yD.A00();
        synchronized (this) {
            try {
                c19d = this.A00;
                if (c19d == null) {
                    AbstractC21150yC.A00("AsyncJobService.getDelegateInstance()");
                    try {
                        try {
                            Object objNewInstance = Class.forName("com.facebook.analytics2.logger.legacy.uploader.LollipopUploadServiceDelegate").getDeclaredConstructor(C19B.class).newInstance(this);
                            C12060fs.A0Y(objNewInstance, "null cannot be cast to non-null type com.facebook.startup.services.AsyncJobServiceDelegate");
                            c19d = (C19D) objNewInstance;
                            Trace.endSection();
                            this.A00 = c19d;
                        } catch (Exception e) {
                            if (e instanceof InvocationTargetException) {
                                Throwable cause = ((InvocationTargetException) e).getCause();
                                if (cause == null) {
                                    cause = e;
                                }
                                if (cause instanceof RuntimeException) {
                                    throw cause;
                                }
                                throw AnonymousClass000.A0f(cause);
                            }
                            if ((e instanceof ClassNotFoundException) || (e instanceof InstantiationException) || (e instanceof NoSuchMethodException) || (e instanceof IllegalAccessException)) {
                                throw new IllegalArgumentException(e);
                            }
                            throw AnonymousClass000.A0f(e);
                        }
                    } catch (Throwable th) {
                        Trace.endSection();
                        throw th;
                    }
                }
            } catch (Throwable th2) {
                throw th2;
            }
        }
        return c19d;
        AbstractC16150o7.A03(c19d);
        synchronized (c19d) {
            try {
                if (!c19d.A00) {
                    c19d.A00 = true;
                    super.onCreate();
                }
            } catch (Throwable th3) {
                throw th3;
            }
        }
        return c19d;
    }

    public final void A02() {
        super.onDestroy();
    }

    @Override // X.C1E6
    public final Object A92(Object obj) {
        C12060fs.A0P(obj, 0);
        return A01().A92(obj);
    }

    @Override // X.C1E6
    public final void AMI(Object obj, Object obj2) {
        C12060fs.A0T(obj, obj2);
        A01().AMI(obj, obj2);
    }

    @Override // android.app.Service, android.content.ContextWrapper
    public final void attachBaseContext(Context context) throws Throwable {
        C12060fs.A0P(context, 0);
        AbstractC21150yC.A00("AsyncJobService.attachBaseContext()");
        super.attachBaseContext(context);
        A01();
        Trace.endSection();
    }

    @Override // android.app.Service
    public final void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        C12060fs.A0W(fileDescriptor, printWriter, strArr);
        super.dump(fileDescriptor, printWriter, strArr);
        Trace.endSection();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        Trace.endSection();
    }

    @Override // android.app.Service
    public final void onCreate() {
        AbstractC21150yC.A00("AsyncJobService.onCreate()");
        LollipopUploadServiceDelegate lollipopUploadServiceDelegate = (LollipopUploadServiceDelegate) A01();
        lollipopUploadServiceDelegate.A00 = AnonymousClass186.A00(lollipopUploadServiceDelegate.A01);
        Trace.endSection();
    }

    @Override // android.app.Service
    public final void onDestroy() {
        AbstractC21150yC.A00("AsyncJobService.onDestroy()");
        A01().A00();
        Trace.endSection();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks
    public final void onLowMemory() {
        super.onLowMemory();
        Trace.endSection();
    }

    @Override // android.app.Service
    public final void onRebind(Intent intent) {
        super.onRebind(intent);
        Trace.endSection();
    }

    @Override // android.app.Service
    public final void onStart(Intent intent, int i) {
        super.onStart(intent, i);
        Trace.endSection();
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) throws C236618l, RemoteException {
        AbstractC21150yC.A00("AsyncJobService.onStartCommand()");
        LollipopUploadServiceDelegate lollipopUploadServiceDelegate = (LollipopUploadServiceDelegate) A01();
        AnonymousClass186 anonymousClass186 = lollipopUploadServiceDelegate.A00;
        AbstractC16150o7.A03(anonymousClass186);
        int iA02 = anonymousClass186.A02(intent, new C18V(lollipopUploadServiceDelegate.A01, i2));
        Trace.endSection();
        return iA02;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        boolean z;
        C12060fs.A0P(jobParameters, 0);
        AbstractC21150yC.A00("AsyncJobService.onStartJob()");
        final LollipopUploadServiceDelegate lollipopUploadServiceDelegate = (LollipopUploadServiceDelegate) A01();
        PersistableBundle extras = jobParameters.getExtras();
        if (extras != null) {
            try {
                if (AbstractC18500tC.A01() == extras.getInt("__VERSION_CODE", 0)) {
                    try {
                        AnonymousClass186 anonymousClass186 = lollipopUploadServiceDelegate.A00;
                        AbstractC16150o7.A03(anonymousClass186);
                        int jobId = jobParameters.getJobId();
                        anonymousClass186.A04(new AnonymousClass189(new Bundle(jobParameters.getExtras())), new C18i(jobParameters, lollipopUploadServiceDelegate) { // from class: X.19E
                            public final JobParameters A00;
                            public final /* synthetic */ LollipopUploadServiceDelegate A01;

                            {
                                this.A01 = lollipopUploadServiceDelegate;
                                this.A00 = jobParameters;
                            }

                            @Override // X.C18i
                            public final void AIH(boolean z2) {
                                JobParameters jobParameters2 = this.A00;
                                jobParameters2.getJobId();
                                this.A01.A01.jobFinished(jobParameters2, z2);
                            }
                        }, jobParameters.getExtras().getString("action"), jobId);
                        z = true;
                    } catch (C236618l e) {
                        C18D.A05("LollipopUploadServiceDel", "Misunderstood job service extras: %s", e);
                        z = false;
                    }
                }
            } catch (Exception e2) {
                C18D.A04("LollipopUploadServiceDel", "Corrupt bundle, cancelling job", e2);
            }
            Trace.endSection();
            return z;
        }
        C18D.A00("LollipopUploadServiceDel", "Job with no build ID, cancelling job");
        z = false;
        jobParameters.getJobId();
        Trace.endSection();
        return z;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        AbstractC21150yC.A00("AsyncJobService.onStopJob()");
        AnonymousClass186 anonymousClass186 = ((LollipopUploadServiceDelegate) A01()).A00;
        if (anonymousClass186 != null) {
            anonymousClass186.A03(jobParameters.getJobId());
        }
        Trace.endSection();
        return true;
    }

    @Override // android.app.Service
    public final void onTaskRemoved(Intent intent) {
        super.onTaskRemoved(intent);
        Trace.endSection();
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        super.onTrimMemory(i);
        Trace.endSection();
    }

    @Override // android.app.Service
    public final boolean onUnbind(Intent intent) {
        boolean zOnUnbind = super.onUnbind(intent);
        Trace.endSection();
        return zOnUnbind;
    }
}
