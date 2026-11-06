package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.os.Build;
import android.os.PersistableBundle;
import android.util.Log;
import androidx.room.util.DBUtil__DBUtil_androidKt;
import androidx.work.impl.WorkDatabase;
import androidx.work.impl.WorkDatabase_Impl;
import androidx.work.impl.background.systemjob.SystemJobService;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;

/* renamed from: X.1hR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C32781hR implements InterfaceC34251kK {
    public static final String A05 = C31661fW.A00("SystemJobScheduler");
    public final JobScheduler A00;
    public final Context A01;
    public final C32401gm A02;
    public final WorkDatabase A03;
    public final C1fA A04;

    public C32781hR(Context context, C32401gm workDatabase, WorkDatabase configuration) {
        JobScheduler jobSchedulerA00 = AbstractC32801hV.A00(context);
        C1fA c1fA = new C1fA(context, workDatabase.A02);
        this.A01 = context;
        this.A00 = jobSchedulerA00;
        this.A04 = c1fA;
        this.A03 = configuration;
        this.A02 = workDatabase;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroid/app/job/JobScheduler;)Ljava/util/List<Landroid/app/job/JobInfo;>; */
    public static ArrayList A00(JobScheduler context, Context jobScheduler) {
        List<JobInfo> allPendingJobs;
        C12060fs.A0P(context, 0);
        try {
            allPendingJobs = context.getAllPendingJobs();
            C12060fs.A0L(allPendingJobs);
        } catch (Throwable th) {
            String str = AbstractC32801hV.A00;
            C31661fW.A01();
            Log.e(str, "getAllPendingJobs() is not reliable on this device.", th);
            allPendingJobs = null;
        }
        if (allPendingJobs == null) {
            return null;
        }
        ArrayList arrayList = new ArrayList(allPendingJobs.size());
        ComponentName componentName = new ComponentName(jobScheduler, (Class<?>) SystemJobService.class);
        for (JobInfo jobInfo : allPendingJobs) {
            if (componentName.equals(jobInfo.getService())) {
                arrayList.add(jobInfo);
            }
        }
        return arrayList;
    }

    public static void A01(JobScheduler jobScheduler, int id) {
        try {
            jobScheduler.cancel(id);
        } catch (Throwable th) {
            C31661fW.A01();
            Log.e(A05, String.format(Locale.getDefault(), "Exception while trying to cancel job (%d)", Integer.valueOf(id)), th);
        }
    }

    public static void A02(Context context) {
        if (Build.VERSION.SDK_INT >= 34) {
            AbstractC32801hV.A00(context).cancelAll();
        }
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        ArrayList arrayListA00 = A00(jobScheduler, context);
        if (arrayListA00 == null || arrayListA00.isEmpty()) {
            return;
        }
        Iterator it = arrayListA00.iterator();
        while (it.hasNext()) {
            A01(jobScheduler, ((JobInfo) it.next()).getId());
        }
    }

    private final void A03(C31571fK workSpec, int jobId) {
        JobInfo jobInfoA00 = this.A04.A00(workSpec, jobId);
        C31661fW.A01();
        String str = A05;
        String str2 = workSpec.A0O;
        try {
            if (this.A00.schedule(jobInfoA00) == 0) {
                C31661fW.A01();
                Log.w(str, AbstractC10410d4.A0G("Unable to schedule work ID ", str2));
                if (workSpec.A0L && workSpec.A0H == C1VU.A00) {
                    workSpec.A0L = false;
                    C31661fW.A01();
                    A03(workSpec, jobId);
                }
            }
        } catch (IllegalStateException e) {
            Context context = this.A01;
            WorkDatabase workDatabase = this.A03;
            C32401gm c32401gm = this.A02;
            String strA01 = AbstractC32801hV.A01(context, workDatabase);
            C31661fW.A01();
            Log.e(str, strA01);
            IllegalStateException illegalStateException = new IllegalStateException(strA01, e);
            InterfaceC28711aD<Throwable> interfaceC28711aD = c32401gm.A01;
            if (interfaceC28711aD == null) {
                throw illegalStateException;
            }
            interfaceC28711aD.accept(illegalStateException);
        } catch (Throwable th) {
            C31661fW.A01();
            StringBuilder sb = new StringBuilder("Unable to schedule ");
            sb.append(workSpec);
            Log.e(str, sb.toString(), th);
        }
    }

    @Override // X.InterfaceC34251kK
    public final void A2O(String workSpecId) {
        Context context = this.A01;
        JobScheduler jobScheduler = this.A00;
        ArrayList arrayListA00 = A00(jobScheduler, context);
        if (arrayListA00 != null) {
            ArrayList arrayList = new ArrayList(2);
            Iterator it = arrayListA00.iterator();
            while (it.hasNext()) {
                JobInfo jobInfo = (JobInfo) it.next();
                PersistableBundle extras = jobInfo.getExtras();
                if (extras != null) {
                    try {
                        if (extras.containsKey("EXTRA_WORK_SPEC_ID")) {
                            extras.getInt("EXTRA_WORK_SPEC_GENERATION", 0);
                            String string = extras.getString("EXTRA_WORK_SPEC_ID");
                            C12060fs.A0P(string, 0);
                            if (workSpecId.equals(string)) {
                                arrayList.add(Integer.valueOf(jobInfo.getId()));
                            }
                        }
                    } catch (NullPointerException unused) {
                    }
                }
            }
            if (arrayList.isEmpty()) {
                return;
            }
            Iterator it2 = arrayList.iterator();
            while (it2.hasNext()) {
                int iIntValue = ((Number) it2.next()).intValue();
                C31661fW.A01();
                A01(jobScheduler, iIntValue);
            }
            C1jF c1jF = (C1jF) ((WorkDatabase_Impl) this.A03).A02.getValue();
            C12060fs.A0P(workSpecId, 0);
            DBUtil__DBUtil_androidKt.A01(c1jF.A01, new C47522Qa(workSpecId, 4), false, true);
        }
    }

    @Override // X.InterfaceC34251kK
    public final boolean AAl() {
        return true;
    }

    @Override // X.InterfaceC34251kK
    public final void ALA(C31571fK... workSpecs) {
        int iIntValue;
        WorkDatabase workDatabase = this.A03;
        C34901lP c34901lP = new C34901lP(workDatabase);
        for (C31571fK c31571fK : workSpecs) {
            workDatabase.A06();
            try {
                WorkDatabase_Impl workDatabase_Impl = (WorkDatabase_Impl) workDatabase;
                InterfaceC33201iI value = workDatabase_Impl.A05.getValue();
                String str = c31571fK.A0O;
                C31571fK c31571fKAAZ = value.AAZ(str);
                if (c31571fKAAZ == null) {
                    C31661fW.A01();
                    Log.w(A05, AbstractC10410d4.A0O("Skipping scheduling ", str, " because it's no longer in the DB"));
                } else if (c31571fKAAZ.A0E != C1fF.A04) {
                    C31661fW.A01();
                    Log.w(A05, AbstractC10410d4.A0O("Skipping scheduling ", str, " because it is no longer enqueued"));
                } else {
                    C34181kD c34181kDA00 = AbstractC34441ke.A00(c31571fK);
                    InterfaceC16980pn<InterfaceC34841lJ> interfaceC16980pn = workDatabase_Impl.A02;
                    C1jF c1jF = (C1jF) interfaceC16980pn.getValue();
                    String str2 = c34181kDA00.A01;
                    int i = c34181kDA00.A00;
                    C33821jM c33821jM = (C33821jM) DBUtil__DBUtil_androidKt.A01(c1jF.A01, new C46902My(i, str2, 0), true, false);
                    if (c33821jM != null) {
                        iIntValue = c33821jM.A01;
                    } else {
                        Object objA01 = C1i7.A01(c34901lP.A00, new C1X5(new CallableC52372fk(c34901lP, 3), 8));
                        C12060fs.A0L(objA01);
                        iIntValue = ((Number) objA01).intValue();
                        C33821jM c33821jM2 = new C33821jM(str2, i, iIntValue);
                        C1jF c1jF2 = (C1jF) interfaceC16980pn.getValue();
                        DBUtil__DBUtil_androidKt.A01(c1jF2.A01, new C0GW(c33821jM2, 6, c1jF2), false, true);
                    }
                    A03(c31571fK, iIntValue);
                }
                workDatabase.A07();
                C1i7.A02(workDatabase);
            } catch (Throwable th) {
                C1i7.A02(workDatabase);
                throw th;
            }
        }
    }
}
