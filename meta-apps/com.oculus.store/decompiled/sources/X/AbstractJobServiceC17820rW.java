package X;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.SharedPreferences;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import java.util.Calendar;

/* renamed from: X.0rW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractJobServiceC17820rW extends JobService {
    public InterfaceC17130qB A01;
    public boolean A00 = true;
    public final C229615e A02 = new C229615e(new C238219g(AbstractC220410t.A0P));

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        if (qPLInstance != null) {
            qPLInstance.markerAnnotate(842473884, "package", "com.oculus.store");
            qPLInstance.markerStart(842473884, 0);
        }
        InterfaceC17660rC interfaceC17660rC = this.A02.A00;
        interfaceC17660rC.get();
        long timeInMillis = Calendar.getInstance().getTimeInMillis();
        C17930rh c17930rh = C17930rh.A00;
        SharedPreferences sharedPreferences = AnonymousClass101.A00().getSharedPreferences("store_offline_cache_job_metadata", 0);
        C12060fs.A0L(sharedPreferences);
        SharedPreferences.Editor editorEdit = sharedPreferences.edit();
        C12060fs.A0L(editorEdit);
        editorEdit.putLong(c17930rh.toString(), timeInMillis);
        editorEdit.apply();
        if (!((C1WJ) AnonymousClass001.A0Y(AbstractC220410t.A0L)).A0E("oculus_store:enable_comet_prefetch")) {
            jobFinished(jobParameters, false);
            if (qPLInstance != null) {
                qPLInstance.markerEnd(842473884, 0, (short) 4);
            }
            ((C17840rY) interfaceC17660rC.get()).A00(C17890rd.A00);
            return false;
        }
        this.A00 = true;
        AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
        C11970fh c11970fhA00 = AbstractC17080q6.A00("StoreOfflineCacheJobService", AbstractC12340gh.A00, new C17850rZ(21));
        C12X c12x = new C12X(jobParameters, qPLInstance, this, null, 9);
        this.A01 = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, c12x, c11970fhA00);
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        this.A00 = false;
        InterfaceC17130qB interfaceC17130qB = this.A01;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A01 = null;
        jobParameters.getStopReason();
        return true;
    }
}
