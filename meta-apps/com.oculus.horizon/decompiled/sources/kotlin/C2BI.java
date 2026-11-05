package kotlin;

import android.annotation.SuppressLint;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.res.Resources;
import android.os.Build;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemjob.SystemJobService;
import com.oculus.horizon.R;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

@SuppressLint({"AddedAbstractMethod"})
@RestrictTo({C02h.LIBRARY_GROUP})
/* renamed from: X.2BI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2BI {
    public static C2BI A0A;
    public static C2BI A0B;
    public static final Object A0C;
    public BroadcastReceiver.PendingResult A00;
    public Context A01;
    public C1uy A02;
    public C2BU A03;
    public WorkDatabase A04;
    public C2Dl A05;
    public C2Eo A06;
    public List<C2DQ> A07;
    public boolean A08;
    public volatile C2Ho A09;

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C2BI(@NonNull Context context, @NonNull C1uy c1uy, @NonNull C2Eo c2Eo) throws Resources.NotFoundException {
        AnonymousClass296 anonymousClass296A00;
        boolean z = context.getResources().getBoolean(R.bool.enable_system_alarm_service_default);
        final Context applicationContext = context.getApplicationContext();
        ExecutorC10572Cf executorC10572Cf = ((C2CR) c2Eo).A01;
        if (z) {
            anonymousClass296A00 = new AnonymousClass296(applicationContext, WorkDatabase.class, null);
            anonymousClass296A00.A05 = true;
        } else {
            anonymousClass296A00 = C097521w.A00(applicationContext, WorkDatabase.class, "androidx.work.workdb");
            anonymousClass296A00.A01 = new C2BH() { // from class: X.29W
                @Override // kotlin.C2BH
                @NonNull
                public final C29p A1t(@NonNull C29s c29s) {
                    String str;
                    Context context2 = applicationContext;
                    String str2 = c29s.A02;
                    C29H c29h = c29s.A01;
                    if (context2 == null) {
                        str = "Must set a non-null context to create the configuration.";
                    } else {
                        if (!TextUtils.isEmpty(str2)) {
                            return new C29Q(context2, c29h, str2, true);
                        }
                        str = "Must set a non-null database name to a configuration that uses the no backup directory.";
                    }
                    throw AnonymousClass000.A0H(str);
                }
            };
        }
        anonymousClass296A00.A03 = executorC10572Cf;
        C2B9 c2b9 = new C2B9() { // from class: X.29c
        };
        ArrayList<C2B9> arrayListA0j = anonymousClass296A00.A02;
        if (arrayListA0j == null) {
            arrayListA0j = AnonymousClass000.A0j();
            anonymousClass296A00.A02 = arrayListA0j;
        }
        arrayListA0j.add(c2b9);
        anonymousClass296A00.A01(C2CS.A01);
        anonymousClass296A00.A01(new C29M(applicationContext, 2, 3));
        anonymousClass296A00.A01(C2CS.A02);
        anonymousClass296A00.A01(C2CS.A03);
        anonymousClass296A00.A01(new C29M(applicationContext, 5, 6));
        anonymousClass296A00.A01(C2CS.A04);
        anonymousClass296A00.A01(C2CS.A05);
        anonymousClass296A00.A01(C2CS.A06);
        anonymousClass296A00.A01(new C29F(applicationContext));
        anonymousClass296A00.A01(new C29M(applicationContext, 10, 11));
        anonymousClass296A00.A01(C2CS.A00);
        anonymousClass296A00.A06 = false;
        anonymousClass296A00.A04 = true;
        WorkDatabase workDatabase = (WorkDatabase) anonymousClass296A00.A00();
        Context applicationContext2 = context.getApplicationContext();
        C09741zy c09741zy = new C09741zy();
        synchronized (C20A.class) {
            C20A.A00 = c09741zy;
        }
        C2DQ[] c2dqArr = new C2DQ[2];
        C2BK c2bk = new C2BK(applicationContext2, this);
        C1jv.A00(applicationContext2, SystemJobService.class, true);
        C20A.A00();
        c2dqArr[0] = c2bk;
        List<C2DQ> listA0v = C08540qd.A0v(new C2BT(applicationContext2, c1uy, this, c2Eo), c2dqArr, 1);
        C2BU c2bu = new C2BU(context, c1uy, workDatabase, c2Eo, listA0v);
        Context applicationContext3 = context.getApplicationContext();
        this.A01 = applicationContext3;
        this.A02 = c1uy;
        this.A06 = c2Eo;
        this.A04 = workDatabase;
        this.A07 = listA0v;
        this.A03 = c2bu;
        this.A05 = new C2Dl(workDatabase);
        this.A08 = false;
        if (Build.VERSION.SDK_INT >= 24 && applicationContext3.isDeviceProtectedStorage()) {
            throw AnonymousClass000.A0J("Cannot initialize WorkManager in direct boot mode");
        }
        C2CR.A00(new C2BJ(applicationContext3, this), this.A06);
    }

    static {
        C20A.A01("WorkManagerImpl");
        A0C = AnonymousClass001.A00();
    }

    @NonNull
    @RestrictTo({C02h.LIBRARY_GROUP})
    public static C2BI A00(@NonNull Context context) {
        C2BI c2bi;
        synchronized (A0C) {
            try {
                c2bi = A0B;
                if (c2bi == null) {
                    c2bi = A0A;
                    if (c2bi == null) {
                        context.getApplicationContext();
                        throw AnonymousClass000.A0J("WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider.");
                    }
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c2bi;
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A01() {
        synchronized (A0C) {
            this.A08 = true;
            BroadcastReceiver.PendingResult pendingResult = this.A00;
            if (pendingResult != null) {
                pendingResult.finish();
                this.A00 = null;
            }
        }
    }

    public final void A02() {
        List listA00;
        Context context = this.A01;
        JobScheduler jobSchedulerA04 = C08530qc.A04(context);
        if (jobSchedulerA04 != null && (listA00 = C2BK.A00(jobSchedulerA04, context)) != null && !listA00.isEmpty()) {
            Iterator it = listA00.iterator();
            while (it.hasNext()) {
                C2BK.A02(jobSchedulerA04, ((JobInfo) it.next()).getId());
            }
        }
        WorkDatabase workDatabase = this.A04;
        C2BO c2bo = (C2BO) workDatabase.A0H();
        AnonymousClass295 anonymousClass295 = c2bo.A01;
        anonymousClass295.A06();
        AnonymousClass253 anonymousClass253 = c2bo.A04;
        C2Ej c2EjA07 = anonymousClass253.A07();
        anonymousClass295.A07();
        try {
            C21U.A00(c2EjA07);
            anonymousClass295.A0A();
            anonymousClass295.A09();
            anonymousClass253.A09(c2EjA07);
            C2BP.A00(this.A02, workDatabase, this.A07);
        } catch (Throwable th) {
            anonymousClass295.A09();
            anonymousClass253.A09(c2EjA07);
            throw th;
        }
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public final void A04(@NonNull String str) {
        C2CR.A00(new RunnableC10442Bo(this, str, false), this.A06);
    }

    @NonNull
    public final void A03(@NonNull AnonymousClass293 anonymousClass293) {
        List listSingletonList = Collections.singletonList(anonymousClass293);
        if (listSingletonList.isEmpty()) {
            throw AnonymousClass000.A0H("enqueue needs at least one WorkRequest.");
        }
        new C2BV(this, AnonymousClass004.A01, null, listSingletonList).A00();
    }

    @RestrictTo({C02h.LIBRARY_GROUP})
    public C2BI() {
    }
}
