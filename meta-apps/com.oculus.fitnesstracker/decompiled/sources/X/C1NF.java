package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import androidx.work.impl.background.systemjob.SystemJobService;
import java.util.ArrayList;
import java.util.List;
import java.util.Locale;

/* renamed from: X.1NF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1NF implements C1SC {
    public static final String A04 = C16v.A01("SystemJobScheduler");
    public final JobScheduler A00;
    public final Context A01;
    public final C1N6 A02;
    public final C16681Nv A03;

    public static List A00(JobScheduler context, Context jobScheduler) {
        List<JobInfo> list;
        ArrayList arrayList = null;
        try {
            list = context.getAllPendingJobs();
        } catch (Throwable th) {
            C16v.A00().A03(A04, "getAllPendingJobs() is not reliable on this device.", th);
            list = null;
        }
        if (list != null) {
            arrayList = AnonymousClass001.A0Q(list.size());
            ComponentName componentName = new ComponentName(jobScheduler, (Class<?>) SystemJobService.class);
            for (JobInfo jobInfo : list) {
                if (componentName.equals(jobInfo.getService())) {
                    arrayList.add(jobInfo);
                }
            }
        }
        return arrayList;
    }

    @Override // X.C1SC
    public final boolean A4I() {
        return true;
    }

    public C1NF(Context context, C1N6 workManager) {
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        C16681Nv c16681Nv = new C16681Nv(context);
        this.A01 = context;
        this.A02 = workManager;
        this.A00 = jobScheduler;
        this.A03 = c16681Nv;
    }

    private final void A02(C16691Ny workSpec, int jobId) {
        JobInfo A00 = this.A03.A00(workSpec, jobId);
        C16v.A00();
        String str = A04;
        try {
            if (this.A00.schedule(A00) == 0) {
                C16v.A00().A04(str, C06920gn.A0U(workSpec.A0E, "Unable to schedule work ID %s"), new Throwable[0]);
                if (workSpec.A0H && workSpec.A0D == AnonymousClass003.A00) {
                    workSpec.A0H = false;
                    C16v.A00();
                    A02(workSpec, jobId);
                }
            }
        } catch (IllegalStateException e) {
            List A002 = A00(this.A00, this.A01);
            int size = A002 != null ? A002.size() : 0;
            Locale locale = Locale.getDefault();
            Integer valueOf = Integer.valueOf(size);
            C1N6 c1n6 = this.A02;
            String format = String.format(locale, "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d.", valueOf, Integer.valueOf(c1n6.A04.A0A().A3c().size()), Integer.valueOf(c1n6.A02.A02));
            C16v.A00().A03(str, format, new Throwable[0]);
            throw new IllegalStateException(format, e);
        } catch (Throwable th) {
            C16v.A02(C16v.A00(), str, String.format("Unable to schedule %s", workSpec), th);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0039 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0013 A[SYNTHETIC] */
    @Override // X.C1SC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A1a(java.lang.String r8) {
        /*
            r7 = this;
            android.content.Context r0 = r7.A01
            android.app.job.JobScheduler r4 = r7.A00
            java.util.List r1 = A00(r4, r0)
            if (r1 == 0) goto L68
            r0 = 2
            java.util.ArrayList r6 = X.AnonymousClass001.A0Q(r0)
            java.util.Iterator r5 = r1.iterator()
        L13:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L41
            java.lang.Object r3 = r5.next()
            android.app.job.JobInfo r3 = (android.app.job.JobInfo) r3
            java.lang.String r2 = "EXTRA_WORK_SPEC_ID"
            android.os.PersistableBundle r1 = r3.getExtras()
            if (r1 == 0) goto L32
            boolean r0 = r1.containsKey(r2)     // Catch: java.lang.NullPointerException -> L32
            if (r0 == 0) goto L32
            java.lang.String r0 = r1.getString(r2)     // Catch: java.lang.NullPointerException -> L32
            goto L33
        L32:
            r0 = 0
        L33:
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L13
            int r0 = r3.getId()
            X.C06920gn.A0v(r6, r0)
            goto L13
        L41:
            boolean r0 = r6.isEmpty()
            if (r0 != 0) goto L68
            java.util.Iterator r1 = r6.iterator()
        L4b:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L5d
            java.lang.Object r0 = r1.next()
            int r0 = X.AnonymousClass000.A06(r0)
            A01(r4, r0)
            goto L4b
        L5d:
            X.1N6 r0 = r7.A02
            androidx.work.impl.WorkDatabase r0 = r0.A04
            X.1NL r0 = r0.A07()
            r0.A75(r8)
        L68:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1NF.A1a(java.lang.String):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0083, code lost:
    
        if (r14 == Integer.MAX_VALUE) goto L24;
     */
    @Override // X.C1SC
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A7H(X.C16691Ny... r18) {
        /*
            r17 = this;
            r10 = r17
            X.1N6 r8 = r10.A02
            androidx.work.impl.WorkDatabase r7 = r8.A04
            r9 = r18
            int r6 = r9.length
            r5 = 0
            r4 = 0
        Lb:
            if (r4 >= r6) goto Ld5
            r3 = r18[r4]
            r7.A02()
            X.1Os r1 = r7.A0A()     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld0
            X.1Ny r0 = r1.A49(r0)     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r12 = "Skipping scheduling "
            if (r0 != 0) goto L38
            X.16v r11 = X.C16v.A00()     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r2 = X.C1NF.A04     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r1 = r3.A0E     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r0 = " because it's no longer in the DB"
            java.lang.String r1 = X.C000200j.A0H(r12, r1, r0)     // Catch: java.lang.Throwable -> Ld0
            java.lang.Throwable[] r0 = new java.lang.Throwable[r5]     // Catch: java.lang.Throwable -> Ld0
            r11.A04(r2, r1, r0)     // Catch: java.lang.Throwable -> Ld0
        L33:
            r7.A04()     // Catch: java.lang.Throwable -> Ld0
            goto Lc1
        L38:
            X.1PJ r1 = r0.A0B     // Catch: java.lang.Throwable -> Ld0
            X.1PJ r0 = X.C1PJ.ENQUEUED     // Catch: java.lang.Throwable -> Ld0
            if (r1 == r0) goto L52
            X.16v r11 = X.C16v.A00()     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r2 = X.C1NF.A04     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r1 = r3.A0E     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r0 = " because it is no longer enqueued"
            java.lang.String r1 = X.C000200j.A0H(r12, r1, r0)     // Catch: java.lang.Throwable -> Ld0
            java.lang.Throwable[] r0 = new java.lang.Throwable[r5]     // Catch: java.lang.Throwable -> Ld0
            r11.A04(r2, r1, r0)     // Catch: java.lang.Throwable -> Ld0
            goto L33
        L52:
            X.1NL r1 = r7.A07()     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld0
            X.1NI r0 = r1.A3n(r0)     // Catch: java.lang.Throwable -> Ld0
            if (r0 == 0) goto L64
            int r2 = r0.A00     // Catch: java.lang.Throwable -> Ld0
        L60:
            r10.A02(r3, r2)     // Catch: java.lang.Throwable -> Ld0
            goto L33
        L64:
            X.16q r0 = r8.A02     // Catch: java.lang.Throwable -> Ld0
            int r15 = r0.A01     // Catch: java.lang.Throwable -> Ld0
            r2 = 0
            java.lang.Class<X.1Nh> r16 = X.C1Nh.class
            monitor-enter(r16)     // Catch: java.lang.Throwable -> Ld0
            java.lang.String r13 = "next_job_scheduler_id"
            r7.A02()     // Catch: java.lang.Throwable -> Lcd
            X.1NM r0 = r7.A06()     // Catch: java.lang.Throwable -> Lc8
            java.lang.Long r0 = r0.A3H(r13)     // Catch: java.lang.Throwable -> Lc8
            r1 = 0
            if (r0 == 0) goto L96
            int r14 = r0.intValue()     // Catch: java.lang.Throwable -> Lc8
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r14 != r0) goto L97
        L85:
            X.1NM r12 = r7.A06()     // Catch: java.lang.Throwable -> Lc8
            long r0 = (long) r1     // Catch: java.lang.Throwable -> Lc8
            X.1NO r11 = new X.1NO     // Catch: java.lang.Throwable -> Lc8
            r11.<init>(r13, r0)     // Catch: java.lang.Throwable -> Lc8
            r12.A4W(r11)     // Catch: java.lang.Throwable -> Lc8
            r7.A04()     // Catch: java.lang.Throwable -> Lc8
            goto L9a
        L96:
            r14 = 0
        L97:
            int r1 = r14 + 1
            goto L85
        L9a:
            r7.A03()     // Catch: java.lang.Throwable -> Lcd
            if (r14 < r5) goto La3
            if (r14 > r15) goto La3
            r2 = r14
            goto Lb1
        La3:
            r0 = 1
            X.1NM r12 = r7.A06()     // Catch: java.lang.Throwable -> Lcd
            long r0 = (long) r0     // Catch: java.lang.Throwable -> Lcd
            X.1NO r11 = new X.1NO     // Catch: java.lang.Throwable -> Lcd
            r11.<init>(r13, r0)     // Catch: java.lang.Throwable -> Lcd
            r12.A4W(r11)     // Catch: java.lang.Throwable -> Lcd
        Lb1:
            monitor-exit(r16)     // Catch: java.lang.Throwable -> Lcd
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld0
            X.1NI r1 = new X.1NI     // Catch: java.lang.Throwable -> Ld0
            r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> Ld0
            X.1NL r0 = r7.A07()     // Catch: java.lang.Throwable -> Ld0
            r0.A4X(r1)     // Catch: java.lang.Throwable -> Ld0
            goto L60
        Lc1:
            r7.A03()
            int r4 = r4 + 1
            goto Lb
        Lc8:
            r0 = move-exception
            r7.A03()     // Catch: java.lang.Throwable -> Lcd
            throw r0     // Catch: java.lang.Throwable -> Lcd
        Lcd:
            r0 = move-exception
            monitor-exit(r16)     // Catch: java.lang.Throwable -> Lcd
            throw r0     // Catch: java.lang.Throwable -> Ld0
        Ld0:
            r0 = move-exception
            r7.A03()
            throw r0
        Ld5:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1NF.A7H(X.1Ny[]):void");
    }

    public static void A01(JobScheduler jobScheduler, int id) {
        try {
            jobScheduler.cancel(id);
        } catch (Throwable th) {
            C16v.A02(C16v.A00(), A04, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", AnonymousClass000.A1b(id)), th);
        }
    }
}
