package kotlin;

import android.annotation.SuppressLint;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.background.systemjob.SystemJobService;
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

@SuppressLint({"AddedAbstractMethod"})
@RestrictTo({C02r.LIBRARY_GROUP})
/* renamed from: X.2mJ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mJ {
    public static C2mJ A0A;
    public static C2mJ A0B;
    public static final Object A0C;
    public BroadcastReceiver.PendingResult A00;
    public Context A01;
    public C10432jd A02;
    public C2mN A03;
    public WorkDatabase A04;
    public C11432ot A05;
    public InterfaceC11562pY A06;
    public List<InterfaceC10742lf> A07;
    public boolean A08;
    public volatile AbstractC11602pm A09;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C2mJ(@NonNull Context context, @NonNull C10432jd configuration, @NonNull InterfaceC11562pY workTaskExecutor) {
        C2mM c2mM;
        boolean z = context.getResources().getBoolean(R.bool.enable_system_alarm_service_default);
        final Context applicationContext = context.getApplicationContext();
        C2o7 c2o7 = ((C11172nj) workTaskExecutor).A01;
        if (z) {
            c2mM = new C2mM(applicationContext, WorkDatabase.class, null);
            c2mM.A05 = true;
        } else {
            if ("androidx.work.workdb".trim().length() == 0) {
                throw AnonymousClass001.A0M("Cannot build a database with null or empty name. If you are trying to create an in memory database, use Room.inMemoryDatabaseBuilder");
            }
            c2mM = new C2mM(applicationContext, WorkDatabase.class, "androidx.work.workdb");
            c2mM.A01 = new InterfaceC11512pP() { // from class: X.2nP
                @Override // kotlin.InterfaceC11512pP
                @NonNull
                public final InterfaceC11372ol A27(@NonNull C11412or configuration2) {
                    String str;
                    Context context2 = applicationContext;
                    String str2 = configuration2.A02;
                    AbstractC11322og abstractC11322og = configuration2.A01;
                    if (context2 == null) {
                        str = "Must set a non-null context to create the configuration.";
                    } else {
                        if (!TextUtils.isEmpty(str2)) {
                            return new C2oe(context2, abstractC11322og, str2, true);
                        }
                        str = "Must set a non-null database name to a configuration that uses the no backup directory.";
                    }
                    throw AnonymousClass001.A0M(str);
                }
            };
        }
        c2mM.A03 = c2o7;
        AbstractC10832lx abstractC10832lx = new AbstractC10832lx() { // from class: X.2mC
        };
        ArrayList<AbstractC10832lx> arrayList = c2mM.A02;
        if (arrayList == null) {
            arrayList = AnonymousClass001.A0m();
            c2mM.A02 = arrayList;
        }
        arrayList.add(abstractC10832lx);
        A01(c2mM, C2oC.A01);
        A01(c2mM, new C2mA(applicationContext, 2, 3));
        A01(c2mM, C2oC.A02);
        A01(c2mM, C2oC.A03);
        A01(c2mM, new C2mA(applicationContext, 5, 6));
        A01(c2mM, C2oC.A04);
        A01(c2mM, C2oC.A05);
        A01(c2mM, C2oC.A06);
        A01(c2mM, new C2m9(applicationContext));
        A01(c2mM, new C2mA(applicationContext, 10, 11));
        A01(c2mM, C2oC.A00);
        c2mM.A06 = false;
        c2mM.A04 = true;
        WorkDatabase workDatabase = (WorkDatabase) c2mM.A00();
        Context applicationContext2 = context.getApplicationContext();
        C2ns c2ns = new C2ns();
        synchronized (AbstractC11092nF.class) {
            AbstractC11092nF.A00 = c2ns;
        }
        C2m6 c2m6 = new C2m6(applicationContext2, this);
        C2Vl.A00(applicationContext2, SystemJobService.class, true);
        AbstractC11092nF.A00();
        List<InterfaceC10742lf> asList = Arrays.asList(c2m6, new C2mL(applicationContext2, configuration, this, workTaskExecutor));
        C2mN c2mN = new C2mN(context, configuration, workDatabase, workTaskExecutor, asList);
        Context applicationContext3 = context.getApplicationContext();
        this.A01 = applicationContext3;
        this.A02 = configuration;
        this.A06 = workTaskExecutor;
        this.A04 = workDatabase;
        this.A07 = asList;
        this.A03 = c2mN;
        this.A05 = new C11432ot(workDatabase);
        this.A08 = false;
        if (applicationContext3.isDeviceProtectedStorage()) {
            throw AnonymousClass001.A0N("Cannot initialize WorkManager in direct boot mode");
        }
        C11172nj.A00(new C2m7(applicationContext3, this), this.A06);
    }

    static {
        AbstractC11092nF.A01("WorkManagerImpl");
        A0C = C1Gd.A0e();
    }

    @NonNull
    @RestrictTo({C02r.LIBRARY_GROUP})
    public static C2mJ A00(@NonNull Context context) {
        C2mJ c2mJ;
        synchronized (A0C) {
            try {
                c2mJ = A0B;
                if (c2mJ == null) {
                    c2mJ = A0A;
                    if (c2mJ == null) {
                        context.getApplicationContext();
                        throw AnonymousClass001.A0N("WorkManager is not initialized properly.  You have explicitly disabled WorkManagerInitializer in your manifest, have not manually called WorkManager#initialize at this point, and your Application does not implement Configuration.Provider.");
                    }
                }
            } catch (Throwable th) {
                throw th;
            }
        }
        return c2mJ;
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public final void A02() {
        synchronized (A0C) {
            this.A08 = true;
            BroadcastReceiver.PendingResult pendingResult = this.A00;
            if (pendingResult != null) {
                pendingResult.finish();
                this.A00 = null;
            }
        }
    }

    public final void A03() {
        List A00;
        Context context = this.A01;
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        if (jobScheduler != null && (A00 = C2m6.A00(jobScheduler, context)) != null && !A00.isEmpty()) {
            Iterator it = A00.iterator();
            while (it.hasNext()) {
                C2m6.A01(jobScheduler, ((JobInfo) it.next()).getId());
            }
        }
        WorkDatabase workDatabase = this.A04;
        C10682lY c10682lY = (C10682lY) workDatabase.A05();
        AbstractC10882mR abstractC10882mR = c10682lY.A01;
        abstractC10882mR.assertNotSuspendingTransaction();
        AbstractC11132nV abstractC11132nV = c10682lY.A04;
        C2pV acquire = abstractC11132nV.acquire();
        abstractC10882mR.beginTransaction();
        try {
            AbstractC10882mR.A02(abstractC10882mR, acquire);
            abstractC10882mR.endTransaction();
            abstractC11132nV.release(acquire);
            C10692lZ.A00(this.A02, workDatabase, this.A07);
        } catch (Throwable th) {
            abstractC10882mR.endTransaction();
            abstractC11132nV.release(acquire);
            throw th;
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public final void A05(@NonNull String workSpecId) {
        C11172nj.A00(new RunnableC10922md(this, workSpecId, false), this.A06);
    }

    public static void A01(C2mM c2mM, AbstractC11312od abstractC11312od) {
        c2mM.A01(abstractC11312od);
    }

    @NonNull
    public final void A04(@NonNull AbstractC10532lD workRequest) {
        List singletonList = Collections.singletonList(workRequest);
        if (singletonList.isEmpty()) {
            throw AnonymousClass001.A0M("enqueue needs at least one WorkRequest.");
        }
        C2mI c2mI = new C2mI(this, singletonList);
        if (c2mI.A01) {
            AbstractC11092nF.A00().A04(C2mI.A07, String.format("Already enqueued work ids (%s)", TextUtils.join(", ", c2mI.A05)), new Throwable[0]);
            return;
        }
        C2mH c2mH = new C2mH(c2mI);
        C11172nj.A00(c2mH, c2mI.A02.A06);
        c2mI.A00 = c2mH.A00;
    }

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C2mJ() {
    }
}
