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
import java.util.List;
import java.util.Locale;

@RequiresApi(23)
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2m6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2m6 implements InterfaceC10742lf {
    public static final String A04 = AbstractC11092nF.A01("SystemJobScheduler");
    public final JobScheduler A00;
    public final Context A01;
    public final C2mJ A02;
    public final C10512lB A03;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/app/job/JobScheduler;)Ljava/util/List<Landroid/app/job/JobInfo;>; */
    @Nullable
    public static List A00(@NonNull JobScheduler context, @NonNull Context jobScheduler) {
        List<JobInfo> list;
        ArrayList arrayList = null;
        try {
            list = context.getAllPendingJobs();
        } catch (Throwable th) {
            AbstractC11092nF.A00().A03(A04, "getAllPendingJobs() is not reliable on this device.", th);
            list = null;
        }
        if (list != null) {
            arrayList = AnonymousClass001.A0o(list);
            ComponentName componentName = new ComponentName(jobScheduler, (Class<?>) SystemJobService.class);
            for (JobInfo jobInfo : list) {
                if (componentName.equals(jobInfo.getService())) {
                    arrayList.add(jobInfo);
                }
            }
        }
        return arrayList;
    }

    @Override // kotlin.InterfaceC10742lf
    public final boolean A4p() {
        return true;
    }

    public C2m6(@NonNull Context context, @NonNull C2mJ workManager) {
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        C10512lB c10512lB = new C10512lB(context);
        this.A01 = context;
        this.A02 = workManager;
        this.A00 = jobScheduler;
        this.A03 = c10512lB;
    }

    @VisibleForTesting
    private final void A02(C10612lN workSpec, int jobId) {
        JobInfo A00 = this.A03.A00(workSpec, jobId);
        AbstractC11092nF.A00();
        String str = A04;
        try {
            if (this.A00.schedule(A00) == 0) {
                AbstractC11092nF.A00().A04(str, C1Ge.A0k(workSpec.A0E, "Unable to schedule work ID %s"), new Throwable[0]);
                if (workSpec.A0H && workSpec.A0D == AnonymousClass004.A00) {
                    workSpec.A0H = false;
                    AbstractC11092nF.A00();
                    A02(workSpec, jobId);
                }
            }
        } catch (IllegalStateException e) {
            List A002 = A00(this.A00, this.A01);
            int size = A002 != null ? A002.size() : 0;
            Locale locale = Locale.getDefault();
            Integer valueOf = Integer.valueOf(size);
            C2mJ c2mJ = this.A02;
            String format = String.format(locale, "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d.", C1Gd.A1a(valueOf, Integer.valueOf(c2mJ.A04.A05().A4H().size()), c2mJ.A02.A01));
            AbstractC11092nF.A00().A03(str, format, new Throwable[0]);
            throw new IllegalStateException(format, e);
        } catch (Throwable th) {
            AbstractC11092nF.A02(AbstractC11092nF.A00(), str, String.format("Unable to schedule %s", workSpec), th);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0039 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0013 A[SYNTHETIC] */
    @Override // kotlin.InterfaceC10742lf
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A1f(@androidx.annotation.NonNull java.lang.String r8) {
        /*
            r7 = this;
            android.content.Context r0 = r7.A01
            android.app.job.JobScheduler r4 = r7.A00
            java.util.List r1 = A00(r4, r0)
            if (r1 == 0) goto L6c
            r0 = 2
            java.util.ArrayList r6 = kotlin.AnonymousClass001.A0n(r0)
            java.util.Iterator r5 = r1.iterator()
        L13:
            boolean r0 = r5.hasNext()
            if (r0 == 0) goto L45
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
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            r6.add(r0)
            goto L13
        L45:
            boolean r0 = r6.isEmpty()
            if (r0 != 0) goto L6c
            java.util.Iterator r1 = r6.iterator()
        L4f:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L61
            java.lang.Object r0 = r1.next()
            int r0 = kotlin.C1Gc.A07(r0)
            A01(r4, r0)
            goto L4f
        L61:
            X.2mJ r0 = r7.A02
            androidx.work.impl.WorkDatabase r0 = r0.A04
            X.2mE r0 = r0.A02()
            r0.A7y(r8)
        L6c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2m6.A1f(java.lang.String):void");
    }

    /* JADX WARN: Code restructure failed: missing block: B:26:0x0084, code lost:
    
        if (r14 == Integer.MAX_VALUE) goto L24;
     */
    @Override // kotlin.InterfaceC10742lf
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A8J(@androidx.annotation.NonNull kotlin.C10612lN... r18) {
        /*
            r17 = this;
            r10 = r17
            X.2mJ r8 = r10.A02
            androidx.work.impl.WorkDatabase r7 = r8.A04
            r9 = r18
            int r6 = r9.length
            r5 = 0
            r4 = 0
        Lb:
            if (r4 >= r6) goto Ld6
            r3 = r18[r4]
            r7.beginTransaction()
            X.2m5 r1 = r7.A05()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld1
            X.2lN r0 = r1.A4l(r0)     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r12 = "Skipping scheduling "
            if (r0 != 0) goto L38
            X.2nF r11 = kotlin.AbstractC11092nF.A00()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r2 = kotlin.C2m6.A04     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r1 = r3.A0E     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = " because it's no longer in the DB"
            java.lang.String r1 = kotlin.C03K.A0C(r12, r1, r0)     // Catch: java.lang.Throwable -> Ld1
            java.lang.Throwable[] r0 = new java.lang.Throwable[r5]     // Catch: java.lang.Throwable -> Ld1
            r11.A04(r2, r1, r0)     // Catch: java.lang.Throwable -> Ld1
        L33:
            r7.setTransactionSuccessful()     // Catch: java.lang.Throwable -> Ld1
            goto Lc2
        L38:
            X.2lG r1 = r0.A0B     // Catch: java.lang.Throwable -> Ld1
            X.2lG r0 = kotlin.C2lG.ENQUEUED     // Catch: java.lang.Throwable -> Ld1
            if (r1 == r0) goto L52
            X.2nF r11 = kotlin.AbstractC11092nF.A00()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r2 = kotlin.C2m6.A04     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r1 = r3.A0E     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = " because it is no longer enqueued"
            java.lang.String r1 = kotlin.C03K.A0C(r12, r1, r0)     // Catch: java.lang.Throwable -> Ld1
            java.lang.Throwable[] r0 = new java.lang.Throwable[r5]     // Catch: java.lang.Throwable -> Ld1
            r11.A04(r2, r1, r0)     // Catch: java.lang.Throwable -> Ld1
            goto L33
        L52:
            X.2mE r1 = r7.A02()     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld1
            X.2n8 r0 = r1.A4U(r0)     // Catch: java.lang.Throwable -> Ld1
            if (r0 == 0) goto L64
            int r2 = r0.A00     // Catch: java.lang.Throwable -> Ld1
        L60:
            r10.A02(r3, r2)     // Catch: java.lang.Throwable -> Ld1
            goto L33
        L64:
            X.2jd r0 = r8.A02     // Catch: java.lang.Throwable -> Ld1
            int r15 = r0.A00     // Catch: java.lang.Throwable -> Ld1
            r2 = 0
            java.lang.Class<X.2pX> r16 = kotlin.C11552pX.class
            monitor-enter(r16)     // Catch: java.lang.Throwable -> Ld1
            java.lang.String r13 = "next_job_scheduler_id"
            r7.beginTransaction()     // Catch: java.lang.Throwable -> Lce
            X.2mD r0 = r7.A01()     // Catch: java.lang.Throwable -> Lc9
            java.lang.Long r0 = r0.A3h(r13)     // Catch: java.lang.Throwable -> Lc9
            r1 = 0
            if (r0 == 0) goto L97
            int r14 = r0.intValue()     // Catch: java.lang.Throwable -> Lc9
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r14 != r0) goto L98
        L86:
            X.2mD r12 = r7.A01()     // Catch: java.lang.Throwable -> Lc9
            long r0 = (long) r1     // Catch: java.lang.Throwable -> Lc9
            X.2mB r11 = new X.2mB     // Catch: java.lang.Throwable -> Lc9
            r11.<init>(r13, r0)     // Catch: java.lang.Throwable -> Lc9
            r12.A54(r11)     // Catch: java.lang.Throwable -> Lc9
            r7.setTransactionSuccessful()     // Catch: java.lang.Throwable -> Lc9
            goto L9b
        L97:
            r14 = 0
        L98:
            int r1 = r14 + 1
            goto L86
        L9b:
            r7.endTransaction()     // Catch: java.lang.Throwable -> Lce
            if (r14 < r5) goto La4
            if (r14 > r15) goto La4
            r2 = r14
            goto Lb2
        La4:
            r0 = 1
            X.2mD r12 = r7.A01()     // Catch: java.lang.Throwable -> Lce
            long r0 = (long) r0     // Catch: java.lang.Throwable -> Lce
            X.2mB r11 = new X.2mB     // Catch: java.lang.Throwable -> Lce
            r11.<init>(r13, r0)     // Catch: java.lang.Throwable -> Lce
            r12.A54(r11)     // Catch: java.lang.Throwable -> Lce
        Lb2:
            monitor-exit(r16)     // Catch: java.lang.Throwable -> Lce
            java.lang.String r0 = r3.A0E     // Catch: java.lang.Throwable -> Ld1
            X.2n8 r1 = new X.2n8     // Catch: java.lang.Throwable -> Ld1
            r1.<init>(r0, r2)     // Catch: java.lang.Throwable -> Ld1
            X.2mE r0 = r7.A02()     // Catch: java.lang.Throwable -> Ld1
            r0.A55(r1)     // Catch: java.lang.Throwable -> Ld1
            goto L60
        Lc2:
            r7.endTransaction()
            int r4 = r4 + 1
            goto Lb
        Lc9:
            r0 = move-exception
            r7.endTransaction()     // Catch: java.lang.Throwable -> Lce
            throw r0     // Catch: java.lang.Throwable -> Lce
        Lce:
            r0 = move-exception
            monitor-exit(r16)     // Catch: java.lang.Throwable -> Lce
            throw r0     // Catch: java.lang.Throwable -> Ld1
        Ld1:
            r0 = move-exception
            r7.endTransaction()
            throw r0
        Ld6:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2m6.A8J(X.2lN[]):void");
    }

    public static void A01(@NonNull JobScheduler jobScheduler, int id) {
        try {
            jobScheduler.cancel(id);
        } catch (Throwable th) {
            AbstractC11092nF.A02(AbstractC11092nF.A00(), A04, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", AnonymousClass001.A1a(id)), th);
        }
    }
}
