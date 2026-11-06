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
/* renamed from: X.1Xz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05501Xz implements C1iU {
    public static final String A04 = C1WM.A01("SystemJobScheduler");
    public final JobScheduler A00;
    public final Context A01;
    public final C05481Xx A02;
    public final C1Vv A03;

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/app/job/JobScheduler;)Ljava/util/List<Landroid/app/job/JobInfo;>; */
    @Nullable
    public static List A00(@NonNull JobScheduler jobScheduler, @NonNull Context context) {
        List<JobInfo> allPendingJobs;
        ArrayList arrayListA0z = null;
        try {
            allPendingJobs = jobScheduler.getAllPendingJobs();
        } catch (Throwable th) {
            C1WM.A00().A06(A04, "getAllPendingJobs() is not reliable on this device.", th);
            allPendingJobs = null;
        }
        if (allPendingJobs != null) {
            arrayListA0z = C04780kz.A0z(allPendingJobs);
            ComponentName componentName = new ComponentName(context, (Class<?>) SystemJobService.class);
            for (JobInfo jobInfo : allPendingJobs) {
                if (componentName.equals(jobInfo.getService())) {
                    arrayListA0z.add(jobInfo);
                }
            }
        }
        return arrayListA0z;
    }

    @Override // kotlin.C1iU
    public final boolean A3i() {
        return true;
    }

    @VisibleForTesting
    private final void A03(C1Y4 c1y4, int i) {
        JobInfo jobInfoA01 = this.A03.A01(c1y4, i);
        C1WM c1wmA00 = C1WM.A00();
        String str = A04;
        C1WM.A02(c1wmA00, "Scheduling work ID %s Job ID %s", str, new Object[]{c1y4.A0E, Integer.valueOf(i)});
        try {
            if (this.A00.schedule(jobInfoA01) == 0) {
                C1WM.A03(C1WM.A00(), "Unable to schedule work ID %s", str, new Object[]{c1y4.A0E});
                if (c1y4.A0H && c1y4.A0D == AnonymousClass003.A00) {
                    c1y4.A0H = false;
                    C1WM.A00().A05(str, String.format("Scheduling a non-expedited job (work ID %s)", c1y4.A0E), new Throwable[0]);
                    A03(c1y4, i);
                }
            }
        } catch (IllegalStateException e) {
            List listA00 = A00(this.A00, this.A01);
            int size = listA00 != null ? listA00.size() : 0;
            Locale locale = Locale.getDefault();
            Object[] objArr = new Object[3];
            AnonymousClass000.A16(objArr, size, 0);
            C05481Xx c05481Xx = this.A02;
            AnonymousClass000.A16(objArr, c05481Xx.A04.A0J().A3L().size(), 1);
            AnonymousClass000.A16(objArr, c05481Xx.A02.A00(), 2);
            String str2 = String.format(locale, "JobScheduler 100 job limit exceeded.  We count %d WorkManager jobs in JobScheduler; we have %d tracked jobs in our DB; our Configuration limit is %d.", objArr);
            C1WM.A00().A06(str, str2, new Throwable[0]);
            throw new IllegalStateException(str2, e);
        } catch (Throwable th) {
            C1WM.A00().A06(str, String.format("Unable to schedule %s", c1y4), th);
        }
    }

    @Override // kotlin.C1iU
    public final void A1V(@NonNull String str) {
        Context context = this.A01;
        JobScheduler jobScheduler = this.A00;
        List listA01 = A01(jobScheduler, context, str);
        if (listA01 == null || listA01.isEmpty()) {
            return;
        }
        Iterator it = listA01.iterator();
        while (it.hasNext()) {
            A02(jobScheduler, ((Integer) it.next()).intValue());
        }
        this.A02.A04.A0G().A5l(str);
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x00c7 A[Catch: all -> 0x0123, TryCatch #0 {all -> 0x0123, blocks: (B:29:0x009a, B:37:0x00be, B:42:0x00cb, B:41:0x00c7, B:63:0x011f, B:64:0x0122, B:30:0x009f, B:32:0x00aa, B:34:0x00b3, B:36:0x00bb), top: B:78:0x009a, inners: #3 }] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x0102 A[Catch: all -> 0x012b, TryCatch #2 {all -> 0x012b, blocks: (B:46:0x00d5, B:54:0x00f9, B:59:0x0106, B:58:0x0102, B:69:0x0127, B:70:0x012a, B:47:0x00da, B:49:0x00e5, B:51:0x00ee, B:53:0x00f6), top: B:82:0x00d5, inners: #1 }] */
    @Override // kotlin.C1iU
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A5y(@androidx.annotation.NonNull kotlin.C1Y4... r14) {
        /*
            Method dump skipped, instructions count: 308
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05501Xz.A5y(X.1Y4[]):void");
    }

    public C05501Xz(@NonNull Context context, @NonNull C05481Xx c05481Xx) {
        JobScheduler jobSchedulerA06 = C04790l0.A06(context);
        C1Vv c1Vv = new C1Vv(context);
        this.A01 = context;
        this.A02 = c05481Xx;
        this.A00 = jobSchedulerA06;
        this.A03 = c1Vv;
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
            java.util.ArrayList r5 = kotlin.AnonymousClass000.A0d(r0)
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05501Xz.A01(android.app.job.JobScheduler, android.content.Context, java.lang.String):java.util.List");
    }

    public static void A02(@NonNull JobScheduler jobScheduler, int i) {
        try {
            jobScheduler.cancel(i);
        } catch (Throwable th) {
            C1WM.A00().A06(A04, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", Integer.valueOf(i)), th);
        }
    }
}
