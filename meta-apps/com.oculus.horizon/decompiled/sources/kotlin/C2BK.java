package kotlin;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import androidx.annotation.VisibleForTesting;
import androidx.work.impl.background.systemjob.SystemJobService;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;

@RequiresApi(23)
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BK implements C2DQ {
    public static final String A04 = C20A.A01("SystemJobScheduler");
    public final JobScheduler A00;
    public final Context A01;
    public final C2BI A02;
    public final C2BL A03;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/app/job/JobScheduler;)Ljava/util/List<Landroid/app/job/JobInfo;>; */
    @Nullable
    public static List A00(@NonNull JobScheduler jobScheduler, @NonNull Context context) {
        List<JobInfo> allPendingJobs;
        ArrayList arrayListA0p = null;
        try {
            allPendingJobs = jobScheduler.getAllPendingJobs();
        } catch (Throwable th) {
            C20A.A00().A03(A04, "getAllPendingJobs() is not reliable on this device.", th);
            allPendingJobs = null;
        }
        if (allPendingJobs != null) {
            arrayListA0p = C08530qc.A0p(allPendingJobs);
            ComponentName componentName = new ComponentName(context, (Class<?>) SystemJobService.class);
            for (JobInfo jobInfo : allPendingJobs) {
                if (componentName.equals(jobInfo.getService())) {
                    arrayListA0p.add(jobInfo);
                }
            }
        }
        return arrayListA0p;
    }

    @Override // kotlin.C2DQ
    public final boolean A3w() {
        return true;
    }

    @VisibleForTesting
    private final void A03(C2BQ c2bq, int i) {
        JobInfo jobInfoA01 = this.A03.A01(c2bq, i);
        C20A.A00();
        String str = A04;
        try {
            if (this.A00.schedule(jobInfoA01) == 0) {
                C20A.A00().A05(str, String.format("Unable to schedule work ID %s", c2bq.A0E), new Throwable[0]);
                if (c2bq.A0H && c2bq.A0D == AnonymousClass004.A00) {
                    c2bq.A0H = false;
                    C20A.A00();
                    A03(c2bq, i);
                }
            }
        } catch (IllegalStateException e) {
            List listA00 = A00(this.A00, this.A01);
            int size = listA00 != null ? listA00.size() : 0;
            Locale locale = Locale.getDefault();
            Object[] objArrA1a = C08540qd.A1a();
            AnonymousClass000.A1G(objArrA1a, size, 0);
            C2BI c2bi = this.A02;
            AnonymousClass000.A1G(objArrA1a, c2bi.A04.A0H().A3V().size(), 1);
            AnonymousClass000.A1G(objArrA1a, c2bi.A02.A00(), 2);
            String str2 = String.format(locale, "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d.", objArrA1a);
            C20A.A00().A03(str, str2, new Throwable[0]);
            throw new IllegalStateException(str2, e);
        } catch (Throwable th) {
            C20A.A00().A03(str, String.format("Unable to schedule %s", c2bq), th);
        }
    }

    @Override // kotlin.C2DQ
    public final void A1X(@NonNull String str) {
        Context context = this.A01;
        JobScheduler jobScheduler = this.A00;
        List listA01 = A01(jobScheduler, context, str);
        if (listA01 == null || listA01.isEmpty()) {
            return;
        }
        Iterator it = listA01.iterator();
        while (it.hasNext()) {
            A02(jobScheduler, C08530qc.A01(it.next()));
        }
        this.A02.A04.A0E().A7A(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x00c5 A[Catch: all -> 0x0121, TryCatch #0 {all -> 0x0121, blocks: (B:29:0x0098, B:37:0x00bc, B:42:0x00c9, B:41:0x00c5, B:63:0x011d, B:64:0x0120, B:30:0x009d, B:32:0x00a8, B:34:0x00b1, B:36:0x00b9), top: B:78:0x0098, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0100 A[Catch: all -> 0x0129, TryCatch #2 {all -> 0x0129, blocks: (B:46:0x00d3, B:54:0x00f7, B:59:0x0104, B:58:0x0100, B:69:0x0125, B:70:0x0128, B:47:0x00d8, B:49:0x00e3, B:51:0x00ec, B:53:0x00f4), top: B:82:0x00d3, inners: #1 }] */
    @Override // kotlin.C2DQ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7N(@androidx.annotation.NonNull kotlin.C2BQ... r14) {
        /*
            Method dump skipped, instructions count: 306
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BK.A7N(X.2BQ[]):void");
    }

    public C2BK(@NonNull Context context, @NonNull C2BI c2bi) {
        JobScheduler jobSchedulerA04 = C08530qc.A04(context);
        C2BL c2bl = new C2BL(context);
        this.A01 = context;
        this.A02 = c2bi;
        this.A00 = jobSchedulerA04;
        this.A03 = c2bl;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/app/job/JobScheduler;Ljava/lang/String;)Ljava/util/List<Ljava/lang/Integer;>; */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0030  */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.util.List A01(@androidx.annotation.NonNull android.app.job.JobScheduler r4, @androidx.annotation.NonNull android.content.Context r5, @androidx.annotation.NonNull java.lang.String r6) {
        /*
            java.util.List r1 = A00(r4, r5)
            if (r1 != 0) goto L8
            r5 = 0
        L7:
            return r5
        L8:
            r0 = 2
            java.util.ArrayList r5 = kotlin.AnonymousClass000.A0k(r0)
            java.util.Iterator r4 = r1.iterator()
        L11:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L7
            java.lang.Object r3 = r4.next()
            android.app.job.JobInfo r3 = (android.app.job.JobInfo) r3
            java.lang.String r2 = "EXTRA_WORK_SPEC_ID"
            android.os.PersistableBundle r1 = r3.getExtras()
            if (r1 == 0) goto L30
            boolean r0 = r1.containsKey(r2)     // Catch: java.lang.NullPointerException -> L30
            if (r0 == 0) goto L30
            java.lang.String r0 = r1.getString(r2)     // Catch: java.lang.NullPointerException -> L30
            goto L31
        L30:
            r0 = 0
        L31:
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L11
            int r0 = r3.getId()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            r5.add(r0)
            goto L11
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2BK.A01(android.app.job.JobScheduler, android.content.Context, java.lang.String):java.util.List");
    }

    public static void A02(@NonNull JobScheduler jobScheduler, int i) {
        try {
            jobScheduler.cancel(i);
        } catch (Throwable th) {
            C20A.A00().A03(A04, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", Integer.valueOf(i)), th);
        }
    }
}
